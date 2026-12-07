#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c9720.h"

uint64_t sub_1455c9720(float a1, float a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    float v1;
    uint64_t v2;

    v1 = a2 - a1;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (!(v1 > 0.0f)) {
        if (0.0f > v1) {
            v2 = (rax & 0xffffffffffffff00) | ((!(v1 >= -0.5f) & a3) | (a4 ^ 1));
        }
    } else if (a4 == 0) {
        return (rax & 0xffffffffffffff00) | (!(0.5f >= v1) & a3);
    }
    return v2;
}
