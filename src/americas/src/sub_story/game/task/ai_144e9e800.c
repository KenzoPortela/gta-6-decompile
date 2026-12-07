#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_142003ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e610.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/physics/physics_144f54cd0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"
#include "americas/src/sub_story/game/network/network_1455c3cc0.h"

int32_t sub_144e9e800(void *a1, struct s_144e9e800_1 *a2)
{
    float v1, v14, v16, v23, v24;
    void *v2, *v18, *v22, *v29, *v32;
    uint32_t v3, v10;
    uint64_t v4, v5, v7, v8, v12, v19;
    int32_t v6, v13, v27, v30, v33;
    struct s_144e9e800_32 *v9;
    int64_t v11, v28, v31;
    uint128_t v15, v17, v20, v21, v25, v26;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint8_t local_154[60];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = 0.025f / a2->f0xf0_f32;
    *(ptr_u *)&local_154[4] = a1 + 0x98b0;
    *(ptr_u *)&local_154[36] = a1 + 0xd4d0;
    v2 = a1 + 0x9900;
    *(ptr_u *)&local_154[44] = v2;
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v4 = 0;
    do {
        *(uint32_u *)&local_15c[4] = v3;
        v5 = v4 * 0x4820;
        v6 = *(uint32_u *)(*(uint64_u *)&local_154[4] + v5 + 0x4810);
        if (v6 < 1) goto continue_b26;
        v7 = v5 + *(uint64_u *)&local_154[44];
        v8 = *(uint64_u *)&local_154[36];
        v9 = (struct s_144e9e800_32 *)(*(uint64_u *)&local_154[4] + v5);
        *(ptr_u *)&local_154[28] = (void *)v9 + 0x3c10;
        *(uint64_u *)&local_154[52] = v7;
        *(ptr_u *)&local_154[20] = v9;
        *(uint64_u *)&local_154[12] = v8 + v5;
        v10 = 0;
        v11 = (uint32_t)v6;
        do {
            v12 = (uint64_t)v10 << 4;
            local_f8 = *(uint128_t *)(*(uint64_u *)&local_154[28] + v12);
            if ((uint8_t)sub_144e9ec40(a2, &local_f8, local_154) != 0) {
                v13 = v9->f0x3c00_32;
                if (v13 < 2) goto continue_b22;
                v14 = *(float_u *)local_154;
                v15 = *(uint128_t *)(v12 + *(uint64_u *)&local_154[28]);
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
                v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), *(uint128_t *)((void *)a2 + 192), *(uint128_u *)((void *)a2 + 16));
                v18 = *(ptr_u *)&local_154[52];
                v19 = 1;
                do {
                    v20 = *(uint128_t *)(v18 + 32);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v20), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v20))) & 7) == 0) goto continue_b6;
                    v21 = *(uint128_t *)(v18 + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v21), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v21))) & 7) == 0) goto continue_b6;
                    local_108 = *(uint128_t *)v18;
                    if ((uint8_t)sub_144e9ec40(a2, &local_108, local_15c) == 0) goto continue_b6;
                    v22 = v18 + 16;
                    local_118 = *(uint128_t *)v22;
                    if ((uint8_t)sub_144e9ec40(a2, &local_118, &local_160) == 0) goto continue_b6;
                    v23 = *(float_u *)local_15c;
                    if (__builtin_expect(!!(!(v23 > as_f32(local_160))), 0)) {
                        v24 = v23;
                    } else {
                        sub_144e9ec20(local_15c, &local_160);
                        v24 = *(float_u *)local_15c;
                    }
                    if (!(v16 >= v24 - v1)) goto continue_b6;
                    if (!(v1 + as_f32(local_160) >= v16)) goto continue_b6;
                    if (!(0.0f >= as_f32((uint32_t)sub_144e9caa0(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3), *(uint32_u *)v18, *(uint32_u *)(v18 + 4), *(uint32_u *)v22, *(uint32_u *)(v18 + 20))))) goto continue_b6;
                    v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, *(uint128_u *)v18), *(uint128_u *)(v18 + 64)), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f)) goto continue_b6;
                    v9 = *(ptr_u *)&local_154[20];
                    v27 = (uint32_t)v11 - 1;
                    if ((int32_t)v10 >= v27) {
                        v11 = (uint32_t)v27;
                        goto L_b20;
                    }
                    v28 = (int32_t)v10;
                    v29 = (void *)((v28 << 4) + *(uint64_u *)&local_154[12]);
                    for (;;) {
                        v28 = v28 + 1;
                        *(uint128_t *)(v29 - 16) = *(uint128_t *)v29;
                        v11 = (int64_t)(int32_t)v9->f0x4810_32 - 1;
                        if (v28 >= v11) goto L_b20;
                        v29 = v29 + 16;
                    }
                continue_b6:
                    v19 = v19 + 1;
                    v18 = v18 + 80;
                } while (v19 < (uint64_t)v13);
                v9 = *(ptr_u *)&local_154[20];
                goto continue_b22;
            }
            v30 = (uint32_t)v11 - 1;
            if ((int32_t)v10 >= v30) {
                v11 = (uint32_t)v30;
            } else {
                v31 = (int32_t)v10;
                v32 = (void *)((v31 << 4) + *(uint64_u *)&local_154[12]);
                do {
                    v31 = v31 + 1;
                    *(uint128_t *)(v32 - 16) = *(uint128_t *)v32;
                    v11 = (int64_t)(int32_t)v9->f0x4810_32 - 1;
                    v32 = v32 + 16;
                } while (v31 < v11);
            }
        L_b20:
            v9->f0x4810_32 = v11;
            v10 = v10 - 1;
        continue_b22:
            v33 = v10 + 1;
            v10 = v33;
        } while ((int32_t)v10 < (int32_t)v11);
    continue_b26:
        v3 = 0;
        v4 = 1;
    } while ((*(uint8_t *)&local_15c[4] & 1) != 0);
    return 1;
}

float sub_144e9ec20(void *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = *(uint32_u *)a2;
    v1 = *(uint32_u *)a1;
    *(uint32_u *)a2 = v1;
    return as_f32(v1);
}

int8_t sub_144e9ec40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4, v6;
    float v7, v8, v9, v10;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(a1 + 208);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a1 + 48);
    local_68 = v2;
    local_58 = v3;
    local_78 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((void (*)(FD_ANYARGS))sub_144e9ed60)(&local_58, &local_68, &local_78, &local_ac,   &v4);
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v5 = *(uint128_t *)(a1 + 64);
    local_98 = v2;
    local_88 = v5;
    local_a8 = v1;
    ((void (*)(FD_ANYARGS))sub_144e9ed60)(&local_88, &local_98, &local_a8, &local_b0,   &v6);
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    v7 = as_f32(local_ac);
    v8 = v7 + as_f32(local_b0);
    v9 = as_f32(as_u32(v8) ^ 0x80000000);
    if (__builtin_expect(!!(!(v9 > v8)), 1)) {
        v9 = v8;
    }
    if (!(v9 > 0.0001f)) {
        v10 = 0.0f;
    } else {
        v10 = v7 / v8;
    }
    *(float_u *)a3 = v10;
    return 1;
}

void sub_144e9ed60(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v8;
    float v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(as_u32(v4) ^ 0x80000000);
    if (__builtin_expect(!!(!(v5 > v4)), 0)) {
        v5 = v4;
    }
    if (!(1e-6f > v5)) {
        v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        *(float_u *)a4 = as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))) / v4;
    }
    return;
}

