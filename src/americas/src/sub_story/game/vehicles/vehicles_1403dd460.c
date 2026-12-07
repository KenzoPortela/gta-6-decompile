#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403dd460.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/camera/camera_140187f40.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

uint64_t sub_1403dd460(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;

    sub_144fab4b0(0x8000);
    v1 = a1;
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)*(uint32_u *)(g_14ab43258 + (v1 << 2)) * 24;
    v3 = (void *)(v2 + 520);
    v4 = *(uint32_u *)(*(uint64_u *)(v2 + 536) + 8);
    v5 = v4 - 18;
    if (v5 > 29) {
        if (v4 == 60) {
            sub_142600960(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
        }
    } else {
        switch ((uint64_t)v5) {
        case 0:
            sub_1425fd400(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 1:
            sub_142601a20(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22:
            break;
        case 3:
            sub_1425fc3d0(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 4:
            sub_1425fade0(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 17:
            sub_1425f7910(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 23:
            sub_1425fea20(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 24:
            sub_1426015d0(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 25:
            sub_1425fdc20(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 26:
            sub_142600160(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 27:
            sub_142601840(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 28:
            sub_142602550(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        case 29:
            sub_1426029f0(v3, *(uint64_u *)(g_14ab43090 + (v1 << 3)));
            break;
        default:
            __unreachable();
        }
    }
    return sub_144da28d0(0x8000);
}
