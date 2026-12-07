#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de9760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_1418e92a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144de9760(struct s_144de9760_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    uint32_t v2, v5, v6, v7, v12;
    void *v3, *v9;
    uint64_t v4, v8;
    uint128_t v10, v11;
    uint8_t local_10b8[64];
    uint128_t local_1078;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1048[4104];

    __chkstk();
    v1 = a1->f0xf8_32;
    if (v1 > 1789) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1 + ((int64_t)v1 << 6) + 0xa900;
    if (__builtin_expect(!!(a6 != 0), 0)) {
        v4 = sub_144dea190(a1, a2, a3, (uint32_t)a4, v2, v3, v1);
        a1->f0xf8_32 = a1->f0xf8_32 + (uint32_t)v4;
    } else {
        sub_144dea0f0((void *)a1 + 96, a2, local_1048, v2);
        if (__builtin_expect(!!(a4 < 1), 0)) {
            v5 = v1;
            v6 = 0;
        } else {
            v7 = 0;
            v8 = 3;
            do {
                v9 = a3 + v8;
                v10 = *(uint128_t *)(local_10b8 + ((uint32_t)*(uint8_t *)(v9 - 3) << 4) + 112);
                v11 = *(uint128_t *)(local_10b8 + ((uint32_t)*(uint8_t *)(v9 - 1) << 4) + 112);
                local_1068 = *(uint128_t *)(local_10b8 + ((uint32_t)*(uint8_t *)(v9 - 2) << 4) + 112);
                local_1058 = v10;
                local_1078 = v11;
                v12 = (uint8_t)sub_144de98b0(a1, &local_1058, &local_1068, &local_1078, v3, v7, v1) + v7;
                if (v8 >= (uint32_t)a4) break;
                v7 = v12;
                v8 = v8 + 3;
            } while ((int32_t)(v7 + v1) < 1792);
            v5 = a1->f0xf8_32;
            v6 = v12;
        }
        a1->f0xf8_32 = v5 + v6;
    }
    return;
}

