#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

int32_t sub_144f83350(struct s_144f83350_0 *a1, uint64_t a2)
{
    uint8_t v1;
    int32_t v2;

    v1 = a1->f0x1d_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return ((uint32_t)a1->f0x34_16 + 31) >> 5;
    }
    v2 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return ((uint32_t)a1->f0x34_16 + 15) >> 4;
    case 1:
        return ((uint32_t)a1->f0x34_16 + 7) >> 3;
    case 2:
        return *(uint16_u *)(a2 + a1->f0x10_64 + 8);
    case 3:
        return ((uint32_t)a1->f0x34_16 + 63) >> 6;
    default:
        __unreachable();
    }
}
