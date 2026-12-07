#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/scene/scene_14053b630.h"
#include "americas/src/sub_story/game/scene/scene_14053b660.h"
#include "americas/src/sub_story/game/scene/scene_14053b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14053b750.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"

int8_t sub_1452f46d0(struct s_1452f46d0_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3;

    a1->f0x30c_32 = a3;
    v1 = a1->f0x1058_8;
    for (;;) {
        if (v1 != 0) {
            v2 = (uint32_t)v1 - 1;
            if (v2 > 6) {
                v3 = v2;
                goto continue_b4;
            }
            switch ((uint64_t)v2) {
            case 0:
                v3 = sub_14053b6f0(a1);
                break;
            case 1:
                v3 = sub_14053b750(a1);
                break;
            case 2:
                v3 = sub_14053b660(a1);
                break;
            case 3:
                ((void (*)(FD_ANYARGS))sub_14053b630)(a1, __noarg, a3,   &v3);
                a3 = __clobbered_r8;
                goto continue_b4;
            case 4:
                ((void (*)(FD_ANYARGS))sub_142524ff0)(a1, a2,   &v3);
                a3 = __clobbered_r8;
                goto continue_b4;
            case 5:
                ((void (*)(FD_ANYARGS))sub_142525100)(a1,   &v3);
                a3 = __clobbered_r8;
                goto continue_b4;
            case 6:
                ((void (*)(FD_ANYARGS))sub_142525160)(a1,   &v3);
                goto continue_b4;
            default:
                __unreachable();
            }
        } else {
            v3 = sub_14053ad60(a1);
        }
        a1->f0x1058_8 = v3;
        a3 = __clobbered_r8;
    continue_b4:
        v4 = a1->f0x1058_8;
        if (v4 != v1) {
            v1 = v4;
        } else {
            break;
        }
    }
    return v4;
}
