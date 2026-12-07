#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bbdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"

void *sub_1452bbdc0(struct s_1452bbdc0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_1452bbdc0_32 *v4;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 456);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146209ce0__vf57), 0)) {
        if (v2 == (uint64_t)sub_140872fc0) {
            v3 = a1->f0xb8_32;
            if (v3 == 0x1ffff) {
                ((fn_t)*(uint64_u *)(v1 + 472))(a1, a2, v1);
                return a2;
            }
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                ((fn_t)*(uint64_u *)(v1 + 472))(a1, a2, v1);
                return a2;
            }
            if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                ((fn_t)*(uint64_u *)(v1 + 472))(a1, a2, v1);
                return a2;
            }
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        } else if (v2 == (uint64_t)class_1462a87e0__vf57) {
            v7 = class_1462a87e0__vf57((struct class_1462a87e0 *)a1);
        } else {
            v7 = ((fn_t)v2)(a1, a2);
        }
    } else {
        v7 = class_146209ce0__vf57((struct class_146209ce0 *)a1);
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v1 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v1 + 472))(a1, a2, v1);
        return a2;
    }
    local_28 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_28, a2);
    return a2;
}