int32_t sub_144de98b0(struct s_144de98b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v24,
        v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75;
    int32_t v17, v22, v25, v27, v76;
    float v21, v23, v48, v79;
    uint8_t v26, v28, v30;
    int32_t v77;
    uint16_t v78;
    v256_t v80;
    uint64_t v81, v82;
    void *v83, *v84, *v85;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, v5, 2, 6, 3, 7);
    v8 = v_fsub32x4(v6, v_shuffle32x4(v6, v6, 1, 2, 4, 7));
    v9 = v_fsub32x4(v7, v_shuffle32x4(v7, v7, 1, 2, 4, 7));
    v10 = (uint32_t)v9;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v13 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v14 = (uint32_t)v8;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fmuladd32x4(v15, v13, v_fneg32x4(v_fmul32x4(v11, v12)));
    if ((v_fcmp_ugt32x4(v16, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v17 = a1->f0xf4_32;
    v18 = v_fround_rdn32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v1), v2));
    v19 = v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v1), v2);
    v20 = v_fsub32x4(v19, v18);
    local_108 = v18;
    v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
    local_11c = as_u32(v21);
    v22 = (uint32_t)!(4.0f >= v21) - 1;
    if (2.0f >= v21) {
        if (__builtin_expect(!!(((uint8_t)v17 & 1) != 0), 1)) {
            v23 = a1->f0xf0_f32;
            if (as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > v23 && as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > v23 && as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > v23) {
                return 0;
            }
        }
        if (((uint8_t)v17 & 2) != 0) {
            local_118 = v19;
            v24 = v_fround_rtz32x4(v_fadd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v19 = local_118;
            v25 = movemask32x4(v_fcmp_oeq32x4(v_fround_rtz32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v3)), v24));
            v26 = ~(uint8_t)v25;
            if ((v26 & 3) != 0) {
                a2 = (void *)(((uint64_t)v25 & 0xffffffffffffff00) | v26);
            } else {
                v27 = movemask32x4(v_fcmp_oeq32x4(v_fround_rtz32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v2)), v24));
                v28 = ~(uint8_t)v27;
                if ((v28 & 3) == 0) {
                    return 0;
                }
                a2 = (void *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
            }
        }
    }
    v29 = v_shuffle32x4(v_shuffle32x4(v3, v2, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v30 = ((uint8_t)v17 & 4) == 0;
    v31 = rcpps(v29);
    v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
    v34 = v_fsub32x4(v33, v_shuffle32x4(v33, v33, 1, 2, 4, 7));
    v35 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = local_108;
    v39 = rcpps(v16);
    v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39);
    v41 = (uint32_t)v3;
    v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
    v43 = v_fmul32x4(v42, v_fmuladd32x4(v35, v11, v_fneg32x4(v_fmul32x4(v13, v37))));
    v44 = v_fmul32x4(v42, v_fmuladd32x4(v37, v12, v_fneg32x4(v_fmul32x4(v35, v15))));
    v45 = (uint32_t)v33;
    v46 = v_shuffle32x4(v9, v43, 0, 1, 2, 4);
    v47 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v9, v6));
    v48 = as_f32(local_11c);
    v49 = (uint32_t)v44;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(v8, v50, 0, 1, 2, 7);
    *(uint128_t *)&local_f8[16] = v51;
    *(uint128_t *)&local_f8[32] = v46;
    *(uint128_t *)local_f8 = v_shuffle32x4(v47, v_fmuladd32x4(v44, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0))), 0, 1, 2, 4);
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v38, v19, 0, 4, 1, 5);
    if (!(2.0f >= v48)) {
        v30 = 1;
    }
    if (v30 == 0) {
        if ((uint8_t)sub_144de9f00(local_f8) == 0) {
            return 0;
        }
        v50 = __clobbered_xmm2;
    }
    v52 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
    v53 = v_fcmp_olt32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16) & v_select32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0), v_eq32x4(v50, v50), u128(0x100000001, 0x100000001));
    v54 = v_fmul32x4(v51, u128(0x41c0000041c00000, 0x41c0000041c00000));
    v55 = (uint32_t)v47;
    v56 = (uint32_t)v46;
    v57 = v_fmuladd32x4(v46, v_fcmp_olt32x4(v46, 0) & u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v_fmul32x4(v51, v_fcmp_uge32x4(v51, 0) & u128(0x41c0000041c00000, 0x41c0000041c00000))));
    v58 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v59 = (uint32_t)v_fcmp_olt32x4(v52, 0x41c00000) & (uint32_t)v_fcmp_olt32x4(0, v58);
    v60 = v_fmuladd32x4(u128(0xc2c00000c2800000, 0xc200000080000000), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 0, 0, 0, 0));
    v61 = v_fmuladd32x4(u128(0xc2c00000c2800000, 0xc200000080000000), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v47, v47, 1, 1, 5, 5));
    v62 = (uint32_t)v57;
    v63 = (uint32_t)v19;
    v64 = v_fmuladd32x4(u128(0xc2c00000c2800000, 0xc200000080000000), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 2, 2, 6, 6));
    v65 = (uint32_t)v38;
    v66 = v_fcmp_olt32x4(u128(0x42c0000042800000, 0x4200000000000000), v_shuffle32x4(v63, v63, 0, 0, 0, 0)) & v_fcmp_olt32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), u128(0x4300000042c00000, 0x4280000042000000));
    v67 = v_fcmp_olt32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v60) & v_fcmp_olt32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v61) & (v_fcmp_olt32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v64) & v66) & (v_shuffle32x4(v59, v59, 0, 0, 0, 0) & v53);
    v68 = v_fsub32x4(v57, v54);
    v69 = (uint32_t)v_fcmp_olt32x4(v52, 0x42400000) & (uint32_t)v_fcmp_olt32x4(0x41c00000, v58);
    v70 = (uint32_t)v68;
    v71 = v_fsub32x4(v68, v54);
    v72 = v_fcmp_olt32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v60) & v_fcmp_olt32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v61) & (v_fcmp_olt32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v64) & v66) & (v_shuffle32x4(v69, v69, 0, 0, 0, 0) & v53);
    v73 = (uint32_t)v71;
    v74 = (uint32_t)v_fcmp_olt32x4(v52, 0x42900000) & (uint32_t)v_fcmp_olt32x4(0x42400000, v58);
    v75 = v_fcmp_olt32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v60) & v_fcmp_olt32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v61) & (v66 & v_fcmp_olt32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v64)) & (v_shuffle32x4(v74, v74, 0, 0, 0, 0) & v53);
    if ((v75 | (v72 | v67)) == 0) {
        v76 = 0;
    } else {
        v77 = a6;
        v78 = v77 + a7;
        v79 = as_f32(local_11c);
        v80 = *(v256_u *)local_f8;
        v81 = a5 + ((int64_t)v77 << 6);
        *(v256_u *)(v81 + 32) = *(v256_u *)&local_f8[32];
        *(v256_u *)v81 = v80;
        v82 = 4.0f >= v79 ? (uint32_t)48 : 0;
        v83 = (void *)a1 + v82;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)v83 << 1) + 252) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 4) << 1) + 3836) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 8) << 1) + 7420) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 12) << 1) + 0x2afc) = v78;
        v84 = v83 + 16;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)v84 << 1) + 0x38fc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 20) << 1) + 0x46fc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 24) << 1) + 0x54fc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 28) << 1) + 0x62fc) = v78;
        v85 = v83 + 32;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)v85 << 1) + 0x70fc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 36) << 1) + 0x7efc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 40) << 1) + 0x8cfc) = v78;
        *(uint16_u *)((void *)a1 + ((int64_t)*(int32_u *)(v83 + 44) << 1) + 0x9afc) = v78;
        *(uint128_t *)v83 = v_add32x4(v67, *(uint128_u *)v83);
        *(uint128_t *)v84 = v_add32x4(v72, *(uint128_u *)v84);
        *(uint128_t *)v85 = v_add32x4(v75, *(uint128_u *)v85);
        v76 = (v82 & 0xffffffffffffff00) | 1;
    }
    return v76;
}