void sub_144e9edf0(struct s_144e9edf0_0 *a1, struct s_144e9edf0_1 *a2, struct s_144e9edf0_2 *a3)
{
    uint128_t xmm1;
    uint128_t xmm5;
    void *v1, *v25, *v44, *v59;
    float v2, v3, v19, v20, v26, v27, v32, v33, v35, v49, v63;
    uint64_t v4, v24, v28, v30, v42, v46, v47, v50, v51, v58;
    uint32_t v5, v6, v7, v8;
    uint32_t v9, v10, v11, v21, v22, v45;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v23, v31, v34, v36, v37, v38, v39, v40, v41, v48, v52,
        v54, v55, v56, v57, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_144e9edf0_32 *v29;
    uint8_t v43;
    bool v53;
    uint8_t local_110[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a1->f0x15910_64;
    v2 = a3->f0x18_f32;
    v3 = a3->f0x28_f32;
    *(ptr_u *)&local_110[16] = a2;
    *(uint16_u *)((uint64_t)v1 + 0x1ca070) = 0;
    v4 = a2->f0x86_8;
    *(uint32_u *)&local_110[8] = a3->f0x100_32;
    v5 = (v4 << 1) + 1;
    *(uint64_u *)local_110 = a3->f0xf8_64;
    if (__builtin_expect(!!(a1->f0x4_8 == 1), 0)) {
        v7 = *(int16_u *)&local_110[6];
        v6 = *(int16_u *)&local_110[2];
        v8 = *(int16_u *)&local_110[10];
        v9 = (int32_t)(*(int16_u *)local_110 + v6) >> 1;
        v10 = (int32_t)(*(int16_u *)&local_110[4] + v7) >> 1;
        v11 = (int32_t)(*(int16_u *)&local_110[8] + v8) >> 1;
        v12 = (uint128_t)as_u32((float)v9);
        v13 = (uint128_t)as_u32((float)v10);
        v14 = (uint128_t)as_u32((float)v11);
        v15 = v_shuffle32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int32_t)(v6 - v9)), 0, 32), insert128(xmm1, as_u32((float)(int32_t)(v7 - v10)), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)(v8 - v11)), 0, 32), 0, 1, 4, 3);
        v16 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 64))));
        v17 = v_fadd32x4(v16, v15);
        v18 = v_fsub32x4(v16, v15);
        v19 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        v20 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v21 = f32_to_i32_trunc(f32_round_ceil(v19));
        v22 = f32_to_i32_trunc(f32_round_ceil(v20));
        *(uint16_u *)&local_110[8] = v21;
        v23 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v18, v17, 0, 4, 1, 5)));
        v24 = v_truncsats32to16x4(v23);
        *(uint64_u *)local_110 = v24;
        *(uint16_u *)&local_110[10] = v22;
        if (as_f32((uint32_t)v_sitof32x4(v23)) > as_f32((uint32_t)v18)) {
            *(uint16_u *)local_110 = (uint32_t)v23 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v24 >> 32) > as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))) {
            *(uint16_u *)&local_110[4] = (uint16_t)(v24 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v21 > v19) {
            *(uint16_u *)&local_110[8] = v21 - 1;
        }
        if (as_f32((uint32_t)v17) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 16)) {
            *(uint16_u *)&local_110[2] = (uint16_t)(v24 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 48)) {
            *(uint16_u *)&local_110[6] = (uint16_t)(v24 >> 48) + 1;
        }
        a2 = *(ptr_u *)&local_110[16];
        if (v20 > (float)(int32_t)(int16_t)v22) {
            *(uint16_u *)&local_110[10] = v22 + 1;
        }
    }
    sub_145053c40(*(uint64_u *)((uint64_t)v1 + 0x1ca040), local_110, (uint64_t)v1 + 0x1ca068, *(uint16_u *)((uint64_t)v1 + 0x1ca072), v5, 0);
    v25 = (void *)a1->f0x15910_64;
    if (*(uint16_u *)((uint64_t)v25 + 0x1ca070) == 0) {
        return;
    }
    v26 = f32_min_x86(v2, v3);
    v27 = f32_max_x86(v2, v3) + 1.75f;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(*(uint64_u *)((uint64_t)v25 + 0x1ca068) + (v28 << 3));
        v30 = v29->f0x680_64;
        if ((v30 >> 29) & 1 && a1->f0x4_8 != 1) goto continue_b20;
        if (*(uint8_t *)(sub_144f54cd0(v29, *(uint32_u *)((uint64_t)v25 + 0x1da6dc)) + 16) != 1) goto continue_b20;
        if (((uint8_t)v30 & 2) != 0 && a2->f0x86_8 != 0) goto continue_b20;
        if (a2->f0x8a_8 == 1 && (v30 >> 26) & 1) {
            v31 = a3->f0x10_64;
            local_d8 = a3->f0x20_64;
            local_c8 = v31;
            if ((uint8_t)sub_140349380(v29, &local_c8, &local_d8) != 0) goto continue_b20;
        }
        if (__builtin_expect(!!((v30 & 0x200802e1000) == 0), 0)) {
            v32 = a2->f0x80_f32;
            v33 = 0.1f + v32;
            if (!((v30 >> 34) & 1)) {
                v33 = v32;
            }
        } else {
            v33 = 0.0f;
        }
        v34 = v29->f0x2c_32;
        v35 = v29->f0x3c_f32;
        if (a1->f0x4_8 == 1) {
            v36 = v29->f0x30_32;
            v37 = v29->f0x34_32;
            v38 = *(uint128_t *)((void *)a1 + 112);
            v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 80), *(uint128_u *)((void *)a1 + 128)));
            v40 = v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v39);
            v41 = v_fmuladd32x4(v38, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v39);
            v35 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
            v34 = v_shuffle64x2(v40, v40, 1, 2);
        }
        if (v35 > v27) goto continue_b20;
        if (v26 > as_f32((uint32_t)v34) - v33) goto continue_b20;
        v42 = sub_1450539b0(v25, v29);
        v43 = v29->f0x290_8;
        if (v43 == 0) goto continue_b20;
        v44 = (void *)v29 + 64;
        v45 = (uint64_t)v43 - 1;
        v46 = 0;
        do {
            v47 = v45;
            v48 = v29->f0x38_32;
            v49 = *(float_u *)(v42 + (v47 << 2));
            v50 = v47 << 4;
            v51 = v46 << 4;
            v52 = *(uint64_u *)(v44 + v50);
            v53 = f32_unordered(v49, 0.0f);
            v54 = v_shuffle32x4(v_shuffle32x4(v52, v48, 0, 1, 4, 3), v52, 0, 1, 2, 4);
            v55 = *(uint64_u *)(v44 + v51);
            v56 = v_shuffle32x4(v_shuffle32x4(v55, v48, 0, 1, 4, 3), v55, 0, 1, 2, 4);
            if (f32_lessgreater(v49, 0.0f) || v53) {
                v57 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
                v58 = v46 + 1;
                v59 = (void *)v29 + v50;
                v60 = *(uint128_t *)(v59 + 352);
                v61 = v_fmul32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v29 + v51 + 352));
                v62 = v_fneg32x4(v57);
                v56 = v_fmuladd32x4(v62, *(uint128_u *)((void *)v29 + ((v58 != v43 ? (uint64_t)(uint32_t)v58 : 0) << 4) + 352), v_fadd32x4(v61, v56));
                v63 = *(float_u *)(v59 + 364);
                v54 = v_fmuladd32x4(v62, v60, v_fadd32x4(v61, v54));
                v64 = v_shuffle32x4(v_fmul32x4(v54, v60), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_shuffle32x4(v_fmul32x4(v56, v60), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) + v63 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) + v63) goto continue_b18;
            }
            if (a1->f0x4_8 == 1) {
                v68 = *(uint128_t *)((void *)a1 + 80);
                v69 = *(uint128_t *)((void *)a1 + 128);
                v70 = *(uint128_t *)((void *)a1 + 96);
                v71 = (uint32_t)v54;
                v72 = *(uint128_t *)((void *)a1 + 112);
                v73 = (uint32_t)v56;
                v54 = v_fmuladd32x4(v72, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v69)));
                v56 = v_fmuladd32x4(v72, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v69)));
            }
            local_e8 = v54;
            local_f8 = v56;
            sub_144ea0c90(a1, a3, &local_f8, &local_e8);
            v58 = v46 + 1;
        continue_b18:
            v45 = v46;
            v46 = v58;
        } while (v46 != v43);
        v25 = (void *)a1->f0x15910_64;
    continue_b20:
        v28 = v28 + 1;
        a2 = *(ptr_u *)&local_110[16];
    } while (v28 < *(uint16_u *)((uint64_t)v25 + 0x1ca070));
    return;
}

