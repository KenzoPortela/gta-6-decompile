#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004bc80.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_14004bc80(struct s_14004bc80_0 *a1)
{
    struct s_14004bc80_32 *v1;
    uint8_t v2;

    v1 = (struct s_14004bc80_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 > 15), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return v1->f0x24_32;
    case 1: case 2: case 5: case 14: case 15:
        return 8;
    case 3: case 6:
        return 16;
    case 4:
        return (uint64_t)v1->f0x24_32 << 1;
    case 7: case 8: case 9: case 10: case 11: case 12:
        return 4;
    case 13:
        return 2;
    default:
        __unreachable();
    }
}
