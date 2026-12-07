#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143853dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_143853dc0(struct s_143853dc0_0 *a1, struct s_143853dc0_1 *a2)
{
    uint32_t v1, v3;
    struct s_140079270_0 *v2;
    struct s_144e40a00_0 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_68[16];
    uint128_t local_58;

    if ((uint8_t)sub_1406e4300(a2) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (((v5 == NULL) | (v4 == NULL)) == 0) {
        sub_144e40a00(v4, &local_58);
        v6 = local_58;
        v7 = v_fmul32x4(v6, v6);
        if (!(0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            v8 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            sub_144e40a00(v5, local_68);
            *(uint32_u *)&local_68[8] = 0;
            v14 = *(uint128_t *)local_68;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_fmul32x4(v13, v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.707f);
        }
    }
    return 0;
}
