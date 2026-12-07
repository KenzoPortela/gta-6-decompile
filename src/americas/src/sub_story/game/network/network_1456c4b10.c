#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c4b10.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"

int32_t sub_1456c4b10(struct s_1404e37a0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (a2 != 92) {
        v1 = (uint64_t)a2 - 8;
        if (__builtin_expect(!!(v1 < 6), 1)) {
            switch ((uint64_t)v1) {
            case 0:
                v2 = sub_1404e37a0(a1, 92);
                v3 = 98;
                break;
            case 1:
                v2 = sub_1404e37a0(a1, 92);
                v3 = 116;
                break;
            case 2:
                v2 = sub_1404e37a0(a1, 92);
                v3 = 110;
                break;
            case 3:
                return 0;
            case 4:
                v2 = sub_1404e37a0(a1, 92);
                v3 = 102;
                break;
            case 5:
                v2 = sub_1404e37a0(a1, 92);
                v3 = 114;
                break;
            default:
                __unreachable();
            }
        } else {
            if (__builtin_expect(!!(a2 != 34), 1)) {
                return 0;
            }
            v2 = sub_1404e37a0(a1, 92);
            v3 = 34;
        }
    } else {
        v3 = 92;
        v2 = sub_1404e37a0(a1, 92);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return sub_1404e37a0(a1, v3);
}