void sub_144e9f410(struct s_144e9f410_0 *a1, uint64_t a2, struct s_144e9f410_2 *a3, uint32_t a4)
{
    struct s_144e9fbf0_0 *v1;
    int32_t v2, v7, v8, v9, v11, v12, v16, v19, v20, v22, v51, v55, v61, v64, v67, v68, v75, v77, v78;
    uint64_t v3, v10, v25, v58, v59;
    struct s_144e9f410_32 *v4;
    struct s_144e9f410_33 *v5;
    struct s_144e9f410_34 *v6;
    void *v13, *v17, *v18, *v23, *v24, *v56, *v65;
    uint16_t v14, v21;
    bool v15;
    struct s_144e9f410_38 *v26;
    float v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v72, v74;
    uint128_t v57, v62, v63, v69, v70, v71, v73, v76;
    struct s_144e9f410_39 *v60;
    struct s_144e9f410_41 *v66;
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144e9fbf0_0 *)a1->f0x15910_64;
    *(uint64_u *)&local_1a8[24] = a2;
    v2 = *(uint32_u *)((uint64_t)v1 + 0x1ca060);
    a1->f0x14d08_64 = a3->f0xe0_64;
    *(uint32_u *)&local_1a8[20] = v2 - 1;
    v3 = 1;
    do {
        a1->f0x14d00_32 = v3 - 1;
        v4 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)v3 << 3) + 0x14d00);
        v5 = (struct s_144e9f410_33 *)sub_144f0eb80(v4->f0x0_32, a4);
        v6 = (struct s_144e9f410_34 *)sub_144e9fbf0(a1->f0x15910_64, v4, 0);
        if (v6 == NULL) goto continue_b1;
        v7 = *(uint32_u *)(a1->f0x15910_64 + 0x1ca060);
        if (v6->f0xc_32 == v7) goto continue_b1;
        v6->f0xc_32 = v7;
        v8 = v4->f0x4_32;
        if (((uint8_t)v8 & 0xf) == 0) goto continue_b1;
        v9 = v8;
        v10 = 0;
        do {
            v11 = (v9 >> 4) & 0xfffff;
            v12 = v10 + v11;
            v13 = *(ptr_u *)(v5->f0x80_64 + 16);
            v14 = *(uint16_u *)(*(uint64_u *)(v13 + (v12 >> 13 << 4)) + ((uint64_t)(v12 & 0x1fff) << 1));
            v15 = ((uint8_t)v5->f0x10_32 & 1) == 0;
            if (__builtin_expect(!!(v15), 0)) {
                *(uint128_t *)local_1a8 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v14 << 4));
            } else {
                v16 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
                v17 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v16 << 4));
                if (v17 == NULL) {
                    *(uint128_t *)local_1a8 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v14 << 4));
                } else {
                    v18 = v17 + (uint64_t)(v14 + v16 * 0xfffff556) * 6;
                    *(uint128_t *)local_1a8 = v_fmuladd32x4(v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), *(uint128_t *)((void *)v5 + 96), *(uint128_u *)v5->f0xe0_64);
                }
            }
            v19 = (uint32_t)v10 + 1;
            v20 = v11 + (uint8_t)v19 % ((uint8_t)v9 & 0xf);
            v21 = *(uint16_u *)(*(uint64_u *)(v13 + (v20 >> 13 << 4)) + ((uint64_t)(v20 & 0x1fff) << 1));
            if (v15) {
                *(uint128_t *)local_1b8 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v21 << 4));
            } else {
                v22 = (((uint32_t)v21 >> 1) * 0xc00d) >> 26;
                v23 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v22 << 4));
                if (v23 == NULL) {
                    *(uint128_t *)local_1b8 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v21 << 4));
                } else {
                    v24 = v23 + (uint64_t)(v21 + v22 * 0xfffff556) * 6;
                    *(uint128_t *)local_1b8 = v_fmuladd32x4(v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(v24 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), *(uint128_t *)((void *)v5 + 96), *(uint128_u *)v5->f0xe0_64);
                }
            }
            v25 = (uint64_t)(v12 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(v5->f0x88_64 + 16) + ((v12 / 1365) << 4));
            v26 = (struct s_144e9f410_38 *)v5->f0xa0_64;
            if (v26 != NULL) {
                v27 = v26->f0x0_f32;
                v28 = *(float_u *)local_1a8;
                v29 = v28 - v27;
                v30 = as_f32(as_u32(v29) ^ 0x80000000);
                if (v30 > v29) {
                    v29 = v30;
                }
                if (0.1f >= v29) {
                    *(float_u *)local_1a8 = v27;
                } else {
                    v31 = v26->f0x10_f32;
                    v32 = v28 - v31;
                    v33 = as_f32(as_u32(v32) ^ 0x80000000);
                    if (v33 > v32) {
                        v32 = v33;
                    }
                    if (0.1f >= v32) {
                        *(float_u *)local_1a8 = v31;
                    }
                }
                v34 = v26->f0x4_f32;
                v35 = *(float_u *)&local_1a8[4];
                v36 = v35 - v34;
                v37 = as_f32(as_u32(v36) ^ 0x80000000);
                if (v37 > v36) {
                    v36 = v37;
                }
                if (0.1f >= v36) {
                    v38 = v34;
                    *(float_u *)&local_1a8[4] = v38;
                } else {
                    v39 = v26->f0x14_f32;
                    v40 = v35 - v39;
                    v41 = as_f32(as_u32(v40) ^ 0x80000000);
                    if (v41 > v40) {
                        v40 = v41;
                    }
                    if (0.1f >= v40) {
                        *(float_u *)&local_1a8[4] = v39;
                    }
                }
                v42 = *(float_u *)local_1b8;
                v43 = v42 - v27;
                v44 = as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (v44 > v43) {
                    v43 = v44;
                }
                if (0.1f >= v43) {
                    *(float_u *)local_1b8 = v27;
                } else {
                    v45 = v26->f0x10_f32;
                    v46 = v42 - v45;
                    v47 = as_f32(as_u32(v46) ^ 0x80000000);
                    if (v47 > v46) {
                        v46 = v47;
                    }
                    if (0.1f >= v46) {
                        *(float_u *)local_1b8 = v45;
                    }
                }
                v48 = *(float_u *)&local_1b8[4];
                v49 = v48 - v34;
                v50 = as_f32((uint32_t)((uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (__builtin_expect(!!(!(v50 > v49)), 0)) {
                    v50 = v49;
                }
                if (0.1f >= v50) {
                    v51 = as_u32(v34);
                    *(uint32_u *)&local_1b8[4] = v51;
                } else {
                    v52 = v26->f0x14_f32;
                    v53 = v48 - v52;
                    v54 = as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    if (__builtin_expect(!!(!(v54 > v53)), 0)) {
                        v54 = v53;
                    }
                    if (0.1f >= v54) {
                        v55 = as_u32(v52);
                        *(uint32_u *)&local_1b8[4] = v55;
                    }
                }
            }
            v56 = (void *)(v25 + 4);
            if (__builtin_expect(!!(*(uint16_u *)v56 == 0xffff), 0)) {
                if (__builtin_expect(!!((v4->f0x19_8 & 8) != 0), 0)) {
                    sub_140135d00(local_1a8, local_1b8);
                }
                v57 = *(uint128_t *)local_1a8;
                local_f8 = *(uint128_t *)local_1b8;
                local_108 = v57;
                v58 = (uint64_t)&local_108;
                v59 = (uint64_t)&local_f8;
            } else {
                v60 = (struct s_144e9f410_39 *)sub_144f0eb80(*(uint32_u *)v25, a4);
                if (v60 == NULL) goto continue_b8;
                v61 = *(uint16_u *)v56;
                v62 = *(uint128_t *)local_1b8;
                v63 = *(uint128_t *)local_1a8;
                v64 = ((v61 >> 2) * 0x5817) >> 21;
                v65 = (void *)((uint64_t)(v64 * 0xfffffe8c + v61) * 44 + *(uint64_u *)(*(uint64_u *)(v60->f0x98_64 + 16) + (v64 << 4)));
                local_148 = v62;
                local_138 = v63;
                if (__builtin_expect(!!((uint8_t)sub_144e9ff60(a1, *(uint64_u *)&local_1a8[24], a3, v4, v65, v5, v60, &local_138, &local_148, a4) == 0), 1)) {
                    v66 = (struct s_144e9f410_41 *)sub_144e9fbf0(a1->f0x15910_64, v65, 0);
                    if (v66 == NULL) goto continue_b8;
                    v67 = v66->f0xc_32;
                    if (v67 == *(uint32_u *)(a1->f0x15910_64 + 0x1ca060) || v67 == *(uint32_u *)&local_1a8[20]) goto continue_b8;
                    v66->f0xc_32 = *(uint32_u *)&local_1a8[20];
                    v68 = a3->f0xf4_32;
                    v69 = *(uint128_t *)((void *)a3 + 176);
                    local_168 = v63;
                    local_158 = v69;
                    v70 = sub_144ea1210(&local_158, v68, &local_168);
                    local_188 = v62;
                    local_178 = v69;
                    v71 = sub_144ea1210(&local_178, v68, &local_188);
                    v72 = a1->f0x0_f32;
                    if (__builtin_expect(!!(!(v72 > f32_max_x86(as_f32((uint32_t)(v70 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v70)))), 0)) {
                        if (!(v72 > f32_max_x86(as_f32((uint32_t)(v71 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v71)))) {
                            v73 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)&local_178 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v70))), (uint8_t)(0.0f > as_f32((uint32_t)v71)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v70, v71, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v74 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
                            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v73), v74)), 0)) {
                                if (!f32_unordered(as_f32((uint32_t)v73), v74)) goto continue_b8;
                            }
                        }
                    }
                    if ((uint8_t)sub_144e9fd40(a3, v65, v60) == 0) goto continue_b8;
                    v75 = a1->f0x14d00_32;
                    if (v75 > 383) goto continue_b8;
                    *(ptr_u *)((void *)a1 + ((uint64_t)v75 << 3) + 0x14d08) = v65;
                    a1->f0x14d00_32 = v75 + 1;
                    goto continue_b8;
                }
                v76 = *(uint128_t *)local_1a8;
                local_118 = *(uint128_t *)local_1b8;
                local_128 = v76;
                v58 = (uint64_t)&local_128;
                v59 = (uint64_t)&local_118;
            }
            sub_144ea0c90(a1, a3, v58, v59);
        continue_b8:
            v77 = v4->f0x4_32;
            v9 = v77;
            v10 = v19;
        } while (v19 < (v9 & 0xf));
    continue_b1:
        v78 = a1->f0x14d00_32;
        v3 = v78;
    } while (v78 != 0);
    return;
}

void *sub_144e9fbf0(struct s_144e9fbf0_0 *a1, uint64_t a2, void *a3)
{
    struct s_144e9fbf0_32 *v1;
    uint32_t v2, v8, v10, v11;
    bool v3;
    struct s_144e9fbf0_33 *v4;
    void *v5, *v7;
    int32_t v6;
    uint64_t v9, v13, v14;
    struct s_144e9fbf0_34 *v12;

    v1 = (struct s_144e9fbf0_32 *)a1->f0xf0010_64;
    v2 = v1->f0x8_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)(v1->f0x0_64 + ((a2 % v2) << 3));
        for (;;) {
            if (v4 == NULL) break;
            if (v4->f0x0_64 != a2) goto continue_144e9fc42;
            v5 = (void *)v4 + 8;
            if (a3 != NULL) {
                *(uint8_t *)a3 = 1;
            }
            return v5;
        continue_144e9fc42:
            v4 = (struct s_144e9fbf0_33 *)v4->f0x20_64;
        }
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(uint8_t *)a3 = 0;
    }
    v6 = v1->f0x10_32;
    if (__builtin_expect(!!(v6 >= (int32_t)a1->f0xf001c_32), 1)) {
        return NULL;
    }
    v7 = (void *)((uint64_t)a1 + 0x1da6d0);
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    if (__builtin_expect(!!(v3), 0)) {
        v8 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v8;
        v1->f0x0_64 = v1->f0x18_64;
        if (v8 != 0) {
            v9 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v9 << 3)) = 0;
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        v1->f0x38_8 = 1;
        v10 = v8;
    } else {
        v10 = v2;
    }
    v11 = v6 + 1;
    v1->f0x10_32 = v11;
    if (__builtin_expect(!!(v11 == v10), 0)) {
        sub_142575f20(v1);
        v10 = v1->f0x8_32;
    }
    v13 = (a2 % v10) << 3;
    v12 = (struct s_144e9fbf0_34 *)v1->f0x28_64;
    v14 = *(uint64_u *)(v1->f0x0_64 + v13);
    v1->f0x28_64 = v12->f0x0_64;
    v12->f0x0_64 = a2;
    sub_144e9fd20((void *)v12 + 8);
    v12->f0x20_64 = v14;
    *(ptr_u *)(v1->f0x0_64 + v13) = v12;
    return (void *)(*(uint64_u *)(v1->f0x0_64 + v13) + 8);
}

struct s_144e9fd20_0 *sub_144e9fd20(struct s_144e9fd20_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 0xf808;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = 0;
    return a1;
}

int8_t sub_144e9fd40(struct s_144e9fd40_0 *a1, struct s_144e9fd40_1 *a2, struct s_144e9fea0_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_48;

    if ((int16_t)a1->f0xf8_16 < (int16_t)a2->f0xe_16 && (int16_t)a1->f0xfc_16 < (int16_t)a2->f0x12_16 && (int16_t)a1->f0x100_16 < (int16_t)a2->f0x16_16 && (int16_t)a2->f0xc_16 < (int16_t)a1->f0xfa_16) {
        if ((int16_t)a2->f0x10_16 < (int16_t)a1->f0xfe_16 && (int16_t)a2->f0x14_16 < (int16_t)a1->f0x102_16) {
            sub_144e9fea0(a3, a2, &local_48);
            v1 = *(uint128_t *)((void *)a1 + 192);
            v2 = local_48;
            v3 = *(uint128_t *)((void *)a1 + 16);
            v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v3), v1), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v9 = rcpps(v8);
            v10 = v_fsub32x4(v_fmuladd32x4(v1, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3), v2);
            v11 = v_shuffle64x2(v10, v10, 1, 2);
            return 2.0f >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11));
        }
    }
    return 0;
}

