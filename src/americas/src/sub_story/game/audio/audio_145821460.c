#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821460.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"

int32_t sub_145821460(struct s_145821460_0 *a1)
{
    uint64_t rdx;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x10_32;
    if (v1 == 59) {
        return 0;
    }
    if (v1 == 33) {
        v2 = 0;
    } else if (v1 == 32) {
        v2 = (a1->f0xb3_8 ^ 1) | ((a1->f0xe8_8 & 4) == 0);
    } else {
        v2 = 1;
    }
    v3 = VCALL(a1, 34)(a1, rdx, 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (((uint8_t)v3 ^ 1) | (a1->f0x10_32 == 56)));
}
