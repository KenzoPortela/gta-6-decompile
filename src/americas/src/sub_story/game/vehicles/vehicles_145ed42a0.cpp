#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/scene/scene_143bfc640.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"

void sub_145ed42a0(struct s_145ed42a0_0 *a1, struct s_145ed42a0_1 *a2, float a3)
{
    uint32_t v1, v3;
    struct s_145ed42a0_32 *v2;
    void *v4, *v8;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43;
    struct s_14506dc30_0 *v15;
    uint64_t v18, v41;
    v256_t v44;
    struct s_143bfc640_0 *v45;
    uint64_t local_210;
    uint8_t local_208[216];

    *(uint32_u *)&g_147f56214 = *(uint32_u *)&g_147f56214 - 1;
    if (a1->f0xfa_8 == 14) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_145ed42a0_32 *)sub_144e2a320(v1);
        if ((uint8_t)sub_140a06b70(v2->f0x8_64, (uint8_t)v2->f0x14_32) == 0) {
            v3 = v1;
        } else {
            v4 = ((char *)((void *)a1)) + 64;
            v5 = *(uint128_t *)v4;
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v8 = ((char *)((void *)a1)) + 96;
            v9 = *(uint128_t *)v8;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
            v12 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v13 = v_fmuladd32x4(v7, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v12, v5));
            v14 = v_fmuladd32x4(v_fneg32x4(v5), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v12, v7));
            v15 = (struct s_14506dc30_0 *)sub_144faf160(v1);
            if (v15 == NULL) {
                v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v11));
                v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
            } else {
                v20 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
                v21 = v_shuffle32x4(v9, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
                v22 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
                v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
                v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
                v26 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7));
                v27 = (uint32_t)v_fcmp_olt32x4(0, v25);
                v28 = rsqrtps(v26);
                v29 = v_shuffle32x4(v_shuffle32x4(v14, v9, 4, 5, 2, 3), v13, 2, 0, 5, 4);
                v30 = v_fadd32x4(v29, v23);
                v31 = v_fsub32x4(v29, v23);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
                v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
                v35 = (uint32_t)v32;
                v36 = (uint32_t)v13;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
                *(uint128_t *)local_208 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v20) & v_fcmp_olt32x4(v38, v20), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v26, 0, 5, 2, 3), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
                v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v11));
                v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                v19 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
                *(uint128_t *)&local_208[16] = v19;
                v42 = v_fmuladd32x4(v13, v13, v_fmuladd32x4(v14, v14, v_fmul32x4(v9, v9)));
                v43 = rsqrtps(v42);
                *(uint128_t *)&local_208[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                sub_14506dc30(v15, local_208);
            }
            v44 = *(v256_u *)v8;
            *(v256_u *)local_208 = *(v256_u *)v4;
            *(v256_u *)&local_208[32] = v44;
            *(uint128_t *)local_208 = v13;
            *(uint128_t *)&local_208[48] = v19;
            *(uint128_t *)&local_208[16] = v_shuffle32x4(v14, *(uint128_u *)&local_208[16], 0, 1, 2, 7);
            *(uint128_t *)&local_208[32] = v_shuffle32x4(v9, *(uint128_u *)&local_208[32], 0, 1, 2, 7);
            VCALL(a1, 46)(a1, local_208, 1, 1, 1);
            v3 = a1->f0x9c_32;
        }
        v45 = (struct s_143bfc640_0 *)sub_14113c280(v3);
        if (v45 != NULL) {
            sub_143bfc640(v45);
        }
    }
    if (a2->f0x43_8 == 1) {
        ((struct class_146714218 *)((struct class_146714218 *)local_208))->ctor();
        *(float_u *)&local_208[212] = a3;
        local_210 = ((uint64_t)(sub_141212e60(a1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_208)))));
        sub_1412129f0(a1, &local_210);
    }
    return;
}
