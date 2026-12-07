#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e4640.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"

int32_t sub_1449e4640(struct s_1449e4640_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 - 2;
    if (v1 > 17) {
        return 0xffffffff;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 498;
    case 1:
        return 489;
    case 2:
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a38f0(v2) == 0) {
            return 512;
        }
        v3 = (uint8_t)sub_144dd09f0(v2) != 0 ? (uint32_t)512 : 462;
        return v3;
    case 3:
        return 519;
    case 4:
        return 483;
    case 5:
        return 470;
    case 6:
        return 466;
    case 7:
        return 485;
    case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16:
        break;
    case 11:
        return 468;
    case 17:
        return 538;
    default:
        __unreachable();
    }
    return 0xffffffff;
}
