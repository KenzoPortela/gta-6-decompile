#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14238f400.h"

struct s_14238f400_0 *sub_14238f400(struct s_14238f400_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 - 3;
    if (v1 > 14) {
        a1->f0x48_32 = a1->f0x48_32 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x8_32 = 0;
        break;
    case 1:
        a1->f0x20_32 = 0;
        break;
    case 2:
        a1->f0x2c_32 = 0;
        break;
    case 3:
        a1->f0x14_32 = 0;
        break;
    case 4:
        a1->f0x1c_32 = 0;
        break;
    case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        break;
    case 13:
        a1->f0x24_32 = 0x42840000;
        break;
    case 14:
        a1->f0x18_32 = 0;
        break;
    default:
        __unreachable();
    }
    a1->f0x48_32 = a1->f0x48_32 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}
