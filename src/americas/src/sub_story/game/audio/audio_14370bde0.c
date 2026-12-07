#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370bde0.h"

int32_t class_1464fed50__vf11(uint64_t a1, uint64_t a2, struct s_14370bde0_2 *a3)
{
    uint64_t rax;
    int32_t v1;
    uint8_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(a3->f0x2b58_32 != 1), 0)) {
        return 0;
    }
    v1 = a3->f0xaca4_32;
    v2 = a3->f0xaca8_8;
    if (((v1 == 2) & ((v2 & 2) == 0)) != 0) {
        v3 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = (a1 & 0xffffffffffffff00) | ((v2 ^ 1) & (v1 > 2));
    }
    return v3;
}
