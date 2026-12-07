#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/audio/audio_140d7f840.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"

int32_t sub_145384c10(struct s_145384c10_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145384c10_32 *v1;
    uint8_t v2, v5;
    struct s_145384c10_33 *v3;
    struct s_145384c10_34 *v4;
    uint64_t v6;
    uint128_t local_48;
    uint8_t local_38[16];

    if ((uint8_t)sub_145384d20(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_145384c10_32 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145384c10_33 *)sub_144efb2c0(v1->f0x13c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_1406e5e60(v3->f0xf0_64, v3->f0xf8_16, a1, 0, 0) != 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            v2 = (uint8_t)sub_140fb21f0(v3, local_38);
        } else {
            v2 = 0;
        }
    }
    v4 = (struct s_145384c10_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = *(uint32_u *)((void *)v4 + ((uint64_t)v4->f0x40_8 << 2) + 20) == 0;
    }
    if ((uint8_t)sub_1406e6190(a1) == 0 && (v2 & v5 & (a3 ^ 1)) == 0) {
        if ((uint8_t)sub_1450b4630(a1->f0x9c_32) == 0) {
            v6 = sub_1406e6210(a1);
            return v6;
        }
    }
    return 0;
}

uint64_t sub_145384d20(struct s_145384d20_0 *a1, uint8_t a2)
{
    struct s_145384d20_32 *v1;
    void *v2, *v3;
    uint64_t v4, v11;
    uint128_t v5, v6, v7;
    float v8, v9;
    bool v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_145384d20_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x2148_64;
    if (v2 != NULL) {
        v3 = v2 + 0x359e8;
        sub_1406e6310(v3, &local_58);
        v4 = sub_145384e50(&local_68, a1);
        v5 = v_fsub32x4(local_58, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = 1.8f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
        if (a2 == 0) {
            return (v4 & 0xffffffffffffff00) | (uint8_t)v10;
        }
        sub_1406e69e0(v3, &local_88);
        if (v10) {
            local_78 = local_88;
            v11 = sub_140d7f840(a1, &local_78, 0.0);
            return v11;
        }
    }
    return 0;
}
