#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/task/ai_142368be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int32_t sub_142368c50(struct s_1401331f0_1 *a1, struct s_142368c50_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v14;
    uint32_t v2, v12;
    uint128_t v3, v4, v6, v7, v8, v10;
    float v5, v9;
    struct s_142368c50_32 *v11;
    struct s_142368c50_33 *v15;
    struct s_142368c50_34 *v16;
    struct s_144e2d5a0_0 *v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14534c870(a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_14062d8c0(a2, *(uint32_u *)&g_1498f8008) != 0) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_98);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_38);
        v3 = v_fsub32x4(local_98, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_14a943dc4;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    if ((uint8_t)sub_140081770(a2, *(uint32_u *)&g_1498f800c) != 0) {
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, &local_98);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_48);
        v7 = v_fsub32x4(local_98, local_48);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_14a943dc8;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    if ((uint8_t)sub_142368be0(a2->f0x9c_32) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140b7dc00(a1, 0, -1.0f) != 0) {
        if ((uint8_t)sub_141043270(*(uint32_u *)&g_14a943dd4) != 0) goto L_b11;
    }
    v11 = (struct s_142368c50_32 *)sub_1452a8db0(a1, a2, 0);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0xb168_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = sub_144fd53c0();
    v14 = sub_144dc06d0(v12, (uint32_t)v13);
    if ((uint32_t)v14 >= *(uint32_u *)&g_14a943dd4) {
        return 0;
    }
L_b11:
    v15 = (struct s_142368c50_33 *)sub_145478e80(a2, 0, 0);
    if (v15 == NULL) {
        v2 = 0;
    } else if (v15->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v16 = (struct s_142368c50_34 *)sub_144d9f7c0(v15->f0x9c_32);
        if (v16 == NULL) {
            v2 = 0;
        } else {
            v17 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v16);
            if (as_f32((uint32_t)sub_144e2d5a0(v17, v16->f0x8_64 & 0xfffffffffffffff0, &local_98, 0, 0)) >= 2.001f) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    return v2;
}