int8_t sub_144de9f00(struct s_144de9f00_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v24;
    uint8_t v2;
    v256_t v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v_shuffle32x4(v1, v1, 2, 3, 7, 7), v1), u128(0x4000000040000000, 0x4000000040000000))) & 3) != 0) {
        return v2;
    }
    v3 = a1->f0x10_32;
    v4 = a1->f0x20_32;
    v5 = a1->f0x14_32;
    v6 = a1->f0x18_32;
    v7 = *(uint128_t *)&a1->f0x10_32;
    v8 = *(uint128_t *)&a1->f0x20_32;
    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
    v11 = a1->f0x24_32;
    v12 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
    v13 = a1->f0x28_32;
    v14 = concat256_128(v12, v12);
    v15 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
    v16 = (uint32_t)v1;
    v17 = concat256_128(v15, v15);
    v18 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)a1));
    v19 = concat256_128(v10, v10);
    v20 = v_fmuladd32x8(concat256_128(v9, v9), *(v256_u *)&g_14617d2e0, concat256_128(v18, v18));
    v21 = v_shuffle32x8(v20, v20, 0, 0, 8, 8, 4, 4, 12, 12);
    v22 = v_shuffle32x8(v20, v20, 1, 1, 9, 9, 5, 5, 13, 13);
    v23 = v_shuffle32x8(v20, v20, 2, 2, 10, 10, 6, 6, 14, 14);
    if (eq1_256(and256(and256(and256(v_fcmp_olt32x8(xor256(v14, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v22), v_fcmp_olt32x8(xor256(v17, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v23)), v_fcmp_olt32x8(xor256(v19, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v21)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        v24 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = zext256_32((uint32_t)v24);
        v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = zext256_64((uint64_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5));
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = zext256_64((uint64_t)v_shuffle32x4(v24, v24, 2, 2, 6, 6));
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fsub32x8(v26, v19);
        v32 = v_fsub32x8(v28, v14);
        v33 = v_fsub32x8(v30, v17);
        if (eq1_256(and256(and256(and256(v_fcmp_olt32x8(v32, v22), v_fcmp_olt32x8(v33, v23)), v_fcmp_olt32x8(v31, v21)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            v34 = v_fadd32x8(v32, v28);
            v35 = v_fadd32x8(v33, v30);
            v36 = v_fadd32x8(v31, v26);
            if (eq1_256(and256(and256(and256(v_fcmp_olt32x8(v34, v22), v_fcmp_olt32x8(v35, v23)), v_fcmp_olt32x8(v36, v21)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                v2 = ne1_256(and256(and256(and256(v_fcmp_olt32x8(v_fadd32x8(v34, v28), v22), v_fcmp_olt32x8(v_fadd32x8(v35, v30), v23)), v_fcmp_olt32x8(v_fadd32x8(v36, v26), v21)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
            }
        }
    }
    return v2;
}

void sub_144dea0f0(struct s_144dea0f0_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v3;
    void *v4;

    if (a4 >= 1) {
        v1 = a1->f0x6c_32;
        v2 = (uint64_t)(uint32_t)a4 << 4;
        v3 = 0;
        do {
            v4 = a2 + v3;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v4 + 4);
            v7 = *(uint32_u *)(v4 + 8);
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)((void *)a1 + 48))));
            v9 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v10 = rcpps(v9);
            v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
            *(uint128_t *)(a3 + v3) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v8), v_fmul32x4(v8, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), 0, 1, 6, 3);
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    return;
}

int32_t sub_144dea190(struct s_144dea280_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_1038[4096];

    __chkstk();
    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_144dea210((void *)a1 + 96, a2, local_1038, v1);
    return sub_144dea280(a1, local_1038, a3, a4, v1, v2, v3);
}

void sub_144dea210(void *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10;
    uint64_t v5, v6;
    void *v7;

    if (a4 >= 1) {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(a1 + 16);
        v3 = *(uint128_t *)(a1 + 32);
        v4 = *(uint128_t *)(a1 + 48);
        v5 = (uint64_t)(uint32_t)a4 << 4;
        v6 = 0;
        do {
            v7 = a2 + v6;
            v8 = *(uint32_u *)v7;
            v9 = *(uint32_u *)(v7 + 4);
            v10 = *(uint32_u *)(v7 + 8);
            *(uint128_t *)(a3 + v6) = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4)));
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    return;
}

int32_t sub_144dea280(struct s_144dea280_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1, v48;
    uint64_t v2, v3, v11, v12, v14, v16, v17, v20, v51, v56, v60, v61, v62, v63, v64, v65, v67, v70;
    void *v4, *v15, *v22, *v24, *v28, *v49, *v50, *v53, *v55, *v57, *v59, *v66;
    uint128_t v5, v6, v7, v8, v9, v10, v29, v30, v31, v33, v34, v35, v36, v37, v39, v41, v42, v43, v44,
        v45, v46, v68, v69;
    uint32_t v13, v18, v19, v21, v47, v52, v71;
    float v23, v25, v26, v27, v32, v38, v40;
    uint8_t v54;
    int64_t v58;
    uint8_t local_1198[80];
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint128_t local_10b8;
    uint128_t local_10a8;

    __chkstk();
    v1 = a5;
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = a2 + v3;
            v5 = *(uint32_u *)(v4 + 12);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = *(uint128_t *)v4;
            v8 = v_fcmp_ole32x4(v7, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v6, 0x3f800000, 0, 4, 2, 3), v6, 0, 4, 1, 5), u128(0xbf80000038d1b717, 0xbf800000bf800000))) & u128(0x10, 0x400000001);
            v9 = v8 | (v_fcmp_ole32x4(v_fmul32x4(v6, u128(0x4301000000000000, 0x4292000043010000)), v7) & 0x800000002);
            v10 = (uint32_t)v9;
            *(uint128_t *)(local_1198 + v3 + 256) = v_shuffle32x4(v10, v10, 0, 0, 0, 0) | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (__builtin_expect(!!(a4 < 1), 0)) {
        v11 = 0;
    } else {
        v12 = a1->f0x26900_64;
        v13 = a7;
        *(uint32_u *)&local_1198[76] = 0;
        *(uint32_u *)&local_1198[60] = 0;
        *(uint64_u *)&local_1198[64] = v12;
        v14 = 0;
        v11 = 0;
        do {
            v15 = a3 + v14;
            v16 = (uint32_t)*(uint8_t *)v15 << 4;
            v17 = (uint32_t)*(uint8_t *)(v15 + 2) << 4;
            v18 = *(uint32_u *)(local_1198 + v16 + 256);
            v19 = *(uint32_u *)(local_1198 + v17 + 256);
            v20 = (uint32_t)*(uint8_t *)(v15 + 1) << 4;
            v21 = *(uint32_u *)(local_1198 + v20 + 256);
            if ((v21 & v18 & v19) != 0) goto continue_b6;
            v22 = a2 + v20;
            v23 = *(float_u *)v22;
            v24 = a2 + v17;
            v25 = *(float_u *)(v24 + 4);
            v26 = *(float_u *)(v22 + 4);
            v27 = *(float_u *)(v24 + 12);
            v28 = a2 + v16;
            v29 = *(uint32_u *)(v28 + 12);
            v30 = *(uint32_u *)v28;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(float_u *)v24;
            v33 = *(uint32_u *)(v22 + 12);
            v34 = *(uint32_u *)(v28 + 4);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = (uint128_t)as_u32(v27 * v26);
            v37 = (uint128_t)as_u32(v27 * v23);
            v38 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 0, 0, 0, 0));
            v39 = (uint128_t)as_u32(v23 * v25 * v38);
            v40 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 0, 0, 0, 0));
            v41 = (uint128_t)as_u32(v40 * v32);
            v42 = (uint128_t)as_u32(v26 * v32 * v38);
            v43 = (uint128_t)as_u32(v40 * v25);
            if ((v_fcmp_uge32x4(v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0))), v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
            v44 = *(uint128_t *)v24;
            v45 = *(uint128_t *)v22;
            v46 = *(uint128_t *)v28;
            v47 = v21 | v18 | v19;
            if (v47 != 0) {
                v48 = *(uint32_u *)&local_1198[60];
                if (v48 <= 756) {
                    v49 = *(ptr_u *)&local_1198[64];
                    *(uint32_u *)&local_1198[60] = v48 + 3;
                    v50 = v49 + ((int64_t)v48 << 4);
                    *(uint128_t *)v50 = v46;
                    *(uint128_t *)(v50 + 16) = v45;
                    *(uint128_t *)(v50 + 32) = v44;
                }
                *(uint32_u *)&local_1198[76] = *(uint32_u *)&local_1198[76] | v47;
            } else if ((int32_t)(v11 + v13) <= 1791) {
                v51 = a6;
                local_1108 = v45;
                local_10f8 = v46;
                local_1118 = v44;
                v11 = (uint8_t)sub_144dea7a0(a1, &local_10f8, &local_1108, &local_1118, v51, (uint32_t)v11, v13) + (uint32_t)v11;
            }
        continue_b6:
            v14 = v14 + 3;
        } while (v14 < (uint32_t)a4);
        v52 = *(uint32_u *)&local_1198[60];
        if (v52 == 0) {
            return v11;
        }
        v53 = (void *)a1->f0x26908_64;
        v54 = *(uint32_u *)&local_1198[76];
        if (__builtin_expect(!!((v54 & 0x10) != 0), 0)) {
            v55 = *(ptr_u *)&local_1198[64];
            local_10a8 = u128(0xbf8000003a83126f, 0xbf800000bf800000);
            ((__regs_t (*)(FD_ANYARGS))sub_144deb200)(v55, v52, v53, &local_10a8,   &v56);
            v57 = v53;
            v58 = (uint32_t)v56;
        } else {
            v57 = *(ptr_u *)&local_1198[64];
            *(ptr_u *)&local_1198[64] = v53;
            v58 = v52;
        }
        if ((v54 & 1) == 0) {
            v59 = v57;
            v57 = *(ptr_u *)&local_1198[64];
        } else {
            v59 = *(ptr_u *)&local_1198[64];
            local_10b8 = u128(0xbf8000003a83126f, 0xbf800000bf800000);
            ((__regs_t (*)(FD_ANYARGS))sub_144dea8e0)(v57, v58, v59, &local_10b8,   &v60);
            v58 = (uint32_t)v60;
        }
        if ((v54 & 2) != 0) {
            local_10c8 = u128(0x4301000000000000, 0x4292000043010000);
            ((__regs_t (*)(FD_ANYARGS))sub_144deab20)(v59, v58, v57, &local_10c8,   &v61);
            v58 = (uint32_t)v61;
            v62 = (uint64_t)v57;
            v57 = v59;
            v59 = (void *)v62;
        }
        if ((v54 & 4) != 0) {
            local_10d8 = u128(0xbf8000003a83126f, 0xbf800000bf800000);
            ((__regs_t (*)(FD_ANYARGS))sub_144dead60)(v59, v58, v57, &local_10d8,   &v63);
            v58 = (uint32_t)v63;
            v64 = (uint64_t)v57;
            v57 = v59;
            v59 = (void *)v64;
        }
        if ((v54 & 8) != 0) {
            local_10e8 = u128(0x4301000000000000, 0x4292000043010000);
            ((__regs_t (*)(FD_ANYARGS))sub_144deafb0)(v59, v58, v57, &local_10e8,   &v65);
            v58 = (uint32_t)v65;
            v59 = v57;
        }
        if ((int32_t)v58 < 1 || (int32_t)(v11 + v13) > 1791) {
            return v11;
        }
        v66 = v59 + 32;
        v67 = 3;
        do {
            v68 = *(uint128_t *)(v66 - 32);
            v69 = *(uint128_t *)v66;
            v70 = a6;
            local_1138 = *(uint128_t *)(v66 - 16);
            local_1128 = v68;
            local_1148 = v69;
            v71 = (uint8_t)sub_144dea7a0(a1, &local_1128, &local_1138, &local_1148, v70, (uint32_t)v11, v13) + (uint32_t)v11;
            if (v67 >= (uint32_t)v58) {
                return (uint64_t)v71;
            }
            v66 = v66 + 48;
            v11 = v71;
            v67 = v67 + 3;
        } while ((int32_t)(v71 + v13) < 1792);
        v11 = v71;
    }
    return v11;
}

int32_t sub_144dea7a0(struct s_144dea7a0_0 *a1, struct s_144dea7a0_1 *a2, struct s_144dea7a0_2 *a3, struct s_144dea7a0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v8;
    uint32_t v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0xcc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    v8 = a5;
    v9 = a6;
    v10 = a7;
    v11 = rcpps(v2);
    v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
    v13 = a3->f0xc_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(v14);
    v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v17 = a4->f0xc_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rcpps(v18);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v21 = *(uint128_t *)((void *)a1 + 0x26910);
    local_48 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v6), v_fmul32x4(v5, v6), 0, 1, 6, 3), v21);
    local_38 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v3), v_fmul32x4(v5, v3), 0, 1, 6, 3), v21);
    local_58 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v7), v_fmul32x4(v5, v7), 0, 1, 6, 3), v21);
    return sub_144de98b0(a1, &local_38, &local_48, &local_58, v8, v9, v10);
}

