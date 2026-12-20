CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -O2
OPENGL_LIBS = -lglut -lGLU -lGL

all: pixel_gallery

pixel_gallery: main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o pixel_gallery $(OPENGL_LIBS)

run: pixel_gallery
	./pixel_gallery

clean:
	rm -f pixel_gallery

.PHONY: all run clean
