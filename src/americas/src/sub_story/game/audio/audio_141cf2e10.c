#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf2e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/scene/scene_141856610.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee490.h"
#include "americas/src/sub_story/game/network/network_145df45c0.h"

void sub_141cf2e10(struct class_1465bf530 *a1, uint8_t a2)
{
    uint128_t v1, v5, v12, v19, v20, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v2, v4, v8;
    v256_t v3, v18, v21, v28, v46;
    struct s_141cf2e10_32 *v6;
    uint8_t v7, v14, v15;
    struct s_141cf2e10_33 *v9;
    struct class_1466478f0 *v10;
    struct s_141856300_2 *v11;
    struct s_141cf2e10_34 *v13;
    bool v16, v17;
    uint32_t v22;
    void *v24;
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = *(uint128_t *)(sub_143224d20(a1->f0x58_64 + 408) + 80);
    v2 = sub_141144c00(a1->f0x58_64 + 408);
    v3 = *(v256_u *)(v2 + 16);
    *(v256_u *)&local_168[32] = *(v256_u *)(v2 + 48);
    *(v256_u *)local_168 = v3;
    v4 = sub_145220e30();
    v5 = *(uint128_t *)(v4 + 176);
    v6 = (struct s_141cf2e10_32 *)sub_144ea4d00();
    v7 = v6->f0x132_8 & 2;
    a1->f0x2a0_8 = (a1->f0x2a0_8 & 0xef) | (uint8_t)((((uint64_t)v6 & 0xffffffffffffff00) | v7) << 3);
    if (v7 != 0 || (v6->f0x131_8 & 1) != 0) {
        v5 = *(uint128_t *)(v4 + 112);
    }
    if (a2 != 0) {
        v5 = v_fadd32x4(v5, *(uint128_u *)(v4 + 144));
    }
    v8 = sub_14520d610();
    v9 = (struct s_141cf2e10_33 *)sub_145df45c0(a1->f0x48_64, a1->f0x58_64);
    v10 = (struct class_1466478f0 *)a1->f0x48_64;
    v11 = (struct s_141856300_2 *)sub_1418560d0(v10);
    if (((v11 == NULL) | (v9 == NULL)) == 0) {
        if (v10->f0xc0_64 != 0) {
            if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, v10->f0xc8_32) == 0) goto L_b10;
        }
        v5 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    L_b10:
        v12 = *(uint32_u *)&g_14abbef4c;
        sub_1458ee490(&local_128, v11);
        v13 = (struct s_141cf2e10_34 *)sub_1402a18f0();
        v14 = v13->f0x5c_8;
        if ((v14 & 1) == 0) {
            v15 = 0;
        } else {
            v15 = (v13->f0x38_64 == (uint64_t)v11) & (((v14 & 6) | (v13->f0x5d_8 & 8)) == 0);
        }
        v16 = v9->f0x30_8 == 3;
        v17 = (void *)v9 != v11;
        if (v15 != 0 || (v17 & v16) != 0) {
            v18 = *(v256_u *)((void *)v11 + 64);
            *(v256_u *)&local_168[32] = *(v256_u *)((void *)v11 + 96);
            *(v256_u *)local_168 = v18;
            v1 = *(uint128_t *)&local_168[48];
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_128 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v1);
            v20 = 0;
        } else {
            v20 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5);
            if ((uint64_t)v11 != v8) {
                v21 = *(v256_u *)((void *)v9 + 64);
                *(v256_u *)&local_168[32] = *(v256_u *)((void *)v9 + 96);
                *(v256_u *)local_168 = v21;
                v1 = *(uint128_t *)&local_168[48];
            }
        }
        v22 = a1->f0x30_32;
        sub_141856300(a1, local_118, v11, local_168, local_c8, v22 == 0, v22 == 1);
        *(uint128_t *)&local_118[64] = v1;
        v23 = v_shuffle32x4(v_fadd32x4(v1, v20), *(uint128_u *)&local_118[64], 0, 1, 2, 7);
        v24 = (void *)v6->f0xc8_64;
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v23));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v1 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        if (v24 != NULL && (a1->f0x2a0_8 & 0x10) != 0) {
            v28 = *(v256_u *)(v24 + 64);
            *(v256_u *)&local_118[32] = *(v256_u *)(v24 + 96);
            *(v256_u *)local_118 = v28;
        }
        v29 = *(uint128_t *)&local_118[48];
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v31, v31, 1, 3), v_fneg32x4(v29)));
        v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)&local_118[16]), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)&local_118[32]), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 592) = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
        sub_141856610(a1, local_b8, v11);
        v38 = *(uint128_t *)&local_b8[48];
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fadd32x4(v_fadd32x4(v20, local_128), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v39, v39, 1, 3), v_fneg32x4(v38)));
        v41 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)&local_b8[32]), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 576) = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
        v46 = *(v256_u *)&local_118[16];
        *(v256_u *)((void *)a1 + 624) = *(v256_u *)local_118;
        *(v256_u *)((void *)a1 + 640) = v46;
    }
    *(uint128_t *)&local_168[48] = v1;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)local_168;
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)&local_168[32];
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)&local_168[48];
    a1->f0xc0_8 = 1;
    return;
}