__regs_t sub_144dea8e0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v17, v19;
    void *v2, *v9, *v26, *v28, *v29, *v30;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v25;
    uint32_t v14, v15, v27, v31;
    int32_t v32;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a1 + 32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(v2 - 32);
            v6 = *(uint128_t *)v2;
            v7 = *(uint32_u *)(v2 - 4);
            v8 = *(uint32_u *)a4;
            v9 = v2 - 16;
            v10 = *(uint128_t *)v9;
            v11 = v_shuffle32x4(v6, v5, 3, 0, 7, 4);
            v12 = *(uint32_u *)v9;
            v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 2, 0, 6, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 4, 1, 5));
            v14 = movemask32x4(v13);
            if (((uint8_t)v14 & 7) != 0) {
                v15 = v14 & 7;
                if (__builtin_expect(!!(v15 == 7), 0)) {
                    v1 = (uint32_t)v3;
                    goto continue_b11;
                }
                v16 = v_fsub32x4(v13, v_shuffle32x4(v13, v13, 1, 2, 4, 7));
                v17 = ((uint32_t)(uint8_t)v14 & 7) - 1;
                v18 = rcpps(v16);
                v19 = *(int32_u *)(g_14676d91c + (v17 << 2)) + (uint64_t)g_14676d91c;
                v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v13);
                v22 = (uint32_t)v21;
                v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v10, v5), v5);
                v24 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fsub32x4(v6, v10), v10);
                v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fsub32x4(v5, v6), v6);
                switch (v17) {
                case 0:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v26 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v26 = v10;
                    *(uint128_t *)(v26 + 16) = v25;
                    *(uint128_t *)(v26 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    v5 = v10;
                    v24 = v6;
                    break;
                case 1:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v28 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v28 = v5;
                    *(uint128_t *)(v28 + 16) = v23;
                    *(uint128_t *)(v28 + 32) = v24;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    v25 = v6;
                    break;
                case 2:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v5 = v6;
                    v10 = v25;
                    v6 = v24;
                    goto L_b8;
                case 3:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v29 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v29 = v5;
                    *(uint128_t *)(v29 + 16) = v10;
                    *(uint128_t *)(v29 + 32) = v24;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    break;
                case 4:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v5 = v10;
                    v10 = v24;
                    v6 = v23;
                    goto L_b8;
                case 5:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v10 = v23;
                    v6 = v25;
                    goto L_b8;
                default:
                    __indirect_jump(__undef64(),   v19,   v2,   a2,   v3,   v15,   a3,   a4,   v4,   g_14676d91c);
                }
                if ((int32_t)v3 < 754) {
                    v10 = v24;
                    v6 = v25;
                    goto L_b9;
                }
                goto continue_b11;
            }
            v1 = (uint32_t)v3;
            v27 = 3;
        L_b8:
            if ((int32_t)v3 > 756) {
                v1 = (uint32_t)v3;
                goto continue_b11;
            }
        L_b9:
            v30 = a3 + ((int64_t)(int32_t)v1 << 4);
            *(uint128_t *)v30 = v5;
            *(uint128_t *)(v30 + 16) = v10;
            *(uint128_t *)(v30 + 32) = v6;
            v31 = (uint32_t)v3 + v27;
            v1 = v31;
        continue_b11:
            v32 = (uint32_t)v4 + 3;
            v2 = v2 + 48;
            v3 = (uint32_t)v1;
            v4 = (uint32_t)v32;
        } while (v32 < (int32_t)a2);
        xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return __regs(  v1,   xmm0);
}

