#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194df70.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"

int16_t sub_14194df70(struct s_14194df70_0 *a1, uint32_t a2)
{
    uint16_t v1;

    if (a2 > 16) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a1->f0x28_16;
        break;
    case 1:
        v1 = a1->f0x58_16;
        break;
    case 2:
        v1 = a1->f0x48_16;
        break;
    case 3:
        v1 = a1->f0x68_16;
        break;
    case 4:
        v1 = a1->f0x88_16;
        break;
    case 5:
        v1 = a1->f0x98_16;
        break;
    case 6:
        v1 = a1->f0x78_16;
        break;
    case 7:
        v1 = a1->f0xa8_16;
        break;
    case 8:
        v1 = a1->f0xb8_16;
        break;
    case 9:
        v1 = a1->f0xd8_16;
        break;
    case 10: case 12: case 15:
        v1 = 0;
        break;
    case 11:
        v1 = a1->f0xe8_16;
        break;
    case 13:
        v1 = a1->f0x38_16;
        break;
    case 14:
        v1 = a1->f0x128_16;
        break;
    case 16:
        v1 = a1->f0x138_16;
        break;
    default:
        __unreachable();
    }
    return v1;
}
