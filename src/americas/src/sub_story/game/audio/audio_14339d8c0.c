#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339d8c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

uint64_t sub_14339d8c0(struct s_14339d8c0_0 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    void *v1, *v11, *v13;
    struct s_14339d8c0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v4, v37, v38;
    v256_t v36;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (void *)a1 + 112;
    local_168 = *(uint128_t *)v1;
    sub_144dc3790(&local_168, &local_188);
    v2 = (struct s_14339d8c0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_188, 0,   &v3);
    if (!(as_f32((uint32_t)v3) > 6400.0f)) {
        v4 = *(uint32_u *)&g_1499a6420;
        local_118 = *(uint128_t *)a2;
        v2 = (struct s_14339d8c0_32 *)sub_141325980(a4, 0, 0, &local_118, v4);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v2 = (struct s_14339d8c0_32 *)sub_14108d5b0(a4, 0);
            if (v2 != NULL) {
                v5 = v_fsub32x4(*(uint128_t *)a2, local_188);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                local_128 = u128(0x3f800000, 0x0);
                local_138 = *(uint128_t *)a2;
                local_178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
                sub_1410ccec0(local_c8, &local_138, &local_178, &local_128);
                v10 = *(uint128_t *)v1;
                v11 = (void *)a1 + 80;
                v12 = *(uint128_t *)v11;
                v13 = (void *)a1 + 64;
                v14 = *(uint128_t *)v13;
                v15 = *(uint128_t *)((void *)a1 + 96);
                v16 = *(uint32_u *)&local_c8[8];
                v17 = *(uint32_u *)&local_c8[24];
                v18 = *(uint32_u *)&local_c8[40];
                v19 = *(uint32_u *)&local_c8[56];
                v20 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v10);
                v23 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v25 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
                v26 = v_shuffle32x4(v23, v20, 2, 6, 3, 7);
                v27 = (uint32_t)v22;
                v28 = *(uint32_u *)local_c8;
                v29 = *(uint32_u *)&local_c8[4];
                v30 = *(uint32_u *)&local_c8[16];
                v31 = *(uint32_u *)&local_c8[20];
                v32 = *(uint32_u *)&local_c8[32];
                v33 = *(uint32_u *)&local_c8[36];
                v34 = *(uint32_u *)&local_c8[48];
                v35 = *(uint32_u *)&local_c8[52];
                *(uint128_t *)local_c8 = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25)));
                *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v24, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v25)));
                *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25)));
                *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v25)))))));
                v36 = *(v256_u *)v13;
                *(v256_u *)&local_108[16] = *(v256_u *)v11;
                *(v256_u *)local_108 = v36;
                *(uint128_t *)&local_108[48] = v22;
                sub_144e911f0(v2, local_148, local_108);
                sub_140b6c670(v2, local_c8);
                sub_144e90390(v2, 0xf997622b, a3);
                v37 = a1->f0xa0_32;
                sub_1452303e0(v2, v37);
                v2->f0x400_8 = 1;
                v2->f0x424_32 = v37;
                sub_140b6c9d0(v2);
                v38 = *(uint32_u *)&g_1499a6424;
                local_158 = *(uint128_t *)a2;
                v2 = (struct s_14339d8c0_32 *)sub_14108d630(a4, 0, 0, &local_158, v38);
            }
        }
    }
    return (uint64_t)v2;
}
