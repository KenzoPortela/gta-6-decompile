#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450160f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_14529f690(struct s_14529f690_0 *a1)
{
    uint8_t v1;
    struct s_14529f690_33 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    sub_14529f6f0(a1, &local_19, &local_1a);
    v1 = local_1a;
    a1->f0x10_16 = (uint32_t)((a1->f0x10_32 & 0xfffffff3) + ((uint64_t)local_19 << 2)) + ((uint64_t)v1 << 3);
    if (v1 == 1) {
        v2 = (struct s_14529f690_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v2 != NULL) {
            v2->f0xe5d_8 = v2->f0xe5d_8 | 0x20;
        }
    }
    return;
}

void sub_14529f6f0(struct s_14529f6f0_0 *a1, void *a2, void *a3)
{
    struct s_14529f6f0_33 *v1;
    struct s_14529f6f0_34 *v2;
    struct s_14529f6f0_35 *v3;
    struct s_14529f6f0_32 *v4;
    uint32_t v5, v8, v10, v17;
    struct s_14529f6f0_36 *v6;
    struct s_14047fab0_0 *v7;
    uint64_t v9;
    uint128_t v11, v14, v15, v16;
    float v12, v13;
    struct s_14529f6f0_37 *v18;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 1;
    v1 = (struct s_14529f6f0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14529f6f0_34 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    *(uint8_t *)a3 = (uint8_t)sub_14047f840(v2);
    if (a1->f0x20_8 != 1) {
        return;
    }
    v3 = (struct s_14529f6f0_35 *)v1->f0x13b0_64;
    if (v3 != NULL) {
        if (v3->f0x2034_32 != v2->f0x2b0c_32) {
            return;
        }
    }
    v4 = (struct s_14529f6f0_32 *)a1->f0x0_64;
    v5 = v4->f0x9c_32;
    v6 = (struct s_14529f6f0_36 *)sub_144dd79f0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_14047f810(v2->f0x2748_32, v2->f0x2760_8, 300) == 0) {
            return;
        }
        if ((uint32_t)sub_144dc06c0(v6->f0x1614_32) < 1000) {
            return;
        }
    }
    v7 = (struct s_14047fab0_0 *)sub_144d9f7c0(v5);
    if (v7 == NULL) {
        v8 = v5;
    } else {
        if ((uint8_t)sub_14047fab0(v7, 1) != 0) {
            return;
        }
        v4 = (struct s_14529f6f0_32 *)a1->f0x0_64;
        v8 = v4->f0x9c_32;
    }
    v9 = sub_144e6ea40(v8);
    if (v9 != 0) {
        v10 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0x6e2a4a53);
        if (v10 <= 4 && v10 != 3) {
            return;
        }
        v4 = (struct s_14529f6f0_32 *)a1->f0x0_64;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
        v11 = *(uint128_t *)(((char *)((void *)v2)) + 0x27b0);
        v12 = f32_max_x86(v2->f0x2880_f32, v2->f0x2890_f32) + 5.0f;
        local_108 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v13 = v12 * v12;
        sub_144dc3790(&local_108, &local_f8);
        v14 = v_fsub32x4(v11, local_f8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v13) {
            return;
        }
    }
    v17 = v4->f0x9c_32;
    v18 = (struct s_14529f6f0_37 *)sub_144e371c0(v17);
    if (v18 != NULL) {
        if ((uint8_t)sub_144def740(v18->f0x10_32, 4) != 0) {
            *(uint8_t *)a2 = 1;
            return;
        }
    }
    if ((uint8_t)sub_1450160f0(v17) == 0) {
        *(uint8_t *)a2 = 1;
    }
    return;
}
