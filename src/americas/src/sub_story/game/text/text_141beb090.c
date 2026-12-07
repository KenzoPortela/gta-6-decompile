#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beb090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/text/text_1458d1900.h"

void sub_141beb090(struct s_141beb090_0 *a1, struct s_141beb090_1 *a2, void *a3)
{
    uint32_t v1, v2, v11;
    struct s_141beb090_32 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v10;
    float v8, v9;
    void *v12;
    uint64_t v13;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return;
    }
    if (sub_144da3240(a1->f0x40_64) == 0 || a1->f0x68_64 == 0) {
        return;
    }
    v1 = a1->f0xf8_32 + 500;
    v2 = *(uint32_u *)&g_14aa31a7c;
    a1->f0xf8_32 = v2;
    if (v2 < v1) {
        return;
    }
    a1->f0x112_8 = 0;
    v3 = (struct s_141beb090_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
        return;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_144e40a00(v4, &local_48);
    v5 = local_48;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    if ((uint8_t)sub_144eea720(v3, 1, 0) != 0) {
        v11 = *(uint32_u *)(g_1475a0848 + ((uint64_t)*(uint8_t *)&g_1475a0854 << 2));
        a1->f0x112_8 = 1;
    } else if ((uint8_t)sub_144e63790(v3, 1) == 0) {
        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 1) == 0) {
            v12 = (void *)&g_1475a0838;
            v13 = *(uint8_t *)&g_1475a0844;
        } else {
            v12 = (void *)&g_1475a0858;
            v13 = *(uint8_t *)&g_1475a0864;
        }
        v11 = *(uint32_u *)(v12 + (v13 << 2));
    } else {
        v11 = *(uint32_u *)(g_1475a0848 + ((uint64_t)*(uint8_t *)&g_1475a0854 << 2));
        a1->f0x112_8 = 1;
    }
    local_58 = *(uint128_t *)a3;
    sub_1458d1900(a1, a2, &local_58, v10, v11);
    return;
}