__regs_t sub_144deab20(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v17, v19;
    void *v2, *v9, *v26, *v28, *v29, *v30;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v25;
    uint32_t v14, v15, v27, v31;
    int32_t v32;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a1 + 32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(v2 - 32);
            v6 = *(uint128_t *)v2;
            v7 = *(uint32_u *)(v2 - 4);
            v8 = *(uint32_u *)a4;
            v9 = v2 - 16;
            v10 = *(uint128_t *)v9;
            v11 = v_shuffle32x4(v6, v5, 3, 0, 7, 4);
            v12 = *(uint32_u *)v9;
            v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 2, 0, 6, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 4, 1, 5)));
            v14 = movemask32x4(v13);
            if (__builtin_expect(!!(((uint8_t)v14 & 7) != 0), 1)) {
                v15 = v14 & 7;
                if (v15 == 7) {
                    v1 = (uint32_t)v3;
                    goto continue_b11;
                }
                v16 = v_fsub32x4(v13, v_shuffle32x4(v13, v13, 1, 2, 4, 7));
                v17 = ((uint32_t)(uint8_t)v14 & 7) - 1;
                v18 = rcpps(v16);
                v19 = *(int32_u *)(g_14676d934 + (v17 << 2)) + (uint64_t)g_14676d934;
                v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v13);
                v22 = (uint32_t)v21;
                v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v10, v5), v5);
                v24 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fsub32x4(v6, v10), v10);
                v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fsub32x4(v5, v6), v6);
                switch (v17) {
                case 0:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v26 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v26 = v10;
                    *(uint128_t *)(v26 + 16) = v25;
                    *(uint128_t *)(v26 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    v5 = v10;
                    v24 = v6;
                    v6 = v25;
                    break;
                case 1:
                    if (__builtin_expect(!!((int32_t)v3 > 756), 0)) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v28 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v28 = v5;
                    *(uint128_t *)(v28 + 16) = v23;
                    *(uint128_t *)(v28 + 32) = v24;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    break;
                case 2:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v5 = v6;
                    v10 = v25;
                    v6 = v24;
                    goto L_b8;
                case 3:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b11;
                    }
                    v29 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v29 = v5;
                    *(uint128_t *)(v29 + 16) = v10;
                    *(uint128_t *)(v29 + 32) = v24;
                    v1 = (uint32_t)(v3 + 3);
                    v27 = 6;
                    v6 = v25;
                    break;
                case 4:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v5 = v10;
                    v10 = v24;
                    v6 = v23;
                    goto L_b8;
                case 5:
                    v1 = (uint32_t)v3;
                    v27 = 3;
                    v10 = v23;
                    v6 = v25;
                    goto L_b8;
                default:
                    __indirect_jump(__undef64(),   v19,   v2,   a2,   v3,   v15,   a3,   a4,   v4,   g_14676d934);
                }
                if ((int32_t)v3 < 754) {
                    v10 = v24;
                    goto L_b9;
                }
                goto continue_b11;
            }
            v1 = (uint32_t)v3;
            v27 = 3;
        L_b8:
            if ((int32_t)v3 > 756) {
                v1 = (uint32_t)v3;
                goto continue_b11;
            }
        L_b9:
            v30 = a3 + ((int64_t)(int32_t)v1 << 4);
            *(uint128_t *)v30 = v5;
            *(uint128_t *)(v30 + 16) = v10;
            *(uint128_t *)(v30 + 32) = v6;
            v31 = (uint32_t)v3 + v27;
            v1 = v31;
        continue_b11:
            v32 = (uint32_t)v4 + 3;
            v2 = v2 + 48;
            v3 = (uint32_t)v1;
            v4 = (uint32_t)v32;
        } while (v32 < (int32_t)a2);
        xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return __regs(  v1,   xmm0);
}