void sub_144e9fea0(struct s_144e9fea0_0 *a1, struct s_144e9fea0_1 *a2, struct s_144e9fea0_2 *a3)
{
    uint128_t xmm1;
    uint128_t xmm2;
    struct s_144e9fea0_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4;

    if ((a1->f0x10_8 & 4) != 0 || (a2->f0x9_8 & 0x10) != 0) {
        v1 = (struct s_144e9fea0_32 *)a1->f0x98_64;
        v2 = a2->f0x24_8;
        sub_1450deea0(a1, (uint32_t)(((uint64_t)a2 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v2 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2)), a3); return;
    }
    v3 = ((float)(int32_t)(int16_t)a2->f0x16_16 + (float)(int32_t)(int16_t)a2->f0x14_16) * 0.5f;
    v4 = v_sitof32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)a2->f0xc_16, a2->f0x10_16, 16, 16)));
    a3->f0x0_64 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x1c_32)), u128(0x3b8000003b800000, 0x3b8000003b800000)), v_fsub32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int32_t)(int16_t)a2->f0xe_16), 0, 32), insert128(xmm2, as_u32((float)(int32_t)(int16_t)a2->f0x12_16), 0, 32), 0, 4, 2, 3), v4), v4);
    a3->f0x8_f32 = v3;
    return;
}

