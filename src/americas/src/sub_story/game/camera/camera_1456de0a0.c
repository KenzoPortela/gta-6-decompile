#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456de0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/physics/physics_14123a890.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"

void sub_1456de0a0(uint32_t a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1456de110_0 *v1;
    struct s_1456de140_0 *v2;

    v1 = (struct s_1456de110_0 *)sub_140512920(a1);
    if (v1 != NULL) {
        v2 = (struct s_1456de140_0 *)sub_1456de110(v1);
        if (v2 != NULL) {
            sub_1456de140(v2, a2, a3, a4); return;
        }
    }
    return;
}

void *sub_1456de110(struct s_1456de110_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1340_64;
    if (v1 == NULL) {
        sub_14123a890(a1);
        v1 = (void *)a1->f0x1340_64;
    }
    return v1;
}

void sub_1456de140(struct s_1456de140_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v5, v11;
    uint64_t v2;
    struct s_1456de140_32 *v3;
    struct s_1456de140_33 *v4, *v12;
    struct s_14123a7a0_0 *v6;
    float v7, v8, v9, v10;
    void *v13;

    if (a4 == 2) {
        if (*(uint32_u *)&g_1492de8e0 >= *(uint32_u *)&g_1492de8c8) {
            return;
        }
    }
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)a3)), 1)) {
        sub_1456de2f0(a1->f0x0_64, a2); return;
    }
    v1 = a1->f0x6c_32;
    if (v1 < 8) {
        v2 = v1;
    } else {
        v3 = (struct s_1456de140_32 *)a1->f0x0_64;
        v4 = (struct s_1456de140_33 *)a1->f0x70_64;
        if (v3 == NULL) {
            v5 = v1;
        } else {
            v6 = (struct s_14123a7a0_0 *)sub_140512920(v3->f0x9c_32);
            if (v6 == NULL) {
                v5 = v1;
            } else {
                v7 = v4->f0x0_f32;
                v8 = v4->f0x4_f32;
                v9 = v4->f0x8_f32;
                v10 = f32_min_x86(v8 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 1.1920929e-7f), (uint128_t)as_u32(v8), (uint128_t)as_u32(v7))), 1.0f);
                ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v6, 10, f32_fma(v10, v9, as_f32((uint32_t)sub_145158630(v6, 10, 0))), 0);
                v5 = a1->f0x6c_32;
                v4 = (struct s_1456de140_33 *)a1->f0x70_64;
            }
        }
        memmove(v4, (void *)v4 + 20, (uint64_t)v5 * 20 - 20);
        v11 = a1->f0x6c_32 - 1;
        a1->f0x6c_32 = v11;
        v2 = v11;
    }
    if ((uint32_t)v2 == a1->f0x68_32) {
        sub_145795050((void *)a1 + 104, ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
        v2 = a1->f0x6c_32;
    }
    v12 = (struct s_1456de140_33 *)a1->f0x70_64;
    a1->f0x6c_32 = v2 + 1;
    v13 = (void *)v12 + (uint64_t)(uint32_t)v2 * 20;
    *(uint128_u *)v13 = v_shuffle32x4(a3, a2, 0, 0, 4, 4);
    *(uint32_u *)(v13 + 16) = a4;
    return;
}

void sub_1456de2f0(struct s_1456de2f0_0 *a1, float a2)
{
    struct s_14123a7a0_0 *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (struct s_14123a7a0_0 *)sub_140512920(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145158630(v1, 10, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, 10, insert128(v2, as_u32(as_f32((uint32_t)v2) + a2), 0, 32), 0); return;
        }
    }
    return;
}
