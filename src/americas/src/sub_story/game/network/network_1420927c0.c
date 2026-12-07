#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420927c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f81290.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

void sub_1420927c0(struct s_1420927c0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1420927c0_32 *v2;
    uint8_t v3;
    struct s_1420927c0_33 *v4;
    int64_t v5;
    struct s_1420927c0_34 *v6;
    uint128_t v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140bc68d0(a1) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1420927c0_32 *)sub_1454c0f00(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_32 != 0;
    }
    v4 = (struct s_1420927c0_33 *)sub_14515d910(v1);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x94_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4->f0x98_64 + (v5 << 3));
        sub_14518ec10(v6->f0x1188_64, v6->f0x11a8_16, a1->f0x1b0_32);
        if (v3 == 0) {
            v7 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96);
            local_68 = v7;
            sub_14051b850(v6, &local_88);
            v8 = v6->f0x1290_32;
            local_78 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_88);
            sub_141f81290(v6, *(uint32_u *)(v6->f0x1180_64 + 60), &local_78, &local_68, 0xffffffff00000000, 1);
        }
        v5 = v5 + 1;
    } while (v5 < (int32_t)v4->f0x94_32);
    return;
}
