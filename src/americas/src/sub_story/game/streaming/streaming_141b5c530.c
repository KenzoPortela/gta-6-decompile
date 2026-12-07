#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c530.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_1458642e0.h"
#include "americas/src/sub_story/game/network/network_145864320.h"

int32_t sub_141b5c530(struct s_141b5c530_0 *a1, struct s_141b5c530_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32 & 0x1f;
    if (v1 > 23) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 2: case 3: case 9: case 11: case 12: case 13: case 14: case 18: case 22: case 23:
        sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2);
        break;
    case 1:
        return sub_1458642e0(a1->f0x0_32, a1->f0x8_64, a2);
    case 4:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            sub_1458644d0(a1->f0x8_64, a2->f0x30_64);
        }
        break;
    case 5:
        sub_1445e54f0(a1, a2);
        break;
    case 6:
        sub_1445e5540(a1, a2);
        break;
    case 7:
        sub_1445e55b0(a1, a2);
        break;
    case 8:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e5620(a2, a1->f0x10_64);
        }
        break;
    case 10:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e5670(a2, a1->f0x10_64);
        }
        break;
    case 15:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e56c0(a2, a1->f0x10_64);
        }
        break;
    case 16:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_145864420(a2, a1->f0x10_64);
        }
        break;
    case 17:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_145864460(a2, a1->f0x10_64);
        }
        break;
    case 19:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e5720(a2, a1->f0x10_64);
        }
        break;
    case 20:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e5790(a2);
        }
        break;
    case 21:
        if ((uint8_t)sub_141b5b890(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
            return sub_1445e5800(a2);
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}
