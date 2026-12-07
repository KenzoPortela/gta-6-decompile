#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ed0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_144083ed0(struct s_144083ed0_0 *a1, uint64_t a2)
{
    int32_t v1;

    v1 = (uint32_t)a1->f0x1d_8 - 8;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4:
        return *(uint32_u *)(a2 + a1->f0x10_64);
    case 5:
        return *(uint16_u *)(a2 + a1->f0x10_64);
    case 6: case 7:
        return *(uint64_u *)(a2 + a1->f0x10_64);
    default:
        __unreachable();
    }
}
