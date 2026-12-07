#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142058e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int32_t sub_142058e20(struct s_142058e20_0 *a1)
{
    uint32_t v1, v18;
    struct s_142058e20_32 *v2;
    struct s_142058e20_33 *v3;
    struct s_142058e20_34 *v4;
    struct s_142058e20_35 *v5;
    uint128_t v6, v10, v12, v16;
    struct s_142058e20_36 *v7;
    void *v8, *v14, *v15;
    float v9, v11, v13;
    struct s_142058e20_37 *v17;
    uint8_t local_38[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142058e20_32 *)a1->f0x20_64;
    v3 = (struct s_142058e20_33 *)sub_144de6230(v1);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        return 0;
    }
    v4 = (struct s_142058e20_34 *)sub_1452f71a0(v1);
    if (v4 != NULL && (v4->f0x10_8 & 0x18) != 0) {
        return 0;
    }
    if (v2 == NULL) {
        if (a1->f0x30_8 != 4) {
            return 0;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_148fe3bc0)   != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_148fe3be0)   != 0 || a1->f0x30_8 != 4) {
            return 0;
        }
    }
    v5 = (struct s_142058e20_35 *)a1->f0x38_64;
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   == 0) {
        return 0;
    }
    v6 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_38[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_38 = v6;
    if ((uint8_t)sub_140441670(v5, 0xffffffff00000000, local_38) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 25))(v5, 0, 0)   == 0) {
            return 0;
        }
    }
    v7 = (struct s_142058e20_36 *)v5->f0x8_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)v7->f0x20_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(float_u *)&g_148fe3b98;
    v10 = v_fsub32x4(*(uint128_t *)(v8 + 32), *(uint128_u *)(v8 + 48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v9 > as_f32((uint32_t)v10)) {
        return 0;
    }
    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    if (v9 > v11) {
        return 0;
    }
    v12 = v_shuffle64x2(v10, v10, 1, 2);
    if (v9 > as_f32((uint32_t)v12)) {
        return 0;
    }
    v13 = *(float_u *)&g_148fe3b9c;
    if (as_f32((uint32_t)v12) > v13 || as_f32((uint32_t)v10) > v13 || v11 > v13) {
        return 0;
    }
    if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
        return 0;
    }
    v14 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
    if (v14 == NULL) {
        return 0;
    }
    v15 = *(ptr_u *)v14;
    v16 = VTCALL(v15, 6)(v14, v15, v13, v12);
    if (!(as_f32((uint32_t)v16) > *(float_u *)&g_148fe3ba0)) {
        v17 = (struct s_142058e20_37 *)sub_144e258f0(a1);
        if (v17 != NULL && (v17->f0x1b8_8 & 1) != 0) {
            v18 = (*(uint8_t *)(sub_144e258f0(a1) + 250) & 8) == 0;
            return v18;
        }
    }
    return 0;
}
