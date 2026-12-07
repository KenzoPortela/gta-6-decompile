#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418324e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_1418324e0(struct class_146660a50 *a1)
{
    uint8_t v1, v2, v3, v4, v9, v10, v12;
    struct s_1418324e0_32 *v5;
    uint32_t v6;
    uint128_t v7, v8;
    struct s_1418324e0_33 *v11;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x33c_8;
    v2 = (v1 >> 5) & 1;
    v3 = (v1 & 0xfe) | v2;
    v4 = v3;
    a1->f0x33c_8 = v3;
    v5 = (struct s_1418324e0_32 *)a1->f0x10_64;
    v6 = v5->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) != 0), 0)) {
        if ((uint8_t)sub_14501bbd0(a1->f0x240_32, a1->f0x290_8) == 0) {
            if ((uint8_t)sub_14527f5c0(v5, 0, 0, 1) != 0) {
                a1->f0x33c_8 = v4 | 1;
            }
        }
    } else if (sub_144d9f7c0(v6) != 0) {
        v7 = *(uint128_t *)((void *)a1 + 768);
        sub_141159b80((void *)a1 + 480, &local_58);
        local_78 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_78, &local_68);
        v8 = local_68;
        local_98 = local_58;
        local_88 = v8;
        local_a8 = v7;
        if ((uint8_t)sub_1418326f0(&local_88, &local_98, &local_a8, v2) != 0) {
            v9 = a1->f0x33c_8;
            a1->f0x33c_8 = v9 | 1;
        }
    }
    sub_141832670(a1, v5);
    local_a9 = a1->f0x33c_8 & 1;
    sub_1404b8f10((void *)a1 + 856, &local_a9);
    v10 = a1->f0x33c_8;
    if (__builtin_expect(!!(((v1 ^ v10) & 1) != 0), 0)) {
        v11 = (struct s_1418324e0_33 *)sub_144eda700(v5->f0x9c_32);
        if (v11 != NULL) {
            v12 = v11->f0xf28_8;
            if ((v12 & 8) != 0) {
                v11->f0xf28_8 = (v12 & 0xfb) | ((v10 << 2) & 4);
            }
        }
    }
    return;
}

void sub_141832670(struct class_146660a50 *a1, struct s_14004cf50_2 *a2)
{
    void *v1;
    uint8_t local_19;

    if (a1->f0x354_32 != 1) {
        v1 = (void *)a1 + 832;
        sub_14004cf50(v1, 0xfb5cebf5, a2);
        local_19 = 1;
        sub_1404b8f10(v1, &local_19);
    }
    if (a1->f0x36c_32 != 1) {
        sub_14004cf50((void *)a1 + 856, 0x17cdc68f, a2); return;
    }
    return;
}

int8_t sub_1418326f0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10;
    float v3, v4;
    uint8_t v5;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = *(float_u *)&g_14a4a017c;
    if (a4 != 0) {
        v3 = v3 + 0.3f;
    }
    v4 = v3 * v3;
    v5 = 1;
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v8 = v_fsub32x4(*(uint128_t *)a3, v1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 0)) {
            v5 = 0;
        }
    }
    return v5;
}