__regs_t sub_144dead60(void *a1, uint64_t a2, void *a3, struct s_144dead60_3 *a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v16, v18;
    void *v2, *v25, *v27, *v28, *v29;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24;
    uint32_t v13, v14, v26, v30;
    int32_t v31;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a1 + 32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(v2 - 32);
            v6 = *(uint128_t *)v2;
            v7 = *(uint32_u *)(v2 - 4);
            v8 = a4->f0x4_32;
            v9 = *(uint128_t *)(v2 - 16);
            v10 = v_shuffle32x4(v6, v5, 3, 0, 7, 4);
            v11 = *(uint32_u *)(v2 - 12);
            v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v6, v5, 5, 1, -1, -1), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5));
            v13 = movemask32x4(v12);
            if (((uint8_t)v13 & 7) != 0) {
                v14 = v13 & 7;
                if (__builtin_expect(!!(v14 == 7), 0)) {
                    v1 = (uint32_t)v3;
                    goto continue_b7;
                }
                v15 = v_fsub32x4(v12, v_shuffle32x4(v12, v12, 1, 2, 4, 7));
                v16 = ((uint32_t)(uint8_t)v13 & 7) - 1;
                v17 = rcpps(v15);
                v18 = *(int32_u *)(g_14676d94c + (v16 << 2)) + (uint64_t)g_14676d94c;
                v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v12);
                v21 = (uint32_t)v20;
                v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(v9, v5), v5);
                v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fsub32x4(v6, v9), v9);
                v24 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fsub32x4(v5, v6), v6);
                switch (v16) {
                case 0:
                    if (__builtin_expect(!!((int32_t)v3 > 756), 0)) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v25 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v25 = v9;
                    *(uint128_t *)(v25 + 16) = v24;
                    *(uint128_t *)(v25 + 32) = v22;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    break;
                case 1:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v27 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v27 = v5;
                    *(uint128_t *)(v27 + 16) = v22;
                    *(uint128_t *)(v27 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    v9 = v5;
                    v24 = v6;
                    v6 = v23;
                    break;
                case 2:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v5 = v6;
                    v9 = v24;
                    v6 = v23;
                    goto L_b4;
                case 3:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v28 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v28 = v5;
                    *(uint128_t *)(v28 + 16) = v9;
                    *(uint128_t *)(v28 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    v9 = v5;
                    v6 = v23;
                    break;
                case 4:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v5 = v9;
                    v9 = v23;
                    v6 = v22;
                    goto L_b4;
                case 5:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v9 = v22;
                    v6 = v24;
                    goto L_b4;
                default:
                    __indirect_jump(__undef64(),   v18,   v2,   a2,   v3,   v14,   a3,   a4,   v4,   g_14676d94c);
                }
                if ((int32_t)v3 < 754) {
                    v5 = v9;
                    v9 = v6;
                    v6 = v24;
                    goto L_b5;
                }
                goto continue_b7;
            }
            v1 = (uint32_t)v3;
            v26 = 3;
        L_b4:
            if ((int32_t)v3 > 756) {
                v1 = (uint32_t)v3;
                goto continue_b7;
            }
        L_b5:
            v29 = a3 + ((int64_t)(int32_t)v1 << 4);
            *(uint128_t *)v29 = v5;
            *(uint128_t *)(v29 + 16) = v9;
            *(uint128_t *)(v29 + 32) = v6;
            v30 = (uint32_t)v3 + v26;
            v1 = v30;
        continue_b7:
            v31 = (uint32_t)v4 + 3;
            v2 = v2 + 48;
            v3 = (uint32_t)v1;
            v4 = (uint32_t)v31;
        } while (v31 < (int32_t)a2);
        xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return __regs(  v1,   xmm0);
}

