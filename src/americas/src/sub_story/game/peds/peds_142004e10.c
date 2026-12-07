#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_142004e10(struct class_1463d6d70 *a1, float a2, struct s_142004e10_2 *a3, uint32_t a4)
{
    void *v1;
    struct s_142004e10_32 *v2;
    uint32_t v3, v6;
    uint128_t v4, v7, v10, v12, v15, v17;
    struct s_142004e10_33 *v5;
    float v8, v9, v11, v13, v14, v16;
    struct s_142004e10_34 *v18;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0xb8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a4) == 0) {
        return;
    }
    v1 = (void *)sub_144e6ea40(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141178cb0(sub_144e6e9f0(v1)) == 0) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0xb4_32 > 1000) {
            return;
        }
    }
    v2 = (struct s_142004e10_32 *)sub_144edcb10(a3);
    v3 = v2->f0x10_32;
    local_88 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v3, 1,   &v4);
    v5 = (struct s_142004e10_33 *)sub_144ecfea0(a3);
    v6 = v5->f0x10_32;
    local_98 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v6, 1,   &v7);
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v4);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = insert128(v10, as_u32(v11), 0, 32);
    if (!(-3.1415927f >= v11)) {
        if (1.4835298f > as_f32((uint32_t)(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v13 = a2 - as_f32((uint32_t)v4);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = insert128(v15, as_u32(v16), 0, 32);
    if (!(-3.1415927f >= v16)) {
        if (0.7853982f > as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v18 = (struct s_142004e10_34 *)a3->f0x2688_64;
    if (v18 != NULL) {
        if (v18->f0x172_8 != 0) {
            return;
        }
        if ((uint8_t)sub_140dd6b90((void *)a3 + 8144) == 0) {
            return;
        }
    }
    sub_140c5aec0(v1, 0xe7f88fa7, 1, 500); return;
}
