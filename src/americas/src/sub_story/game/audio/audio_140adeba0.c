#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_142d9ab10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"

uint64_t sub_140adeba0(struct s_140adeba0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v49;
    uint32_t v2, v11;
    struct s_140adeba0_32 *v3;
    struct s_1402897c0_0 *v12;
    uint64_t v47;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[136];
    uint8_t local_108[48];

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x9c_32;
    v3 = (struct s_140adeba0_32 *)sub_145044930(a1->f0x30_8, v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140adeba0_32 *)sub_140adf0e0(v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140adeba0_32 *)a1->f0x38_64;
    if (v3 != NULL && v3->f0x155_8 == 13) {
        return (uint64_t)v3;
    }
    v4 = v_fmul32x4(v1, v1);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v8, v6);
    v10 = v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((~(v10 & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v_eq32x4(v10, v10)) != 0) {
        v1 = v_fmul32x4(v8, v1);
    }
    v11 = a5;
    if ((uint8_t)sub_144dd11b0(v2) == 0) {
        v12 = (struct s_1402897c0_0 *)sub_144faf160(v2);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if (__builtin_expect(!!(a4 == NULL), 0)) {
                v13 = v_fadd32x4(v1, v1);
                v14 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
                v15 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
                v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v19 = v_fmuladd32x4(v16, v13, v_fmul32x4(v17, v14));
                v20 = v_fmuladd32x4(v_fneg32x4(v14), v18, v_fmul32x4(v15, v13));
                v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v22 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                v23 = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                v24 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                v25 = *(uint128_t *)a2;
            } else {
                local_1a8 = v1;
                local_1b8 = *(uint128_t *)a2;
                sub_142d9b240(&local_1b8, &local_1a8, a4, v11, local_198);
                v22 = *(uint128_t *)local_198;
                v23 = *(uint128_t *)&local_198[16];
                v25 = *(uint128_t *)&local_198[48];
                v24 = *(uint128_t *)&local_198[32];
            }
            sub_1453ecc10(v12);
            v26 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
            v27 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v28 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
            v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
            v31 = v_fadd32x4(v30, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
            v32 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v27, v30), v31, 0, 1, 2, 7));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
            v35 = v_fadd32x4(v34, v29);
            v36 = v_fsub32x4(v34, v29);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
            v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v22;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
            v44 = (uint32_t)v_fcmp_olt32x4(0, v31);
            *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v26) & v_fcmp_olt32x4(v43, v26), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v43), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v32, 0, 5, 2, 3), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v25));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
            v48 = v_fmuladd32x4(v24, v24, v_fmuladd32x4(v23, v23, v_fmul32x4(v22, v22)));
            v49 = rsqrtps(v48);
            *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
            sub_1402897c0(v12, 0.0f, local_108, 1, 1, 0, 0);
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)&local_198[100] = 0;
        *(uint8_t *)&local_198[106] = 0;
        *(ptr_u *)local_198 = a4;
        *(uint64_u *)&local_198[8] = 0xffffffff00000000;
        *(uint128_t *)&local_198[64] = 0;
        *(uint64_u *)&local_198[80] = 0;
        *(uint64_u *)&local_198[88] = 0x3f80000000000000;
        *(uint16_u *)&local_198[104] = 0;
        *(uint32_u *)&local_198[20] = 0xffffffff;
        *(uint64_u *)&local_198[128] = 0xbf800000;
        *(uint64_u *)&local_198[112] = 0xbf80000000000000;
        *(uint64_u *)&local_198[120] = 0x3e80000000000000;
        *(uint32_u *)&local_198[16] = v11;
    } else {
        *(uint32_u *)&local_198[100] = 0;
        *(uint8_t *)&local_198[106] = 1;
        *(uint64_u *)local_198 = 0;
        *(uint64_u *)&local_198[8] = 0xffffffff00000000;
        *(uint64_u *)&local_198[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_198[64] = 0;
        *(uint64_u *)&local_198[80] = 0;
        *(uint64_u *)&local_198[88] = 0x3f80000000000000;
        *(uint16_u *)&local_198[104] = 0;
        *(uint64_u *)&local_198[128] = 0xbf800000;
        *(uint64_u *)&local_198[112] = 0xbf80000000000000;
        *(uint64_u *)&local_198[120] = 0x3e80000000000000;
    }
    *(uint128_t *)&local_198[32] = *(uint128_t *)a2;
    *(uint128_t *)&local_198[48] = v1;
    *(uint32_u *)&local_198[96] = 82;
    v3 = (struct s_140adeba0_32 *)sub_140adf110(a1, local_198);
    return (uint64_t)v3;
}

int8_t sub_140adf0e0(uint32_t a1)
{
    struct s_140adf0e0_32 *v1;

    v1 = (struct s_140adf0e0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint32_t)v1->f0x10_16 & 0x820) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140adf110(void *a1, struct s_140adf110_1 *a2)
{
    struct s_140adf110_32 *v1;

    v1 = (struct s_140adf110_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 4), 0)) {
        a2->f0x70_32 = 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a1, a2, 0);
}