uint64_t sub_144e9ff60(struct s_144e9ff60_0 *a1, void *a2, struct s_144e9ff60_2 *a3, struct s_144e9ff60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v5;
    uint64_t v2, v19, v37, v44, v49, v50, v51, v94, v96, v106, v109, v124, v127;
    struct s_144e9ff60_33 *v3;
    struct s_144e9ff60_32 *v4;
    uint32_t v6, v7, v9, v13, v16, v17, v21, v36, v42, v43, v45, v46, v47, v54, v59, v62, v65, v93, v95,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v111, v114, v118, v121;
    void *v8, *v14, *v15, *v22, *v23, *v38, *v48, *v55, *v60, *v61, *v66, *v67;
    uint16_t v10, v18, v56, v63;
    bool v11, v57;
    uint128_t v12, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v39, v40, v52, v53, v58, v64,
        v79, v84, v87, v88, v89, v90, v129, v130, v131;
    float v34, v35, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v85, v86, v91,
        v92, v132;
    struct s_144e9ff60_39 *v41;
    struct s_144e9ff60_44 *v68;
    uint8_t v107, v110, v113, v116, v117, v120, v123, v125, v126;
    struct s_144e9ff60_34 *v112, *v119;
    struct s_144e9ff60_35 *v115, *v122;
    int8_t v128;
    uint8_t local_108[12];
    uint8_t local_f8[12];

    v1 = a4->f0x18_32;
    if (((uint32_t)v1 & 0x800) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144e9ff60_33 *)a5;
    v4 = (struct s_144e9ff60_32 *)a7;
    v5 = v3->f0x18_32;
    v6 = (uint32_t)v5 & 0x800;
    if (__builtin_expect(!!(((a6 != (uint64_t)v4) | (v6 == 0)) == 0), 0)) {
        v7 = v3->f0x4_32;
        v8 = *(ptr_u *)(v4->f0x80_64 + 16);
        v9 = v7 >> 4;
        v10 = *(uint16_u *)(*(uint64_u *)(v8 + ((v7 >> 13) & 0x7f0)) + ((uint64_t)(v9 & 0x1fff) << 1));
        v11 = ((uint8_t)v4->f0x10_32 & 1) == 0;
        if (v11) {
            v12 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v10 << 4));
        } else {
            v13 = (((uint32_t)v10 >> 1) * 0xc00d) >> 26;
            v14 = *(ptr_u *)(*(uint64_u *)(v4->f0x70_64 + 16) + (v13 << 4));
            if (v14 == NULL) {
                v12 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v10 << 4));
            } else {
                v15 = v14 + (uint64_t)(v10 + v13 * 0xfffff556) * 6;
                v12 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v15, *(uint16_u *)(v15 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v4->f0xe0_64);
            }
        }
        v16 = v9 & 0xfffff;
        v17 = v16 + 1;
        v18 = *(uint16_u *)(*(uint64_u *)(v8 + (v17 >> 13 << 4)) + ((uint64_t)(v17 & 0x1fff) << 1));
        if (v11) {
            v19 = (uint32_t)v18 << 4;
            v20 = *(uint128_t *)(v4->f0x78_64 + v19);
        } else {
            v21 = (((uint32_t)v18 >> 1) * 0xc00d) >> 26;
            v22 = *(ptr_u *)(*(uint64_u *)(v4->f0x70_64 + 16) + (v21 << 4));
            if (v22 == NULL) {
                v19 = (uint32_t)v18 << 4;
                v20 = *(uint128_t *)(v4->f0x78_64 + v19);
            } else {
                v23 = v22 + (uint64_t)(v18 + v21 * 0xfffff556) * 6;
                v19 = v4->f0xe0_64;
                v20 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v19);
            }
        }
        v24 = v_fsub32x4(v20, v12);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v27) > 1e-6f)) {
            v2 = (v19 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v28 = rsqrtps(v27);
        v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(*(uint128_t *)a8, v12)), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a9, v12), v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        *(float_u *)local_f8 = v34;
        *(float_u *)local_108 = v35;
        if (v34 > v35) {
            sub_144e9ec20(local_f8, local_108);
        }
        v36 = mulhi_u32(v16, 0x300301);
        v37 = *(uint64_u *)(*(uint64_u *)(v4->f0x88_64 + 16) + (v36 << 4)) + (uint64_t)(v36 * 0xfffffaab + v16) * 12;
        v38 = (void *)(v37 + 4);
        if (*(uint16_u *)v38 == 0xffff) {
            v39 = 0xff7fffff;
            v40 = 0x7f7fffff;
            v2 = (uint32_t)(v_fcmp_olt32x4(v39, (uint128_t)*(uint32_u *)local_f8) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_108, v40));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v41 = (struct s_144e9ff60_39 *)sub_144f0eb80(*(uint32_u *)v37, a10);
        if (v41 == NULL) {
            v39 = 0xff7fffff;
            v40 = 0x7f7fffff;
            v2 = (uint32_t)(v_fcmp_olt32x4(v39, (uint128_t)*(uint32_u *)local_f8) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_108, v40));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v42 = *(uint16_u *)v38;
        v43 = ((v42 >> 2) * 0x5817) >> 21;
        v44 = *(uint64_u *)(*(uint64_u *)(v41->f0x98_64 + 16) + (v43 << 4)) + (uint64_t)(v43 * 0xfffffe8c + v42) * 44;
        if ((*(uint8_t *)(v44 + 25) & 8) == 0) {
            v39 = 0xff7fffff;
            v40 = 0x7f7fffff;
            v2 = (uint32_t)(v_fcmp_olt32x4(v39, (uint128_t)*(uint32_u *)local_f8) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_108, v40));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v45 = *(uint32_u *)(v44 + 4);
        v46 = v45 & 0xf;
        if (v46 < 2) {
            v39 = 0xff7fffff;
            v40 = 0x7f7fffff;
            v2 = (uint32_t)(v_fcmp_olt32x4(v39, (uint128_t)*(uint32_u *)local_f8) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_108, v40));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v47 = (v45 >> 4) & 0xfffff;
        v48 = *(ptr_u *)(v41->f0x88_64 + 16);
        v49 = (uint64_t)v47 + 1;
        v50 = (uint64_t)v47 * 12 + 12;
        v51 = 1;
        v52 = 0x7f7fffff;
        v53 = 0xff7fffff;
        do {
            v54 = v47 + v51;
            if (*(uint32_u *)(*(uint64_u *)(v48 + ((v54 / 1365) << 4)) + (v50 - v49 / 1365 * 0x3ffc)) == -1) goto continue_b87;
            v55 = *(ptr_u *)(v41->f0x80_64 + 16);
            v56 = *(uint16_u *)(*(uint64_u *)(v55 + (v54 >> 13 << 4)) + ((uint64_t)(v54 & 0x1fff) << 1));
            v57 = ((uint8_t)v41->f0x10_32 & 1) == 0;
            if (__builtin_expect(!!(v57), 1)) {
                v58 = *(uint128_t *)(v41->f0x78_64 + ((uint32_t)v56 << 4));
            } else {
                v59 = (((uint32_t)v56 >> 1) * 0xc00d) >> 26;
                v60 = *(ptr_u *)(*(uint64_u *)(v41->f0x70_64 + 16) + (v59 << 4));
                if (v60 == NULL) {
                    v58 = *(uint128_t *)(v41->f0x78_64 + ((uint32_t)v56 << 4));
                } else {
                    v61 = v60 + (uint64_t)(v56 + v59 * 0xfffff556) * 6;
                    v58 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v61, *(uint16_u *)(v61 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v41 + 96)), *(uint128_u *)v41->f0xe0_64);
                }
            }
            v62 = (uint8_t)(v51 + 1) % (uint8_t)v46 + v47;
            v63 = *(uint16_u *)(*(uint64_u *)(v55 + (v62 >> 13 << 4)) + ((uint64_t)(v62 & 0x1fff) << 1));
            if (v57) {
                v64 = *(uint128_t *)(v41->f0x78_64 + ((uint32_t)v63 << 4));
            } else {
                v65 = (((uint32_t)v63 >> 1) * 0xc00d) >> 26;
                v66 = *(ptr_u *)(*(uint64_u *)(v41->f0x70_64 + 16) + (v65 << 4));
                if (v66 == NULL) {
                    v64 = *(uint128_t *)(v41->f0x78_64 + ((uint32_t)v63 << 4));
                } else {
                    v67 = v66 + (uint64_t)(v63 + v65 * 0xfffff556) * 6;
                    v64 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v67, *(uint16_u *)(v67 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v41 + 96)), *(uint128_u *)v41->f0xe0_64);
                }
            }
            v68 = (struct s_144e9ff60_44 *)v41->f0xa0_64;
            if (v68 != NULL) {
                v69 = v68->f0x0_f32;
                v70 = as_f32((uint32_t)v58) - v69;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)) {
                    v58 = v_shuffle32x4(v58, (uint128_t)as_u32(v69), 4, 1, 2, 3);
                } else {
                    v71 = v68->f0x10_f32;
                    v72 = as_f32((uint32_t)v58) - v71;
                    if (0.1f >= f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72)) {
                        v58 = v_shuffle32x4(v58, (uint128_t)as_u32(v71), 4, 1, 2, 3);
                    }
                }
                v73 = v68->f0x4_f32;
                v74 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                v75 = v74 - v73;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75)) {
                    v58 = v_shuffle32x4(v58, (uint128_t)as_u32(v73), 0, 4, 2, 3);
                } else {
                    v76 = v68->f0x14_f32;
                    v77 = v74 - v76;
                    if (0.1f >= f32_max_x86(as_f32(as_u32(v77) ^ 0x80000000), v77)) {
                        v58 = v_shuffle32x4(v58, (uint128_t)as_u32(v76), 0, 4, 2, 3);
                    }
                }
                v78 = as_f32((uint32_t)v64) - v69;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78)) {
                    v79 = (uint128_t)as_u32(v69);
                } else {
                    v80 = v68->f0x10_f32;
                    v81 = as_f32((uint32_t)v64) - v80;
                    if (!(0.1f >= f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81))) goto L_b83;
                    v79 = (uint128_t)as_u32(v80);
                }
                v64 = v_shuffle32x4(v64, v79, 4, 1, 2, 3);
            L_b83:
                v82 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
                v83 = v82 - v73;
                if (0.1f >= f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83)) {
                    v84 = (uint128_t)as_u32(v73);
                } else {
                    v85 = v68->f0x14_f32;
                    v86 = v82 - v85;
                    if (!(0.1f >= f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86))) goto L_b86;
                    v84 = (uint128_t)as_u32(v85);
                }
                v64 = v_shuffle32x4(v64, v84, 0, 4, 2, 3);
            }
        L_b86:
            v87 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v58, v12), v29), 0, 0, 1, 2, 7);
            v88 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v64, v12), v29), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
            v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
            v52 = insert128(v52, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v52), v91), v92)), 0, 32);
            v53 = insert128(v53, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v53), v91), v92)), 0, 32);
        continue_b87:
            v93 = (uint32_t)v51 + 1;
            v49 = v49 + 1;
            v50 = v50 + 12;
            v51 = v93;
        } while (v46 != v93);
        v39 = insert128(v53, as_u32(as_f32((uint32_t)v53) + 0.1f), 0, 32);
        v40 = insert128(v52, as_u32(as_f32((uint32_t)v52) + -0.1f), 0, 32);
        v2 = (uint32_t)(v_fcmp_olt32x4(v39, (uint128_t)*(uint32_u *)local_f8) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_108, v40));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v94 = a1->f0x98a0_64;
    if (((uint32_t)v94 & 0x100000) != 0) {
        v95 = a3->f0x118_32 ^ a3->f0x114_32;
        if (((uint8_t)v95 & 1) == 0) {
            if ((a4->f0x23_8 & 1) == 0) {
                v2 = ((uint64_t)v95 & 0xffffffffffffff00) | 1;
                if ((v3->f0x23_8 & 1) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    if (((uint32_t)v94 & 0x100) != 0) {
        if (v5 > -1) {
            v4 = (struct s_144e9ff60_32 *)(uint64_t)(uint32_t)v1;
        } else if (v1 < 0) {
            v4 = (struct s_144e9ff60_32 *)(uint64_t)(uint32_t)v1;
        } else if (((a3->f0x118_32 ^ a3->f0x114_32) & 2) != 0) {
            v4 = (struct s_144e9ff60_32 *)(uint64_t)(uint32_t)v1;
        } else {
            sub_144e9fea0(a6, a4, local_f8);
            ((void (*)(FD_ANYARGS))sub_144e9fea0)(v4, v3, local_108,   &v96);
            if (*(float_u *)&local_f8[8] - *(float_u *)&local_108[8] > 0.4f) {
                v2 = (v96 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v94 = a1->f0x98a0_64;
        }
    } else {
        v4 = (struct s_144e9ff60_32 *)(uint64_t)(uint32_t)v1;
    }
    if ((int16_t)v94 < 0) {
        v97 = a3->f0x118_32 ^ a3->f0x114_32;
        if (((uint8_t)v97 & 4) == 0) {
            if ((int8_t)a4->f0x1a_8 >= 0) {
                v2 = ((uint64_t)v97 & 0xffffffffffffff00) | 1;
                if ((int8_t)v3->f0x1a_8 <= -1) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    if ((int8_t)v94 <= -1) {
        if ((int8_t)a4->f0x8_8 < 0) {
            v98 = (a4->f0x18_32 >> 17) & 7;
            v4 = (struct s_144e9ff60_32 *)(uint64_t)(v98 < 4 ? v98 : 4);
        } else {
            v4 = NULL;
        }
        v99 = a1->f0x98a8_32;
        if (__builtin_expect(!!((uint32_t)(uint64_t)v4 < v99), 0)) {
            if ((int8_t)v3->f0x8_8 < 0) {
                v100 = (v3->f0x18_32 >> 17) & 7;
                v4 = (struct s_144e9ff60_32 *)(uint64_t)(v100 < 4 ? v100 : 4);
            } else {
                v4 = NULL;
            }
            if (__builtin_expect(!!((uint32_t)(uint64_t)v4 >= v99), 0)) {
                v19 = v99;
                v2 = (v19 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if ((v94 & 0x100000000) != 0) {
        v101 = a3->f0x118_32 ^ a3->f0x114_32;
        if (((uint8_t)v101 & 0x20) == 0) {
            v102 = a4->f0x20_32 & 0x20000000;
            v103 = v3->f0x20_32;
            v2 = ((uint64_t)v101 & 0xffffffffffffff00) | 1;
            if ((uint8_t)(v102 >> 29) == (uint8_t)!((v103 >> 29) & 1)) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v104 = v102 & v103;
            if (v104 != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (struct s_144e9ff60_32 *)(uint64_t)v104;
        }
    }
    if ((v94 >> 33) & 1) {
        v105 = a3->f0x118_32 ^ a3->f0x114_32;
        if ((v105 & 0x100) == 0) {
            v19 = ((uint64_t)v105 & 0xffffffffffffff00) | 1;
            if ((a4->f0x2a_8 & 2) != 0) {
                v106 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a4->f0x23_8 & 8) >> 3);
            } else {
                v106 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if ((v3->f0x2a_8 & 2) != 0) {
                v19 = ((uint64_t)v105 & 0xffffffffffffff00) | ((v3->f0x23_8 & 8) >> 3);
            }
            v107 = (uint8_t)v106 & (uint8_t)v19;
            if (v107 != 1) {
                v2 = (v19 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (struct s_144e9ff60_32 *)((v106 & 0xffffffffffffff00) | v107);
        }
    }
    if ((v94 >> 34) & 1) {
        v108 = a3->f0x118_32 ^ a3->f0x114_32;
        if (!((v108 >> 8) & 1)) {
            v109 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
            if ((a4->f0x2a_8 & 4) == 0) {
                v110 = 1;
            } else {
                v110 = (a4->f0x23_8 & 8) >> 3;
            }
            if ((v3->f0x2a_8 & 4) != 0) {
                v109 = ((uint64_t)v108 & 0xffffffffffffff00) | ((v3->f0x23_8 & 8) >> 3);
            }
            v2 = (v109 & 0xffffffffffffff00) | 1;
            if ((v110 & (uint8_t)v109) != 1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if (((uint32_t)v94 & 0x80000) != 0) {
        v111 = a3->f0x118_32;
        v112 = (struct s_144e9ff60_34 *)a3->f0x120_64;
        if (v112 == NULL) {
            v113 = 0;
        } else {
            v113 = ((v112->f0x118_32 ^ v112->f0x114_32) & 0x10) >> 4;
        }
        v114 = v111 ^ a3->f0x114_32;
        v115 = (struct s_144e9ff60_35 *)a3->f0x128_64;
        if (v115 == NULL) {
            v116 = 0;
        } else {
            v116 = ((v115->f0x118_32 ^ v115->f0x114_32) & 0x10) >> 4;
        }
        v117 = ((uint8_t)v114 >> 4) | v113;
        v19 = ((uint64_t)v114 & 0xffffffffffffff00) | v117;
        if ((v117 & 1) == 0 && v116 == 0) {
            if ((a4->f0x1b_8 & 8) != 0 && (v3->f0x1b_8 & 8) == 0) {
                v2 = (v19 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if (((uint32_t)v94 & 0x200000) != 0) {
        v118 = a3->f0x118_32;
        v119 = (struct s_144e9ff60_34 *)a3->f0x120_64;
        if (v119 == NULL) {
            v120 = 0;
        } else {
            v120 = ((v119->f0x118_32 ^ v119->f0x114_32) >> 9) & 1;
        }
        v121 = v118 ^ a3->f0x114_32;
        v122 = (struct s_144e9ff60_35 *)a3->f0x128_64;
        if (v122 == NULL) {
            v123 = 0;
        } else {
            v123 = ((v122->f0x118_32 ^ v122->f0x114_32) >> 9) & 1;
        }
        v124 = v121 >> 9;
        if ((((uint8_t)(v121 >> 9) | v120) & 1) == 0 && v123 == 0) {
            if ((a4->f0x26_8 & 0x40) != 0) {
                v2 = (v124 & 0xffffffffffffff00) | 1;
                if ((v3->f0x26_8 & 0x40) == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    if (((uint8_t)v94 & 0x20) != 0) {
        if (((uint8_t)(a3->f0x118_32 ^ a3->f0x114_32) & 0x40) == 0) {
            v125 = *(uint8_t *)(a2 + 136);
            v126 = *(uint8_t *)(a2 + 137);
            v127 = sub_144ea0c40(a4->f0x28_32, v126, v125);
            v19 = sub_144ea0c40(v3->f0x28_32, v126, v125);
            if (__builtin_expect(!!((uint8_t)v19 == 0 && (uint8_t)v127 != 0), 0)) {
                v2 = (v19 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if (((uint32_t)v94 & 0x20000) != 0) {
        v128 = a3->f0x118_8 ^ a3->f0x114_8;
        if (v128 >= 0) {
            if (__builtin_expect(!!((a4->f0x1b_8 & 2) == 0 && (v3->f0x1b_8 & 2) != 0), 0)) {
                v19 = (uint8_t)v128;
                v2 = (v19 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    if (((uint32_t)v94 & 0x8000000) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((a4->f0x23_8 & 4) != 0 || (v3->f0x23_8 & 4) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v129 = *(uint128_t *)sub_144ea0c70(a4->f0x24_32);
    v130 = v_shuffle32x4(v_fmul32x4(v129, *(uint128_u *)sub_144ea0c70(v3->f0x24_32)), 0, 0, 1, 2, 7);
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    if (!(*(float_u *)(a1->f0x15910_64 + 0x1df124) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))))) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144e9fea0(a6, a4, local_f8);
    ((void (*)(FD_ANYARGS))sub_144e9fea0)(a7, v3, local_108,   &v19);
    v132 = *(float_u *)&local_108[8] - *(float_u *)&local_f8[8];
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v132) ^ u128(0x8000000080000000, 0x8000000080000000))), v132) > 1.0f)), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (v19 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_144ea0c40(uint32_t a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(((uint8_t)a1 & 0x3e) != 0), 0)) {
        return (((a1 & 0x7c0) == 0) & a2) | (((a1 & 0xf800) != 0) & a3);
    }
    return 1;
}

void *sub_144ea0c70(uint32_t a1)
{
    return (void *)&g_147648980 + ((a1 >> 4) & 0xff0);
}

void sub_144ea0c90(void *a1, struct s_144ea0c90_1 *a2, struct s_144ea0c90_2 *a3, struct s_144ea0c90_3 *a4)
{
    int32_t v1, v26, v28;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v29, v32, v33, v35,
        v36, v37, v38, v40, v41, v43;
    void *v3;
    float v8, v18, v19, v20, v21, v22, v24, v25, v34, v39, v42;
    uint8_t v27, v30, v31;
    uint64_t v44, v45, v46, v47;
    uint32_t local_1d0;
    uint8_t local_1cc[4];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a2->f0xf4_32;
    v2 = *(uint128_t *)a3;
    v3 = (void *)a2 + 176;
    v4 = *(uint128_t *)v3;
    local_1a8 = v2;
    local_198 = v4;
    v5 = sub_144ea1210(&local_198, v1, &local_1a8);
    v6 = *(uint128_t *)a4;
    local_1c8 = v6;
    local_1b8 = v4;
    v7 = sub_144ea1210(&local_1b8, v1, &local_1c8);
    v8 = *(float_u *)a1;
    if (f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)) > v8 && f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) > v8) {
        return;
    }
    v9 = v_fsub32x4(v6, v2);
    v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v10, 0, 1, -1, 4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    if (__builtin_expect(!!((uint8_t)sub_144ea2c20(&local_1d0, local_1cc, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), (uint32_t)v6, (uint32_t)(v6 >> 32), a2->f0x10_32, a2->f0x14_32, a2->f0x20_32, a2->f0x24_32) != 0), 0)) {
        v16 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
        v21 = as_f32(local_1d0);
        v22 = 1.0f - v21;
        v23 = insert128(0x3f800000, as_u32(v22), 0, 32);
        if (0.0f > as_f32((uint32_t)v5)) {
            v22 = v21;
        }
        v24 = v20 * as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), v23, (uint128_t)as_u32(v21)));
        v25 = v20 * v22;
        v26 = ((uint64_t)&local_1d0 & 0xffffffffffffff00) | (uint8_t)(v24 > 0.125f);
        v27 = v25 > 0.125f;
        if (v25 > 0.0f) {
            if (0.125f > v25) {
                v28 = 1;
                goto L_b5;
            }
        }
        if (v24 > 0.0f && 0.125f > v24) {
            v28 = 0xffffffff;
            goto L_b5;
        }
    } else {
        v26 = ((uint64_t)&local_1d0 & 0xffffffffffffff00) | 1;
        v27 = 1;
    }
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v5))), 0)) {
        v28 = (uint32_t)v_fcmp_olt32x4(0, v5) & (uint32_t)v_fcmp_olt32x4(0, v7) & 1;
    } else if (0.0f > as_f32((uint32_t)v7)) {
        v28 = 0xffffffff;
    } else {
        v28 = (uint32_t)v_fcmp_olt32x4(0, v5) & (uint32_t)v_fcmp_olt32x4(0, v7) & 1;
    }
L_b5:
    v29 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v30 = 1;
    v31 = 1;
    a3->f0xc_32 = 0;
    a4->f0xc_32 = 0;
    if (as_f32((uint32_t)v5) >= -0.005f && as_f32((uint32_t)v7) >= -0.005f && (uint8_t)v26 != 0) {
        v32 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v3), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        if (__builtin_expect(!!(0.5f >= v34), 1)) {
            local_d8 = *(uint128_t *)a4;
            local_e8 = *(uint128_t *)a3;
            local_158 = v29;
            sub_144ea1230(a2, 1, &local_e8, &local_d8, &local_158, v28, 0.0f >= v34, a1);
            v26 = v26;
            v31 = 0;
        }
    }
    v35 = v_fcmp_ole32x4(v7, 0x3ba3d70a);
    v36 = v_fcmp_ole32x4(v5, 0x3ba3d70a);
    if (((uint8_t)((uint32_t)v36 & (uint32_t)v35) & v27) == 1) {
        v37 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v3), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        if (v39 >= -0.5f) {
            local_f8 = *(uint128_t *)a4;
            local_108 = *(uint128_t *)a3;
            local_168 = v29;
            sub_144ea1230(a2, 0, &local_108, &local_f8, &local_168, v28, v39 >= 0.0f, a1);
            v30 = 0;
            v26 = v26;
        }
    }
    if (((uint8_t)(v36 & v_fcmp_ole32x4(0xbba3d70a, v7)) & 1) == 0) {
        if (((uint8_t)(v35 & v_fcmp_ole32x4(0xbba3d70a, v5)) & 1) == 0) {
            return;
        }
    }
    v40 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    if (__builtin_expect(!!((v27 & v30 & (v42 > 0.0f)) == 1), 1)) {
        v43 = *(uint128_t *)a4;
        v44 = (uint64_t)local_118;
        v45 = (uint64_t)local_128;
        v46 = (uint64_t)local_188;
        v47 = 0;
    } else {
        if (((uint8_t)v26 & v31 & (0.0f > v42)) != 1) {
            return;
        }
        v43 = *(uint128_t *)a4;
        v44 = (uint64_t)local_138;
        v45 = (uint64_t)local_148;
        v46 = (uint64_t)local_178;
        v47 = 1;
    }
    *(uint128_t *)v45 = *(uint128_t *)a3;
    *(uint128_t *)v44 = v43;
    *(uint128_t *)v46 = v29;
    sub_144ea1230(a2, v47, v45, v44, v46, 0, 1, a1);
    return;
}

float sub_144ea1210(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) + a2;
}

__regs_t sub_144ea1230(struct s_144ea1230_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint128_t v1, v2, v3, v5, v7, v10, v11, v12, v16, v18, v19, v21, v26, v27, v28, v29, v30, v31;
    uint64_t v4, v6, v8, v9, v32;
    uint8_t v13;
    void *v14, *v23, *v24;
    int32_t v15, v17;
    bool v20;
    float v22;
    int32_t v25;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm13;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = a2;
    v5 = *(uint128_t *)a5;
    local_158 = v1;
    local_148 = v3;
    local_168 = v2;
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_144ea15d0)(&local_148, &local_158, &local_168, &local_178, 0xbccccccd, 0xbccccccd,   &v7);
    v8 = (uint32_t)v6;
    v9 = *(int32_u *)(g_146759b64 + (v8 << 2)) + (uint64_t)g_146759b64;
    switch (v8) {
    case 0:
        v10 = v1;
        v11 = v2;
        break;
    case 1:
        v10 = local_178;
        v11 = v2;
        break;
    case 2:
        v10 = v1;
        v11 = local_178;
        break;
    case 3:
        return __regs(  v9,   v7);
    default:
        __indirect_jump(__undef64(),   v9,   g_146759b64,   &local_158,   v4,   a1,   &local_168,   &local_178,   r10,   r11);
    }
    v12 = *(uint128_t *)((void *)a1 + 64);
    local_e8 = v10;
    local_d8 = v12;
    local_f8 = v11;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144ea15d0)(&local_d8, &local_e8, &local_f8, &local_178, 0, 0,   &v7);
    if (__builtin_expect(!!((uint32_t)v9 == 3), 1)) {
        return __regs(  v9,   v7);
    }
    v13 = a7;
    if (__builtin_expect(!!((uint32_t)v9 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)v9 != 1), 0)) {
            v11 = local_178;
        } else {
            v10 = local_178;
        }
    }
    v14 = (void *)a8;
    if (__builtin_expect(!!(v13 != 0), 1)) {
        v15 = a1->f0xf4_32;
        v16 = *(uint128_t *)((void *)a1 + 176);
        v17 = a6;
        local_118 = v10;
        local_108 = v16;
        v18 = sub_144ea1210(&local_108, v15, &local_118);
        local_138 = v11;
        local_128 = v16;
        v19 = sub_144ea1210(&local_128, v15, &local_138);
        v20 = a2 != 0;
        if (__builtin_expect(!!(v20), 1)) {
            if (v17 != 1 && !(as_f32((uint32_t)v18) >= 0.0f)) goto L_b17;
        } else if (v17 != -1 && !(0.0f >= as_f32((uint32_t)v18))) goto L_b14;
        if (*(float_u *)v14 >= f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), as_f32((uint32_t)v18))) {
            local_b8 = v10;
            sub_144ea1720(v14 + v4 * 0x4820 + 0xd4c0, &local_b8);
        }
        if (!v20) {
        L_b14:
            if (v17 == -1) goto L_b19;
            if (0.0f >= as_f32((uint32_t)v19)) goto L_b19;
            v7 = 0;
            goto L_b21;
        }
    L_b17:
        if (v17 != 1) {
            if (!(as_f32((uint32_t)v19) >= 0.0f)) {
                v7 = 0;
                goto L_b21;
            }
        }
    L_b19:
        v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v19));
        if (!(*(float_u *)v14 >= v22)) {
            v7 = insert128(v21, as_u32(v22), 0, 32);
        } else {
            local_c8 = v11;
            ((void (*)(FD_ANYARGS))sub_144ea1720)(v14 + v4 * 0x4820 + 0xd4c0, &local_c8,   &v7);
        }
    }
L_b21:
    v23 = v14 + v4 * 0x4820;
    v24 = v23 + 0xd4b0;
    v25 = *(uint32_u *)v24;
    if (__builtin_expect(!!(v25 == 192), 1)) {
        return __regs(  v25,   v7);
    }
    v26 = v_fsub32x4(v2, v1);
    *(uint32_u *)v24 = v25 + 1;
    v9 = (int64_t)v25 * 80;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmul32x4(v26, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    v7 = v_fadd32x4(v2, v31);
    v32 = (uint64_t)v23 + 0x98b0 + v9;
    *(uint128_t *)v32 = v_fsub32x4(v1, v31);
    *(uint128_t *)(v32 + 16) = v7;
    *(uint128_t *)(v32 + 32) = v10;
    *(uint128_t *)(v32 + 48) = v11;
    *(uint128_t *)(v32 + 64) = v5;
    return __regs(  v9,   v7);
}

uint64_t sub_144ea15d0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v19;
    float v9, v10, v11, v12, v16, v17;
    bool v13, v15, v18;
    uint64_t v14;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v4) - as_f32(a5) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v10 = as_f32((uint32_t)v4) - as_f32(a6) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v9 != 0.0f && v10 != 0.0f), 1)) {
        v11 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
        v12 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
        v13 = f32_unordered(v11, v12);
        if (__builtin_expect(!!(!f32_lessgreater(v11, v12) && !v13), 0)) {
            v14 = 0;
            v15 = !(v11 > 0.0f);
            return (uint32_t)(((v14 & 0xffffffffffffff00) | (uint8_t)v15) * 3);
        }
    } else {
        v16 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), 0xbf800000, insert128(v4, (uint32_t)-(int32_t)(v9 != 0.0f), 0, 32) & 0x3f800000));
        v17 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), 0xbf800000, ~insert128(v4, (uint32_t)-(int32_t)(v10 == 0.0f), 0, 32) & 0x3f800000));
        v18 = f32_unordered(v16, v17);
        if (!f32_lessgreater(v16, v17) && !v18) {
            v14 = 0;
            v15 = !(v16 > 0.0f);
            return (uint32_t)(((v14 & 0xffffffffffffff00) | (uint8_t)v15) * 3);
        }
    }
    if (a4 != NULL) {
        v19 = (uint128_t)as_u32(v9 / (v9 - v10));
        *(uint128_t *)a4 = v_fmuladd32x4(v_fsub32x4(v3, v2), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v2);
    }
    return (uint32_t)!(v10 > v9) + 1;
}