__regs_t sub_144deafb0(void *a1, uint64_t a2, void *a3, struct s_144deafb0_3 *a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v16, v18;
    void *v2, *v25, *v27, *v28, *v29;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24;
    uint32_t v13, v14, v26, v30;
    int32_t v31;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    if (__builtin_expect(!!((int32_t)a2 < 1), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + 32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(v2 - 32);
            v6 = *(uint128_t *)v2;
            v7 = *(uint32_u *)(v2 - 4);
            v8 = a4->f0x4_32;
            v9 = *(uint128_t *)(v2 - 16);
            v10 = v_shuffle32x4(v6, v5, 3, 0, 7, 4);
            v11 = *(uint32_u *)(v2 - 12);
            v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v6, v5, 5, 1, -1, -1), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5)));
            v13 = movemask32x4(v12);
            if (((uint8_t)v13 & 7) != 0) {
                v14 = v13 & 7;
                if (__builtin_expect(!!(v14 == 7), 0)) {
                    v1 = (uint32_t)v3;
                    goto continue_b7;
                }
                v15 = v_fsub32x4(v12, v_shuffle32x4(v12, v12, 1, 2, 4, 7));
                v16 = ((uint32_t)(uint8_t)v13 & 7) - 1;
                v17 = rcpps(v15);
                v18 = *(int32_u *)(g_14676d964 + (v16 << 2)) + (uint64_t)g_14676d964;
                v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v12);
                v21 = (uint32_t)v20;
                v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(v9, v5), v5);
                v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fsub32x4(v6, v9), v9);
                v24 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fsub32x4(v5, v6), v6);
                switch (v16) {
                case 0:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v25 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v25 = v9;
                    *(uint128_t *)(v25 + 16) = v24;
                    *(uint128_t *)(v25 + 32) = v22;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    break;
                case 1:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v27 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v27 = v5;
                    *(uint128_t *)(v27 + 16) = v22;
                    *(uint128_t *)(v27 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    v9 = v5;
                    v24 = v6;
                    v6 = v23;
                    break;
                case 2:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v5 = v6;
                    v9 = v24;
                    v6 = v23;
                    goto L_b4;
                case 3:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v28 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v28 = v5;
                    *(uint128_t *)(v28 + 16) = v9;
                    *(uint128_t *)(v28 + 32) = v23;
                    v1 = (uint32_t)(v3 + 3);
                    v26 = 6;
                    v9 = v5;
                    v6 = v23;
                    break;
                case 4:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v5 = v9;
                    v9 = v23;
                    v6 = v22;
                    goto L_b4;
                case 5:
                    v1 = (uint32_t)v3;
                    v26 = 3;
                    v9 = v22;
                    v6 = v24;
                    goto L_b4;
                default:
                    __indirect_jump(__undef64(),   v18,   v2,   a2,   v3,   v14,   a3,   a4,   v4,   g_14676d964);
                }
                if ((int32_t)v3 < 754) {
                    v5 = v9;
                    v9 = v6;
                    v6 = v24;
                    goto L_b5;
                }
                goto continue_b7;
            }
            v1 = (uint32_t)v3;
            v26 = 3;
        L_b4:
            if ((int32_t)v3 > 756) {
                v1 = (uint32_t)v3;
                goto continue_b7;
            }
        L_b5:
            v29 = a3 + ((int64_t)(int32_t)v1 << 4);
            *(uint128_t *)v29 = v5;
            *(uint128_t *)(v29 + 16) = v9;
            *(uint128_t *)(v29 + 32) = v6;
            v30 = (uint32_t)v3 + v26;
            v1 = v30;
        continue_b7:
            v31 = (uint32_t)v4 + 3;
            v2 = v2 + 48;
            v3 = (uint32_t)v1;
            v4 = (uint32_t)v31;
        } while (v31 < (int32_t)a2);
        xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return __regs(  v1,   xmm0);
}

