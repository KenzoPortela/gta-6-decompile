#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459176a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ab60.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"

int32_t sub_1459176a0(uint32_t a1, struct s_1459176d0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1459176d0(a2);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_145917730(a1, a2);
}

int32_t sub_1459176d0(struct s_1459176d0_0 *a1)
{
    struct s_1459176d0_32 *v1;
    uint32_t v2;
    struct s_1459176d0_33 *v3;
    uint32_t local_14;

    v1 = (struct s_1459176d0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v3 = (struct s_1459176d0_33 *)sub_140493a30(a1, local_14, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xb22c_32 == 1;
        }
    }
    return v2;
}

int32_t sub_145917730(uint32_t a1, struct s_145917730_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != 15), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a1 > 20), 1)) {
            return v1;
        }
        switch ((uint64_t)a1) {
        case 0:
            return sub_1424381c0(a2);
        case 1:
            return sub_1424381e0(a2->f0x9c_32);
        case 2:
            return sub_142438230(a2->f0x9c_32);
        case 3:
            return sub_142438280(a2->f0x9c_32);
        case 4:
            return sub_1424382d0(a2->f0x9c_32);
        case 5:
            return sub_142438320(a2->f0x9c_32);
        case 6:
            return sub_142438370(a2);
        case 7:
            return sub_1424383a0(a2);
        case 8:
            return sub_1424383e0(a2);
        case 9:
            return sub_142438450(a2);
        case 10:
            return sub_142438420(a2);
        case 11:
            v2 = 0x4ed6b9f1;
            return sub_142438480(v2);
        case 12:
            v2 = 0x3f10d353;
            return sub_142438480(v2);
        case 13:
            v2 = 0x24cdad97;
            return sub_142438480(v2);
        case 14:
            v3 = 0x5fe45924;
            return sub_141c2ab60(v3);
        case 15:
            return v1;
        case 16:
            v3 = 0xd1384be7;
            return sub_141c2ab60(v3);
        case 17:
            return sub_1424384c0(a2);
        case 18:
            v4 = sub_1424384c0(a2);
            break;
        case 19:
            v4 = sub_145917860(a2);
            break;
        case 20:
            return sub_145917860(a2);
        default:
            __unreachable();
        }
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    v3 = 0x98f1b832;
    return sub_141c2ab60(v3);
}

int32_t sub_145917860(struct s_1402eb370_0 *a1)
{
    struct s_145917860_32 *v1;

    v1 = (struct s_145917860_32 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452dd4c0(v1->f0xb1b4_32, v1->f0xb1b8_32);
}