void sub_144ea1720(void *a1, void *a2)
{
    void *v1, *v5;
    int32_t v2;
    uint64_t v3;
    uint128_t v4, v6;

    v1 = a1 + 3072;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a2;
        v5 = a1;
        v3 = 0;
        while ((v6 = *(uint128_t *)v5, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint64_t)v2 == v3), 0)) {
                v3 = (uint32_t)v2;
                break;
            }
            v5 = v5 + 16;
        }
    }
    if (((v2 == 192) | ((uint32_t)v3 != (uint32_t)v2)) == 0) {
        *(uint32_u *)v1 = v2 + 1;
        *(uint128_t *)(a1 + ((int64_t)v2 << 4)) = *(uint128_t *)a2;
    }
    return;
}

void sub_144ea17c0(struct s_144ea17c0_0 *a1, struct s_144ea17c0_1 *a2, void *a3)
{
    int32_t v1, v8, v10, v17, v23, v30, v34, v60;
    void *v2, *v6, *v16, *v18, *v21, *v29, *v32, *v35, *v36, *v37, *v42, *v51, *v62, *v72, *v79, *v85,
        *v97;
    float v3, v5, v9, v22, v39, v40, v41, v43, v45, v47, v49, v52, v54, v56, v58, v73, v95, v96, v98,
        v114, v115;
    uint128_t v4, v11, v12, v14, v15, v24, v26, v27, v28, v71, v74, v75, v76, v77, v78, v81, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113;
    int64_t v7, v31, v63;
    int32_t v13, v25, v38, v68, v70;
    uint64_t v19, v20, v33, v61, v66, v67, v69;
    bool v44, v46, v48, v50, v53, v55, v57, v59, v80, v86;
    v256_t v64;
    struct s_144ea17c0_32 *v65;
    uint8_t local_328[32];
    uint32_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[48];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xe0c0_32;
    v2 = (void *)a1 + 0x128f0;
    *(ptr_u *)&local_328[16] = a3;
    v3 = 0.01f / a2->f0xf0_f32;
    v4 = insert128(0x3c23d70a, as_u32(v3), 0, 32);
    v5 = 1.0f - v3;
    if (v1 >= 1) {
        v6 = (void *)a1 + 0xd4c0;
        v7 = 0;
        v8 = v1;
        do {
            *(uint128_t *)local_2e8 = *(uint128_t *)v6;
            if ((uint8_t)sub_144e9ec40(a2, local_2e8, &local_308) == 0) goto continue_b7;
            v9 = as_f32(local_308);
            if (*(uint32_u *)(v6 + 12) == 0) {
                v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v3), v4, insert128(0x3f800000, as_u32(f32_min_x86(v5, v9)), 0, 32)));
            }
            v10 = a1->f0x14cf0_32;
            if (v10 <= 191) {
                v11 = *(uint128_t *)v6;
                v12 = *(uint128_t *)((void *)a2 + 176);
                v13 = a2->f0xf4_32;
                v14 = v_fmuladd32x4(*(uint128_t *)((void *)a2 + 192), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16));
                local_f8 = v11;
                local_e8 = v12;
                v15 = sub_144ea1210(&local_e8, v13, &local_f8);
                a1->f0x14cf0_32 = v10 + 1;
                v16 = v2 + (int64_t)v10 * 48;
                *(uint128_t *)v16 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
                *(float_u *)(v16 + 32) = v9;
                *(float_u *)(v16 + 36) = f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15));
                *(uint32_u *)(v16 + 40) = 0xbf800000;
                v8 = a1->f0xe0c0_32;
            }
        continue_b7:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v8);
    }
    v17 = a1->f0x128e0_32;
    if (v17 >= 1) {
        v18 = (void *)a1 + 0x11ce0;
        v19 = (int64_t)v17 << 4;
        v20 = 0;
        do {
            v21 = v18 + v20;
            *(uint128_t *)local_2e8 = *(uint128_t *)v21;
            if ((uint8_t)sub_144e9ec40(a2, local_2e8, &local_308) == 0) goto continue_b15;
            v22 = as_f32(local_308);
            if (*(uint32_u *)(v21 + 12) == 0) {
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v3), v4, insert128(0x3f800000, as_u32(f32_min_x86(v5, v22)), 0, 32)));
            }
            v23 = a1->f0x14cf0_32;
            if (__builtin_expect(!!(v23 <= 191), 1)) {
                v24 = *(uint128_t *)((void *)a2 + 176);
                v25 = a2->f0xf4_32;
                v26 = v_fmuladd32x4(*(uint128_t *)((void *)a2 + 192), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16));
                v27 = *(uint128_t *)v21;
                local_118 = v27;
                local_108 = v24;
                v28 = sub_144ea1210(&local_108, v25, &local_118);
                a1->f0x14cf0_32 = v23 + 1;
                v29 = v2 + (int64_t)v23 * 48;
                *(uint128_t *)v29 = v_shuffle32x4(v26, v27, 0, 1, 2, 7);
                *(float_u *)(v29 + 32) = v22;
                *(uint32_u *)(v29 + 36) = 0xbf800000;
                *(float_u *)(v29 + 40) = f32_max_x86(as_f32((uint32_t)v28 ^ 0x80000000), as_f32((uint32_t)v28));
            }
        continue_b15:
            v20 = v20 + 16;
        } while (v19 != v20);
    }
    qsort(v2, (int64_t)(int32_t)a1->f0x14cf0_32, 48, sub_1455c3cc0);
    v30 = a1->f0x14cf0_32;
    if (v30 < 3) {
        v31 = (uint32_t)v30;
    } else {
        v32 = (void *)a1 + 0x12950;
        v33 = 0;
        v31 = (uint32_t)v30;
        for (;;) {
            v34 = v33 + 1;
            v35 = v2 + (uint64_t)(uint32_t)v34 * 48;
            v36 = v2 + (uint64_t)(uint32_t)v33 * 48;
            v37 = v36 + 12;
            v38 = *(uint32_u *)(v35 + 12) | *(uint32_u *)v37;
            if (v38 == 3) {
                v33 = (uint32_t)v34;
            } else {
                v39 = a2->f0xf0_f32;
                v40 = *(float_u *)(v36 + 32) - *(float_u *)(v35 + 32);
                v41 = v40 * v39;
                if (!(0.1f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 0.0f), (uint128_t)as_u32(f32_fma(-v40, v39, -0.0f)), (uint128_t)as_u32(v41))))) {
                    v33 = (uint32_t)v34;
                } else {
                    v42 = v36 + 36;
                    v43 = *(float_u *)v42;
                    v44 = f32_lessgreater(v43, -1.0f);
                    if (v44 || f32_unordered(v43, -1.0f)) {
                        v45 = *(float_u *)(v35 + 36);
                        v46 = f32_unordered(v45, -1.0f);
                        if (f32_lessgreater(v45, -1.0f) || v46) {
                            v47 = f32_min_x86(v43, v45);
                            *(float_u *)v42 = v47;
                            goto L_144ea1b7c;
                        }
                    }
                    v48 = f32_unordered(v43, -1.0f);
                    if (!v44 && !v48) {
                        v49 = *(float_u *)(v35 + 36);
                        v50 = f32_unordered(v49, -1.0f);
                        if (f32_lessgreater(v49, -1.0f)) {
                            *(float_u *)v42 = v49;
                        } else if (v50) {
                            *(float_u *)v42 = v49;
                        }
                    }
                L_144ea1b7c:
                    v51 = v36 + 40;
                    v52 = *(float_u *)v51;
                    v53 = f32_lessgreater(v52, -1.0f);
                    if (v53 || f32_unordered(v52, -1.0f)) {
                        v54 = *(float_u *)(v35 + 40);
                        v55 = f32_unordered(v54, -1.0f);
                        if (f32_lessgreater(v54, -1.0f) || v55) {
                            v56 = f32_min_x86(v52, v54);
                            *(float_u *)v51 = v56;
                            goto L_144ea1bbd;
                        }
                    }
                    v57 = f32_unordered(v52, -1.0f);
                    if (!v53 && !v57) {
                        v58 = *(float_u *)(v35 + 40);
                        v59 = f32_unordered(v58, -1.0f);
                        if (f32_lessgreater(v58, -1.0f)) {
                            *(float_u *)v51 = v58;
                        } else if (v59) {
                            *(float_u *)v51 = v58;
                        }
                    }
                L_144ea1bbd:
                    v60 = (uint32_t)v31 - 1;
                    *(uint32_u *)v37 = v38 == 0 ? v38 : v38 | 4;
                    if (v34 >= v60) {
                        v31 = (uint32_t)v60;
                    } else {
                        v61 = (int32_t)v33;
                        v62 = v32 + v61 * 48;
                        v63 = v61 + 1;
                        do {
                            v64 = *(v256_u *)v62;
                            v63 = v63 + 1;
                            *(v256_u *)(v62 - 32) = *(v256_u *)(v62 + 16);
                            *(v256_u *)(v62 - 48) = v64;
                            v31 = (int64_t)(int32_t)a1->f0x14cf0_32 - 1;
                            v62 = v62 + 48;
                        } while (v63 < v31);
                    }
                    a1->f0x14cf0_32 = v31;
                }
            }
            if ((uint32_t)v31 == 2) break;
            if ((int32_t)v33 >= (int32_t)(v31 - 1)) break;
        }
    }
    if ((int32_t)v31 < 1) {
        return;
    }
    v65 = *(ptr_u *)&local_328[16];
    v66 = (uint64_t)a2 + 80;
    *(ptr_u *)&local_328[24] = (void *)a2 + 96;
    *(uint64_u *)&local_2e8[24] = v66;
    *(uint8_t *)&local_328[16] = v65->f0x84_8;
    *(uint64_u *)&local_2e8[32] = (uint32_t)v31;
    v67 = 0;
    do {
        v68 = *(uint32_u *)(v2 + 12);
        if (((uint8_t)v68 & 1) != 0) {
            v69 = v66;
        } else if (((uint8_t)v68 & 2) != 0) {
            v69 = *(uint64_u *)&local_328[24];
        } else {
            v70 = *(uint32_u *)(v2 + 32);
            local_138 = *(uint128_t *)*(uint64_u *)&local_328[24];
            v71 = *(uint128_t *)v66;
            local_128 = v71;
            sub_1400626e0(&local_128, &local_138, &local_308, v70);
            v69 = (uint64_t)&local_308;
        }
        if (a2->f0x1_8 != 0) goto continue_b79;
        v72 = v2 + 36;
        v73 = *(float_u *)v72;
        if (__builtin_expect(!!(v73 != -1.0f && ((uint8_t)((v68 & 4) >> 2) | (v68 == 0)) != 0), 1)) {
            v74 = *(uint128_t *)v2;
            *(uint128_t *)local_328 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)), *(uint128_u *)v69, v74);
        } else {
            local_c8 = *(uint128_t *)v2;
            sub_144ea2250(a2, &local_2f8, &local_c8, 0, v69, a1);
            v74 = *(uint128_t *)v2;
            *(uint128_t *)local_328 = local_2f8;
        }
        if (*(uint8_t *)&local_328[16] != 0) {
            v75 = *(uint128_t *)local_328;
            v76 = *(uint128_t *)((void *)a2 + 48);
            local_158 = v74;
            local_148 = v76;
            local_168 = v75;
            sub_144ea15d0(&local_148, &local_158, &local_168, local_328, 0x3a83126f, 0x3a83126f);
            v77 = *(uint128_t *)local_328;
            v78 = *(uint128_t *)((void *)a2 + 64);
            local_188 = v74;
            local_178 = v78;
            local_198 = v77;
            sub_144ea15d0(&local_178, &local_188, &local_198, local_328, 0x3a83126f, 0x3a83126f);
        }
        v79 = (void *)a2->f0x120_64;
        v80 = v79 == NULL;
        if (!v80 && (v81 = v_fsub32x4(v74, *(uint128_u *)((void *)a2 + 16)), v82 = v_fmul32x4(v81, v81), 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
            v83 = *(uint128_t *)local_328;
            v84 = *(uint128_t *)(v79 + 48);
            local_1b8 = v74;
            local_1a8 = v84;
            local_1c8 = v83;
            sub_144ea15d0(&local_1a8, &local_1b8, &local_1c8, local_328, 0x3a83126f, 0x3a83126f);
        }
        v85 = (void *)a2->f0x128_64;
        v86 = v85 == NULL;
        if (!v86 && (v87 = v_fsub32x4(v74, *(uint128_u *)((void *)a2 + 32)), v88 = v_fmul32x4(v87, v87), 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))))) {
            v89 = *(uint128_t *)local_328;
            v90 = *(uint128_t *)(v85 + 48);
            local_1e8 = v74;
            local_1d8 = v90;
            local_1f8 = v89;
            sub_144ea15d0(&local_1d8, &local_1e8, &local_1f8, local_328, 0x3a83126f, 0x3a83126f);
        }
        v91 = *(uint128_t *)local_328;
        *(uint64_u *)&local_2e8[40] = v69;
        v92 = v_fsub32x4(v91, v74);
        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
        v96 = as_f32(rsqrtss(as_u32(v95)));
        *(uint32_u *)v72 = (uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * v95, 0.5f), v96, v96) * v95);
        v97 = v2 + 40;
        v98 = *(float_u *)v97;
        if (__builtin_expect(!!(v98 != -1.0f), 0)) {
            if (((uint8_t)(((uint32_t)(v74 >> 96) & 4) >> 2) | ((uint32_t)(v74 >> 96) == 0)) != 0) {
                *(uint128_t *)local_328 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0), *(uint128_u *)v69, v74);
                goto L_b70;
            }
        }
        local_d8 = *(uint128_t *)v2;
        sub_144ea2250(a2, &local_2f8, &local_d8, 1, v69, a1);
        *(uint128_t *)local_328 = local_2f8;
    L_b70:
        if (__builtin_expect(!!(*(uint8_t *)&local_328[16] != 0), 0)) {
            v99 = *(uint128_t *)local_328;
            v100 = *(uint128_t *)((void *)a2 + 48);
            local_218 = v74;
            local_208 = v100;
            local_228 = v99;
            sub_144ea15d0(&local_208, &local_218, &local_228, local_328, 0x3a83126f, 0x3a83126f);
            v101 = *(uint128_t *)local_328;
            v102 = *(uint128_t *)((void *)a2 + 64);
            local_248 = v74;
            local_238 = v102;
            local_258 = v101;
            sub_144ea15d0(&local_238, &local_248, &local_258, local_328, 0x3a83126f, 0x3a83126f);
        }
        if (!v80 && (v103 = v_fsub32x4(v74, *(uint128_u *)((void *)a2 + 16)), v104 = v_fmul32x4(v103, v103), 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
            v105 = *(uint128_t *)local_328;
            v106 = *(uint128_t *)(v79 + 48);
            local_278 = v74;
            local_268 = v106;
            local_288 = v105;
            sub_144ea15d0(&local_268, &local_278, &local_288, local_328, 0x3a83126f, 0x3a83126f);
        }
        v69 = *(uint64_u *)&local_2e8[40];
        if (!v86 && (v107 = v_fsub32x4(v74, *(uint128_u *)((void *)a2 + 32)), v108 = v_fmul32x4(v107, v107), 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))))) {
            v109 = *(uint128_t *)local_328;
            v110 = *(uint128_t *)(v85 + 48);
            local_2a8 = v74;
            local_298 = v110;
            local_2b8 = v109;
            sub_144ea15d0(&local_298, &local_2a8, &local_2b8, local_328, 0x3a83126f, 0x3a83126f);
        }
        v66 = *(uint64_u *)&local_2e8[24];
        v111 = v_fsub32x4(*(uint128_t *)local_328, v74);
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
        v115 = as_f32(rsqrtss(as_u32(v114)));
        *(uint32_u *)v97 = (uint32_t)-(int32_t)(1.1754944e-38f <= v114) & as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * v114, 0.5f), v115, v115) * v114);
    continue_b79:
        v67 = v67 + 1;
        *(uint128_t *)(v2 + 16) = *(uint128_t *)v69;
        v2 = v2 + 48;
    } while (v67 < *(uint64_u *)&local_2e8[32]);
    return;
}

