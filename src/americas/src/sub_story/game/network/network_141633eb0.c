#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/system/system_1454fd650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141633eb0(void *a1, struct s_141633eb0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v11, v13, v14, v16, v17;
    float v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10, v12, v15;
    uint8_t local_fa[2];
    uint8_t local_f8[84];

    v1 = a2->f0x94_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = a2->f0x94_32;
        if ((uint8_t)sub_140c46310(a1, v2, a2->f0x98_32, local_fa) != 0) {
            a2->f0xa8_32 = v2 >> 16;
            sub_14116eb70(local_f8);
            *(uint8_t *)&local_f8[75] = a2->f0x57_8;
            *(uint64_u *)&local_f8[76] = a2->f0x6c_64;
            *(uint8_t *)&local_f8[72] = a2->f0x50_8;
            *(uint8_t *)&local_f8[74] = a2->f0x52_8;
            *(uint8_t *)&local_f8[73] = a2->f0x51_8;
            *(uint64_u *)&local_f8[40] = a2->f0x30_64;
            *(uint32_u *)&local_f8[52] = a2->f0x3c_32;
            *(uint128_t *)&local_f8[16] = *(uint128_t *)((void *)a2 + 16);
            *(uint32_u *)&local_f8[68] = a2->f0x4c_32;
            *(uint64_u *)&local_f8[32] = a2->f0x28_64;
            *(uint32_u *)&local_f8[48] = a2->f0x38_32;
            *(uint64_u *)&local_f8[56] = a2->f0x40_64;
            *(uint32_u *)&local_f8[64] = a2->f0x48_32;
            *(uint128_t *)local_f8 = *(uint128_t *)a2;
            sub_1454fd650(a1, local_f8, v1);
        }
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4c_f32;
    v5 = a2->f0x4_f32;
    v6 = v4 + v3;
    v7 = v5 - v4;
    v8 = v4 + v5;
    v9 = sub_144e91d50(v3 - v4);
    v10 = sub_144e91d50(v6);
    v11 = (uint32_t)sub_144e91d80(v7);
    v12 = sub_144e91d80(v8);
    a2->f0xa8_32 = 0xffffffff;
    if (v11 > (uint32_t)v12) {
        return;
    }
    if ((uint32_t)v9 > (uint32_t)v10) {
        return;
    }
    v13 = (uint32_t)v10 - (uint32_t)v9 + 1;
    v14 = v11 * 60 + (uint32_t)v9;
    v15 = v11;
    for (;;) {
        v16 = v14;
        v17 = v13;
        do {
            sub_1416342e0(a1, a2, (uint16_t)v16);
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
        if ((uint32_t)v15 != (uint32_t)v12) {
            v14 = v14 + 60;
            v15 = (uint32_t)(v15 + 1);
        } else {
            break;
        }
    }
    return;
}

struct s_141634080_0 *sub_141634080(struct s_141634080_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    a1->f0x20_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x3c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x40_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x44_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x48_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x4c_32 = 0x41f00000;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 0;
    a1->f0x5c_32 = 0x42c80000;
    a1->f0x60_8 = 0;
    *(uint64_u *)((void *)a1 + 100) = 0;
    *(uint64_u *)((void *)a1 + 108) = 0x4040000041200000;
    a1->f0x90_32 = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x94_64 = 0xffffffffffffffff;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0xffffffff;
    return a1;
}

