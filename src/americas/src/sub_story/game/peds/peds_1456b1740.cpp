#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1740.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/scene/scene_144a15630.h"
#include "americas/src/sub_story/game/camera/camera_144a61890.h"
#include "americas/src/sub_story/game/camera/camera_144a618a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b18c0.h"

uint64_t sub_1456b1740(struct s_1456b1740_0 *a1, uint32_t a2, struct s_140fdecc0_1 *a3, struct s_1456b1740_3 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a4 != NULL) {
        v1 = a2;
        v2 = (int32_t)(a4->f0xd0_32 << 21) >> 21;
        if (v2 != (uint32_t)sub_144a618c0(a2)) {
            if (a2 > 5) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            switch (v1) {
            case 0:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466bbe80 *)((struct class_1466bbe80 *)a4))->ctor(a3);
                break;
            case 1:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466ba850 *)((struct class_1466ba850 *)a4))->ctor();
                *(uint128_u *)(((char *)((void *)a4)) + 620) = *(uint128_u *)(((char *)((void *)a1)) + 92);
                break;
            case 2:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466bc2f0 *)((struct class_1466bc2f0 *)a4))->ctor(a3);
                break;
            case 3:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466bb5a0 *)((struct class_1466bb5a0 *)a4))->ctor(a3, 0);
                break;
            case 4:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466bd9a0 *)((struct class_1466bd9a0 *)a4))->ctor(a3, 2);
                break;
            case 5:
                a4 = (struct s_1456b1740_3 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(8);
                if (a4 == NULL) {
                    return (uint64_t)a4;
                }
                ((struct class_1466bba10 *)((struct class_1466bba10 *)a4))->ctor(a3, 20.0f);
                break;
            default:
                __unreachable();
            }
        }
        sub_14126a770(a3, ((struct s_1400016d0_33 *)(a1->f0x38_64)));
        sub_140fdecc0(a4, a3);
        if ((uint8_t)sub_144a61890(a1, a2) == 0) {
            return (uint64_t)a4;
        }
        a4->f0x255_8 = *(uint8_t *)(((char *)((void *)a1)) + v1 + 72);
        return (uint64_t)a4;
    }
    sub_1456b18c0(a1, a2);
    a4 = NULL;
    return (uint64_t)a4;
}