void sub_144ea2250(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v14, v15;
    void *v2, *v11, *v13, *v16;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v17;
    bool v6;
    int32_t v12;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = a5;
    v2 = (void *)a6;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(v1 != 0 ? v1 : (uint64_t)a1 + 176);
    v4 = *(uint32_u *)v2;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a4 == 0;
    if (v6) {
        v7 = v_fmuladd32x4(v_fneg32x4(v3), v5, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v7 = v_fmul32x4(v5, v3);
    }
    v8 = v_fadd32x4(v7, *(uint128_u *)a2);
    if (v6) {
        v9 = v_fmul32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    } else {
        v9 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x8000000080000000, 0x8000000080000000));
    }
    v10 = v_fadd32x4(v9, *(uint128_u *)a3);
    *(uint128_t *)a2 = v8;
    *(uint128_t *)a3 = v10;
    v11 = v2 + (uint64_t)a4 * 0x4820;
    v12 = *(uint32_u *)(v11 + 0xd4b0);
    if (v12 < 1) {
        return;
    }
    v13 = v11 + 0x98c4;
    v14 = ((int64_t)v12 << 4) + ((int64_t)v12 << 6);
    v15 = 0;
    do {
        v16 = v13 + v15;
        if (__builtin_expect(!!((uint8_t)sub_144ea2c20(&local_70, local_6c, v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), (uint32_t)v8, (uint32_t)(v8 >> 32), *(uint32_u *)(v16 - 20), *(uint32_u *)(v16 - 16), *(uint32_u *)(v16 - 4), *(uint32_u *)v16) != 0), 0)) {
            v17 = local_70;
            v8 = v_fmuladd32x4(v_fsub32x4(v8, v10), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10);
        }
        v15 = v15 + 80;
    } while (v14 != v15);
    *(uint128_t *)a2 = v8;
    return;
}