void sub_1416342e0(void *a1, struct s_1416342e0_1 *a2, uint16_t a3)
{
    uint64_t v1, v7, v17, v22, v24, v25, v34, v35, v38, v112;
    struct s_1416342e0_33 *v2;
    uint128_t v3, v4, v8, v9, v14, v26, v27, v28, v29, v47, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v66, v68, v69, v70, v71, v72, v73, v74, v75, v79, v81, v83, v88, v92, v93, v99, v101, v102,
        v103, v104, v105, v106, v107, v108, v110, v113, v114, v115, v116, v118, v119, v120;
    float v5, v12, v13, v23, v49, v53, v64, v65, v76, v77, v78, v80, v82, v84, v85, v86, v87, v89, v90,
        v91, v94, v96, v97, v100, v109, v111, v117;
    uint8_t v6, v31, v50, v51, v67, v95;
    uint32_t v10, v18, v37, v41, v45, v48;
    int32_t v11, v19, v20, v52;
    v256_t v15, v16;
    void *v21, *v30, *v36, *v44, *v46;
    struct s_1416342e0_35 *v32;
    uint16_t v33;
    struct s_1416342e0_36 *v39;
    uint16_t v40;
    bool v42, v43, v98;
    uint32_t local_358;
    uint8_t local_354[188];
    uint8_t local_298[68];
    uint8_t local_228[200];
    uint8_t local_158[17];
    uint8_t local_138[76];

    *(ptr_u *)&local_354[4] = a1;
    if (a3 > 4799) {
        return;
    }
    v1 = (uint64_t)a3 << 3;
    v2 = *(ptr_u *)(*(uint64_u *)&local_354[4] + v1 + 3120);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x8_16 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148ef7ac0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148ef7ac0);
        if (*(uint32_u *)&g_148ef7ac0 == -1) {
            *(uint32_u *)&g_148ef7abc = a2->f0x70_32;
            sub_1455db934(&g_148ef7ac0);
        }
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = a2->f0x4c_f32;
    v6 = a2->f0x60_8;
    v7 = *(uint64_u *)(*(uint64_u *)&local_354[4] + v1 + 3120);
    *(uint32_u *)&local_354[64] = a2->f0x6c_32;
    *(uint64_u *)&local_354[84] = v7;
    if (v6 != 1) {
        *(uint128_t *)&local_354[140] = 0;
        *(uint128_t *)&local_354[108] = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = a2->f0x68_32;
        *(uint128_t *)&local_354[108] = as_u128(cosf(a2->f0x64_32));
        v8 = cosf(v10);
        *(uint128_t *)&local_354[140] = v8;
        v9 = __clobbered_ymm0h;
    }
    v11 = a2->f0xa8_32;
    if (__builtin_expect(!!(v11 > -1), 0)) {
        *(uint32_u *)local_354 = v11;
        local_358 = v11 + 1;
        v12 = v5;
        v13 = as_f32((uint32_t)v3);
    } else {
        v14 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        ((void (*)(FD_ANYARGS))sub_14513c360)(*(uint64_u *)&local_354[4], a3, insert128(v14, as_u32(as_f32((uint32_t)v14) - v5), 0, 32), v5 + as_f32((uint32_t)v14), local_354, &local_358,   &v9,   &v8);
        v12 = a2->f0x4c_f32;
        v13 = as_f32((uint32_t)*(uint128_t *)a2);
    }
    v15 = concat256_128(v9, v8);
    v16 = v_eq32x8(v15, v15);
    *(uint64_u *)&local_228[192] = 0xffffffffffffffff;
    *(v256_u *)&local_228[160] = v16;
    *(v256_u *)&local_228[128] = v16;
    *(v256_u *)&local_228[96] = v16;
    *(v256_u *)&local_228[64] = v16;
    *(v256_u *)&local_228[32] = v16;
    *(v256_u *)local_228 = v16;
    sub_1403781b0(local_298);
    if (__builtin_expect(!!(a2->f0x56_8 == 1), 0)) {
        *(uint8_t *)&local_158[16] = 1;
        *(uint128_t *)local_158 = *(uint128_t *)a2;
        sub_140378510(local_138);
        v17 = *(uint64_u *)&g_14a9e88c0;
        *(uint128_t *)local_138 = *(uint128_t *)a2;
        *(uint32_u *)&local_138[16] = 50;
        *(float_u *)&local_138[20] = v12;
        *(uint64_u *)&local_138[40] = *(uint64_u *)&local_138[40] | 0x800000001;
        *(ptr_u *)&local_138[24] = (void *)sub_145222a90;
        *(ptr_u *)&local_138[32] = local_158;
        *(ptr_u *)&local_138[56] = local_228;
        sub_1452222c0(v17, local_138);
        *(uint128_t *)local_298 = v3;
        v18 = *(uint32_u *)&local_138[72];
        *(uint32_u *)&local_298[32] = a2->f0x4c_32;
        *(uint8_t *)&local_298[44] = 0;
        *(uint64_u *)&local_298[36] = (uint128_t)*(uint64_u *)&local_298[36] | u128(0x800000001, 0x800000001);
        *(ptr_u *)&local_298[56] = local_228;
        *(uint32_u *)&local_298[64] = v18;
    }
    v19 = local_358;
    v20 = *(uint32_u *)local_354;
    *(uint32_u *)&local_354[80] = v19;
    if (v20 >= v19) {
        return;
    }
    v21 = *(ptr_u *)&local_354[84];
    *(uint128_t *)&local_354[28] = v3;
    *(uint128_t *)&local_354[12] = v4;
    *(float_u *)&local_354[68] = v5 * v5;
    v22 = *(uint64_u *)v21;
    *(float_u *)&local_354[76] = v13 - v12;
    *(uint64_u *)&local_354[100] = v22;
    *(float_u *)&local_354[72] = v13 + v12;
    v23 = 1.0f - *(float_u *)&local_354[108];
    *(ptr_u *)&local_354[92] = (void *)a2 + 72;
    *(float_u *)&local_354[60] = v23;
    *(float_u *)&local_354[56] = 1.0f / v23;
    v24 = v20;
    do {
        v25 = v24 * 52;
        v26 = *(uint128_u *)(*(uint64_u *)&local_354[100] + v25);
        if (*(float_u *)&local_354[76] > as_f32((uint32_t)v26) || as_f32((uint32_t)v26) > *(float_u *)&local_354[72]) goto continue_b74;
        v27 = v_fsub32x4(v3, v26);
        *(uint128_t *)&local_354[156] = v27;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > *(float_u *)&local_354[68]) goto continue_b74;
        v30 = (void *)(v25 + *(uint64_u *)&local_354[100]);
        if ((uint8_t)sub_14501b560(v30, a2->f0x28_32, a2->f0x2c_32, a2->f0x30_32, a2->f0x34_32, a2->f0x40_32, a2->f0x44_32, *(uint64_u *)&local_354[92]) == 0) goto continue_b74;
        v31 = *(uint8_t *)(v30 + 44);
        if (v31 == 0) goto continue_b74;
        v32 = *(ptr_u *)&local_354[84];
        v33 = *(uint16_u *)(v30 + 38);
        *(uint64_u *)&local_354[132] = (uint32_t)v31 << 5;
        v34 = v32->f0x10_64 + ((uint64_t)(uint32_t)v33 << 5) + 27;
        v35 = 0;
        do {
            v36 = (void *)(v34 + v35);
            v37 = *(uint32_u *)(v36 - 23);
            v38 = (uint64_t)v37 & 0xffff;
            if (v38 == 0xffff || (uint32_t)v38 > 4799) goto continue_b58;
            v39 = *(ptr_u *)(*(uint64_u *)&local_354[4] + (v38 << 3) + 3120);
            if (v39 == NULL) goto continue_b58;
            v40 = v39->f0x8_16;
            v41 = v37 >> 16;
            v42 = v40 != 0;
            v43 = v39->f0x48_16 != 0;
            if (v41 >= v40 || (v42 | v43) == 0) goto continue_b58;
            v44 = (void *)v39->f0x0_64;
            if (v44 == NULL || (a2->f0x51_8 == 0 && *(uint8_t *)v36 == 0)) goto continue_b58;
            v45 = *(uint32_u *)(v36 - 7);
            if ((uint8_t)sub_144def740(v45, a2->f0x3c_32) != 0) goto continue_b58;
            v46 = v44 + (uint64_t)v41 * 52;
            if ((uint8_t)sub_14501b560(v46, a2->f0x28_32, a2->f0x2c_32, a2->f0x30_32, a2->f0x34_32, a2->f0x40_32, a2->f0x44_32, *(uint64_u *)&local_354[92]) == 0) goto continue_b58;
            if (((uint8_t)v45 & 0x20) != 0) {
                v47 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v36 - 19)), 0, 32);
                v48 = 0x80000000;
            } else {
                v49 = *(float_u *)(v36 - 19);
                v50 = *(uint8_t *)v36;
                v51 = *(uint8_t *)(v36 - 1);
                if (v50 == 0) {
                    v52 = v51;
                } else {
                    if (v51 != 0) {
                        v53 = 0.5f * *(float_u *)(v36 - 15);
                        v48 = 0x80000000;
                        v47 = insert128(v26, as_u32(f32_fma(v49, (float)(int32_t)(uint32_t)v51, v53)), 0, 32);
                        v54 = insert128(v26, as_u32(f32_fma(v49, (float)(int32_t)(uint32_t)v50, v53)), 0, 32);
                        goto L_b34;
                    }
                    v52 = v50;
                }
                v47 = insert128(v26, as_u32((float)v52 * 0.5f * v49), 0, 32);
                v48 = 0x80000000;
            }
            v54 = v47;
        L_b34:
            v55 = v_fsub32x4(*(uint128_u *)v46, v26);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59);
            v61 = v_fmul32x4(v60, v55);
            v62 = v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 6, 7), v_fsub32x4(v26, *(uint128_u *)a2));
            v63 = v_fsub32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = as_f32(v48 ^ (uint32_t)v63);
            v65 = f32_min_x86(f32_max_x86(v64, as_f32((uint32_t)v63)), as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < v64), 0, 32), v54, v47)));
            if (__builtin_expect(!!(!(v64 > as_f32((uint32_t)v63))), 0)) {
                v65 = as_f32(v48 ^ as_u32(v65));
            }
            v66 = rcpps(v58);
            v67 = a2->f0x57_8;
            v68 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)&local_354[156]), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v61, v61, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v55), v60, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v61, 0, 1, 6, 5);
            *(uint128_t *)&local_354[172] = v70;
            v71 = v_fmuladd32x4(v70, v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), v_fmuladd32x4(v55, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26));
            v72 = v_fsub32x4(v71, v3);
            v73 = v_fmul32x4(v72, v72);
            v74 = v_shuffle32x4(v73, 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))));
            v77 = v76 * 5.0f;
            if (v67 == 1) {
                v78 = *(float_u *)&g_148ef7abc;
                v79 = v_shuffle64x2(v72, v72, 1, 2);
                v80 = as_f32((uint32_t)(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (*(uint8_t *)(v30 + 43) == 10) {
                    if (v80 > f32_min_x86(2.0f, v78)) goto continue_b58;
                } else if (v80 > v78) {
                    v81 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v82 = as_f32(rsqrtss((uint32_t)v81));
                    v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v81)), 0, 32) & insert128(v81, as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * as_f32((uint32_t)v81), 0.5f), v82, v82) * as_f32((uint32_t)v81)), 0, 32);
                    if (a2->f0x58_8 != 1) {
                        v84 = 1.0f;
                    } else {
                        v85 = a2->f0x5c_f32;
                        if (!(v85 >= 1e-6f)) {
                            v84 = as_f32((uint32_t)~(int32_t)-(int32_t)(v85 <= as_f32((uint32_t)v83)) & 0x3f800000);
                        } else {
                            v86 = as_f32((uint32_t)v83) / v85;
                            v84 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v86 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v86), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v86), 0, 32)));
                        }
                        v3 = *(uint128_t *)&local_354[28];
                    }
                    if (__builtin_expect(!!(!(v76 > 0.0f)), 1)) {
                        v4 = *(uint128_t *)&local_354[12];
                    } else {
                        v4 = *(uint128_t *)&local_354[12];
                        if (a2->f0x60_8 != 0) {
                            v87 = as_f32((uint32_t)v83) / v76;
                            v88 = insert128(v83, as_u32(v87), 0, 32);
                            if (as_f32((uint32_t)v79) > 0.0f) {
                                if (!(*(float_u *)&local_354[60] >= 1e-6f)) {
                                    v89 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v87), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                } else {
                                    v90 = (v87 - *(float_u *)&local_354[108]) * *(float_u *)&local_354[56];
                                    v89 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v90 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v90), -0.65f, 1.0f)), 0, 32)));
                                }
                                v84 = v89 * v84;
                            } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v79, 0) & (uint32_t)v_fcmp_olt32x4(*(uint128_t *)&local_354[140], v88)) & 1) != 0) {
                                v84 = v84 * 0.35f;
                            }
                        }
                    }
                    v77 = f32_fma(v84, (v80 - v78) * *(float_u *)&local_354[64], v77);
                }
            }
            if (__builtin_expect(!!(a2->f0x52_8 == 1), 0)) {
                if (__builtin_expect(!!(*(uint8_t *)v36 == 0), 0)) {
                    v77 = v77 + 70.0f;
                }
                v4 = *(uint128_t *)&local_354[12];
                v3 = *(uint128_t *)&local_354[28];
            }
            v91 = v76 * 0.1f;
            v92 = v_shuffle32x4(v_fmul32x4(v4, v61), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
            if (__builtin_expect(!!(a2->f0x50_8 != 0), 0)) {
                v94 = as_f32(as_u32(v94) & 0x7fffffff);
            }
            v95 = a2->f0x53_8;
            v96 = f32_min_x86(v91, 1.0f);
            v97 = f32_max_x86(0.0f, 0.9f - v94) * 70.0f;
            v98 = a2->f0x54_8 == 0;
            if (v98) {
                v99 = (uint128_t)as_u32(v97);
            } else {
                v99 = insert128(0x3f800000, as_u32((1.0f - v96) * v97), 0, 32);
            }
            v100 = as_f32((uint32_t)v99) + v77;
            v101 = insert128(v99, as_u32(v100), 0, 32);
            v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            v104 = rsqrtps(v103);
            v105 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v_shuffle32x4(v72, v72, 0, 1, 4, 4));
            v106 = v_fcmp_oeq32x4(v105, 0);
            if (__builtin_expect(!!(v95 == 1 && (~(uint8_t)movemask32x4(v106) & 3) != 0), 0)) {
                v107 = v_fmul32x4(v105, v4);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = f32_max_x86(0.0f, 0.985f - as_f32((uint32_t)v108)) * 25.0f;
                if (v98) {
                    v110 = (uint128_t)as_u32(v109);
                } else {
                    v110 = (uint128_t)as_u32(v109 * v96);
                }
                v111 = as_f32((uint32_t)v110) + v100;
                v101 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.985f), 0, 32), insert128(v110, as_u32(v111 + 10.0f), 0, 32), insert128(v110, as_u32(v111), 0, 32));
            }
            if (__builtin_expect(!!(v76 > 0.5f && a2->f0x56_8 != 0), 0)) {
                v112 = *(uint64_u *)&g_14a9e88c0;
                *(float_u *)&local_298[32] = v76;
                v113 = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
                v114 = rcpps(v113);
                *(uint128_t *)&local_298[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114), v72);
                if ((uint8_t)sub_140378150(v112, local_298) != 0) {
                    v101 = insert128(v101, as_u32(as_f32((uint32_t)v101) + 500.0f), 0, 32);
                }
                v3 = *(uint128_t *)&local_354[28];
                v4 = *(uint128_t *)&local_354[12];
            }
            if (__builtin_expect(!!(a2->f0x55_8 == 1 && *(uint8_t *)v36 != 0 && (~(uint8_t)movemask32x4(v106) & 3) != 0), 1)) {
                v115 = v_fmul32x4(v105, *(uint128_u *)&local_354[172]);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > 0.0f) {
                    v101 = insert128(v101, as_u32(as_f32((uint32_t)v101) + 7.5f), 0, 32);
                }
            }
            v116 = *(uint128_t *)((void *)a2 + 128);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v116)) & 7) != 0), 0)) {
                v117 = a2->f0x90_f32;
                if (v117 > 0.0f) {
                    v118 = v_fsub32x4(v71, v116);
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    if (v117 * v117 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                        v101 = insert128(v101, as_u32(as_f32((uint32_t)v101) + 25.0f), 0, 32);
                    }
                }
                v3 = *(uint128_t *)&local_354[28];
                v4 = *(uint128_t *)&local_354[12];
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x20_64))(v30, v46, v101, a2->f0xa0_64)   == 0) {
                return;
            }
        continue_b58:
            v35 = v35 + 32;
        } while (*(uint64_u *)&local_354[132] != v35);
    continue_b74:
        v24 = v24 + 1;
    } while (*(uint32_u *)&local_354[80] != (uint32_t)v24);
    return;
}
