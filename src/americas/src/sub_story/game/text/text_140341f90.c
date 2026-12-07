#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"

uint64_t sub_140341f90(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 4), 0)) {
        v1 = (rax & 0xffffffffffff0000) | 40;
        if (a1 != 1 && a1 != 3) {
            v1 = (uint32_t)a2 | 0x10;
        }
    } else {
        v1 = ((uint64_t)(a2 ^ 1) << 3) + 17;
    }
    return v1;
}