__regs_t sub_144deb200(void *a1, uint64_t a2, void *a3, struct s_144deb200_3 *a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v14, v16;
    void *v2, *v23, *v25, *v26, *v27;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v15, v17, v18, v19, v20, v21, v22;
    uint32_t v11, v12, v24, v28;
    int32_t v29;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    if (__builtin_expect(!!((int32_t)a2 < 1), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + 32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(v2 - 32);
            v6 = *(uint128_t *)v2;
            v7 = *(uint32_u *)(v2 - 8);
            v8 = a4->f0x8_32;
            v9 = *(uint128_t *)(v2 - 16);
            v10 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            v11 = movemask32x4(v10);
            if (__builtin_expect(!!(((uint8_t)v11 & 7) != 0), 1)) {
                v12 = v11 & 7;
                if (v12 == 7) {
                    v1 = (uint32_t)v3;
                    goto continue_b7;
                }
                v13 = v_fsub32x4(v10, v_shuffle32x4(v10, v10, 1, 2, 4, 7));
                v14 = ((uint32_t)(uint8_t)v11 & 7) - 1;
                v15 = rcpps(v13);
                v16 = *(int32_u *)(g_14676d904 + (v14 << 2)) + (uint64_t)g_14676d904;
                v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v10);
                v19 = (uint32_t)v18;
                v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(v9, v5), v5);
                v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fsub32x4(v6, v9), v9);
                v22 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fsub32x4(v5, v6), v6);
                switch (v14) {
                case 0:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v23 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v23 = v9;
                    *(uint128_t *)(v23 + 16) = v22;
                    *(uint128_t *)(v23 + 32) = v20;
                    v1 = (uint32_t)(v3 + 3);
                    v24 = 6;
                    v5 = v9;
                    v21 = v6;
                    break;
                case 1:
                    if (__builtin_expect(!!((int32_t)v3 > 756), 1)) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v25 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v25 = v5;
                    *(uint128_t *)(v25 + 16) = v20;
                    *(uint128_t *)(v25 + 32) = v21;
                    v1 = (uint32_t)(v3 + 3);
                    v24 = 6;
                    v22 = v6;
                    break;
                case 2:
                    v1 = (uint32_t)v3;
                    v24 = 3;
                    v5 = v6;
                    v9 = v22;
                    v6 = v21;
                    goto L_b4;
                case 3:
                    if ((int32_t)v3 > 756) {
                        v1 = (uint32_t)v3;
                        goto continue_b7;
                    }
                    v26 = a3 + ((int64_t)(int32_t)v3 << 4);
                    *(uint128_t *)v26 = v5;
                    *(uint128_t *)(v26 + 16) = v9;
                    *(uint128_t *)(v26 + 32) = v21;
                    v1 = (uint32_t)(v3 + 3);
                    v24 = 6;
                    break;
                case 4:
                    v1 = (uint32_t)v3;
                    v24 = 3;
                    v5 = v9;
                    v9 = v21;
                    v6 = v20;
                    goto L_b4;
                case 5:
                    v1 = (uint32_t)v3;
                    v24 = 3;
                    v9 = v20;
                    v6 = v22;
                    goto L_b4;
                default:
                    __indirect_jump(__undef64(),   v16,   v2,   a2,   v3,   v12,   a3,   a4,   v4,   g_14676d904);
                }
                if ((int32_t)v3 < 754) {
                    v9 = v21;
                    v6 = v22;
                    goto L_b5;
                }
                goto continue_b7;
            }
            v1 = (uint32_t)v3;
            v24 = 3;
        L_b4:
            if (__builtin_expect(!!((int32_t)v3 > 756), 1)) {
                v1 = (uint32_t)v3;
                goto continue_b7;
            }
        L_b5:
            v27 = a3 + ((int64_t)(int32_t)v1 << 4);
            *(uint128_t *)v27 = v5;
            *(uint128_t *)(v27 + 16) = v9;
            *(uint128_t *)(v27 + 32) = v6;
            v28 = (uint32_t)v3 + v24;
            v1 = v28;
        continue_b7:
            v29 = (uint32_t)v4 + 3;
            v2 = v2 + 48;
            v3 = (uint32_t)v1;
            v4 = (uint32_t)v29;
        } while (v29 < (int32_t)a2);
        xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return __regs(  v1,   xmm0);
}
