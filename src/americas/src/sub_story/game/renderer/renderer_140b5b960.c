#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b960.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_140b5b960(struct s_140b5b960_0 *a1)
{
    uint32_t v1, v10;
    struct s_140b5b960_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v14, v15;
    float v7, v8, v16;
    struct s_140079270_0 *v9;
    struct s_140b5b960_35 *v11;
    uint8_t v12;
    void *v13;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140b5b960_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x898_64;
        if (((v3 != 0) & (v2->f0x10_8 >> 5)) == 1) {
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, &local_48);
            VCALL(v3, 39)(v3, &local_28);
            v4 = v_fsub32x4(local_48, local_28);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (*(float_u *)&g_14abbef4c >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1640), 437) != 0) {
            return 0;
        }
        if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1640), 61) != 0) {
            return 0;
        }
    }
    v9 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (v9 == NULL) {
        v10 = v1;
    } else {
        if ((uint8_t)sub_144eea730(v9, 1, 0) == 0) {
            return 0;
        }
        v10 = a1->f0x9c_32;
    }
    v11 = (struct s_140b5b960_35 *)sub_144e63d10(v10);
    v12 = v11->f0x234_32;
    if ((v12 & 0x10) != 0) {
        return 0;
    }
    if ((v12 & 0x20) == 0) {
        return 0;
    }
    if ((v11->f0x224_32 & 0x80) != 0) {
        return 0;
    }
    v13 = (void *)sub_144f12500(v10);
    if (v13 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    VCALL(v13, 11)(v13, &local_48);
    v14 = local_48;
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (f32_lessgreater(v16, 0.0f)) {
        return 0;
    }
    if (!f32_unordered(v16, 0.0f)) {
        return 1;
    }
    return 0;
}
