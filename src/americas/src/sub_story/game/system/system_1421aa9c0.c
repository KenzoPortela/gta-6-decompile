#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421aa9c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14087ea40.h"
#include "americas/src/sub_story/game/animation/animation_1415a3990.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1421aa9c0(struct s_1421aa9c0_0 *a1, uint64_t a2)
{
    int64_t v1, v4, v5, v6, v7, v9, v10, v11;
    void *v2, *v3, *v8, *v12, *v13, *v14;

    v1 = a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = v2 - v1;
    v4 = (int64_t)v3 >> 2;
    v5 = a2 - v4;
    if (a2 >= v4) {
        if (a2 <= v4) {
            return;
        }
        v6 = (int64_t)(a1->f0x10_64 - v1) >> 2;
        if (v6 >= a2) {
            v7 = v5 << 2;
            v8 = v2 + v7;
            memset(v2, 0, v7);
            a1->f0x8_64 = (uint64_t)v8;
        } else {
            if (a2 >> 62 != 0) {
                sub_14217bc60();
                __trap("bp");
            }
            v9 = v6 >> 1;
            v10 = v9 + v6;
            v11 = (v6 > 0x3fffffffffffffff - v9 ? 0x3fffffffffffffff : (v10 <= a2 ? a2 : v10)) << 2;
            v12 = (void *)sub_142179f50(v11, 4);
            memset(v3 + (uint64_t)v12, 0, v5 << 2);
            v13 = (void *)a1->f0x0_64;
            memmove(v12, v13, a1->f0x8_64 - (uint64_t)v13);
            v14 = (void *)a1->f0x0_64;
            if (v14 != NULL) {
                sub_14087ea40(v14);
            }
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v12 + (a2 << 2);
            a1->f0x10_64 = (uint64_t)v12 + v11;
        }
    } else {
        a1->f0x8_64 = v1 + (a2 << 2);
    }
    return;
}

void sub_1421aaae0(struct s_1421aaae0_0 *a1, void *a2, struct s_142179e10_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v2;
    float v3;
    v256_t v4;
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a5;
    v3 = a1->f0x13c_f32;
    VCALL(v1, 7)(v1, local_58, v3, insert128(a4, as_u32(as_f32((uint32_t)a4) - v3), 0, 32));
    VCALL(v2, 1)(v2, local_88, a1->f0x2c_32);
    sub_142179e10(local_88, local_e8, local_58);
    sub_142179e10(local_e8, local_b8, a3);
    v4 = *(v256_u *)local_b8;
    *(v256_u *)(a2 + 16) = *(v256_u *)&local_b8[16];
    *(v256_u *)a2 = v4;
    return;
}

float sub_1421aab90(struct s_1421aab90_0 *a1, uint128_t a2, uint128_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    v2 = VCALL(v1, 3)(v1);
    v3 = (void *)a1->f0x38_64;
    return sub_1421adf50(a2, a3, VCALL(v3, 2)(v3), (uint8_t)v2);
}

void sub_1421aabf0(struct s_1421aabf0_0 *a1, struct s_1421aabf0_1 *a2)
{
    void *v1, *v5, *v7;
    uint128_t v2, v8;
    float v3, v6;
    v256_t v4;
    uint8_t local_b8[20];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (void *)a1 + 88;
    v2 = v_fsub32x4((uint128_t)a2->f0x10_64, (uint128_t)a1->f0x68_64);
    v3 = a2->f0x18_f32 - a1->f0x70_f32;
    sub_14217a5f0(v1, &local_98);
    *(uint128_t *)local_b8 = local_98;
    sub_14217ac20(local_b8, a2);
    sub_14217a5b0(local_b8, local_78);
    *(uint64_u *)&local_78[16] = v2;
    *(float_u *)&local_78[24] = v3;
    *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    v4 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x68_64 = *(v256_u *)&a2->f0x10_64;
    *(v256_u *)v1 = v4;
    if (a1->f0x138_32 == 4) {
        v5 = (void *)a1 + 264;
        local_88 = *(uint128_u *)v5;
        v6 = v3 + a1->f0x120_f32;
        *(uint32_u *)&local_b8[16] = a1->f0x134_32;
        v7 = (void *)a1 + 292;
        *(uint128_t *)local_b8 = *(uint128_u *)v7;
        local_98 = *(uint128_u *)v5;
        v8 = v_fadd32x4((uint128_t)a1->f0x118_64, v2);
        sub_14217ac20(&local_98, local_78);
        sub_14217a5b0(&local_98, &local_88);
        *(uint128_u *)v5 = local_88;
        a1->f0x118_64 = v8;
        a1->f0x120_f32 = v6;
        *(uint128_u *)v7 = *(uint128_t *)local_b8;
        a1->f0x134_32 = *(uint32_u *)&local_b8[16];
    }
    return;
}

void sub_1421aad60(struct s_1421aad60_0 *a1, struct s_1421aad60_1 *a2)
{
    struct s_1421aad60_32 *v1;
    v256_t v2;

    v1 = (struct s_1421aad60_32 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint64_t)v1 == a1->f0x50_64), 0)) {
        sub_1421adae0((void *)a1 + 64, v1, a2); return;
    }
    v1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    v2 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)v1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)v1 + 32) = v2;
    a1->f0x48_64 = a1->f0x48_64 + 80;
    return;
}

void sub_1421aadc0(struct s_1421aadc0_0 *a1, uint128_t a2, void *a3, void *a4, uint8_t a5)
{
    bool v1;
    int32_t v2;
    void *v3, *v4, *v5, *v6, *v8, *v9;
    v256_t v7, v11, v12;
    uint32_t v10;
    uint64_t v13;
    uint8_t v14;
    uint32_t local_7c;
    uint8_t local_78[48];

    v1 = a5 == 0;
    if (!v1) {
        a1->f0x138_32 = 0;
    }
    v2 = a1->f0x2c_32;
    if (v2 < 0) {
        return;
    }
    if (a4 == NULL) {
        VCALL(a3, 4)(a3, local_78, (uint32_t)v2);
    } else {
        VCALL(a4, 1)(a4, local_78, (uint32_t)v2);
    }
    v3 = (void *)a1->f0x40_64;
    if (v3 != NULL) {
        v4 = (void *)a1->f0x48_64;
        if (v3 != v4) {
            do {
                v5 = v3 + 24;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 0);
                    sub_14087ea40(*(uint64_u *)v5);
                    *(uint64_u *)v5 = 0;
                }
                v3 = v3 + 80;
            } while (v3 != v4);
            v3 = (void *)a1->f0x40_64;
        }
        sub_14087ea40(v3);
    }
    a1->f0x50_64 = 0;
    *(uint128_u *)&a1->f0x40_64 = 0;
    v7 = *(v256_u *)local_78;
    v8 = (void *)a1 + 200;
    *(v256_u *)v8 = *(v256_u *)&local_78[16];
    v9 = (void *)a1 + 184;
    *(v256_u *)v9 = v7;
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x13c_32 = a2;
    v10 = a1->f0x138_32;
    if (v10 != 3) {
        if (v10 != 1) {
            if (v10 != 0) goto L_b19;
            v11 = *(v256_u *)local_78;
            *(v256_u *)((void *)a1 + 104) = *(v256_u *)&local_78[16];
            *(v256_u *)((void *)a1 + 88) = v11;
        }
        v12 = *(v256_u *)local_78;
        *(v256_u *)v8 = *(v256_u *)&local_78[16];
        *(v256_u *)v9 = v12;
        a1->f0x140_32 = 0;
    }
    a1->f0x138_32 = 2;
L_b19:
    a1->f0x1dc_32 = 0;
    if (!v1) {
        a1->f0x145_8 = 1;
    }
    a1->f0x144_8 = 1;
    a1->f0x25_8 = 0;
    v13 = VCALL(a3, 5)(a3, &local_7c, a1->f0x28_32, a2);
    if ((uint8_t)v13 == 0) {
        v14 = 0;
    } else {
        a1->f0x1c8_32 = local_7c;
        v14 = 1;
    }
    a1->f0x1d8_8 = v14;
    a1->f0x1cc_32 = a2;
    a1->f0x1c0_64 = a1->f0x1c8_64;
    a1->f0x1b4_8 = 0;
    return;
}

void sub_1421aaf90(struct s_1421aaf90_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v8, *v11, *v14, *v17, *v18, *v19, *v20, *v34, *v35, *v36, *v38, *v39, *v43, *v55,
        *v57, *v61, *v63, *v65, *v68, *v73, *v75, *v78, *v86, *v87, *v89, *v100, *v102, *v105, *v111,
        *v115, *v116, *v119, *v133, *v135, *v137;
    struct s_142179cd0_0 *v3;
    uint128_t v4, v7, v24, v25, v28, v29, v30, v31, v32, v37, v48, v49, v50, v54, v59, v60, v64, v88,
        v93, v95, v96, v98, v107, v109, v110, v112, v113, v130, v132;
    v256_t v5, v6, v10, v12, v13, v15, v16, v21, v22, v26, v27, v41, v44, v45, v51, v71, v72, v79, v80,
        v82, v83, v84, v121, v122, v125, v128, v136, v138, v140, v141;
    uint64_t v9, v42, v56, v62, v67, v91, v101, v103, v114, v118, v134;
    float v23, v52, v53, v66, v69, v85, v92, v94, v108, v117, v131;
    uint32_t v33, v40, v58, v90;
    uint8_t v46, v47, v74, v97, v104, v123, v127;
    struct s_142179cd0_0 *v70;
    struct s_142179e10_2 *v76;
    struct s_142179e10_0 *v77;
    struct s_142179cd0_0 *v81;
    struct s_1421aaf90_32 *v99, *v126, *v129, *v139;
    struct s_1421aaf90_33 *v106;
    struct s_142179e10_1 *v120;
    struct s_142179e10_1 *v124;
    uint64_t local_3b8;
    uint8_t local_3b0[4];
    uint8_t local_3ac[4];
    uint8_t local_3a8[96];
    uint8_t local_348[96];
    uint8_t local_2e8[48];
    uint8_t local_2b8[48];
    uint8_t local_288[48];
    uint8_t local_258[80];
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[28];
    uint8_t local_178[48];
    uint8_t local_148[28];
    uint8_t local_118[48];

    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a9;
    v3 = (struct s_142179cd0_0 *)a5;
    *(ptr_u *)&local_3a8[88] = a3;
    v4 = VCALL(v1, 1)(v1);
    if (a1->f0x145_8 != 1) {
        v5 = *(v256_u *)((void *)a1 + 136);
        *(v256_u *)&a1->f0xc8_64 = *(v256_u *)&a1->f0x98_64;
        v6 = *(v256_t *)&g_14614f7a0;
        *(v256_u *)((void *)a1 + 184) = v5;
        *(v256_u *)&local_258[48] = v6;
        v7 = u128(0x3f800000, 0x3f8000003f800000);
    } else {
        if (v2 == NULL) {
            v8 = (void *)a1->f0x38_64;
            VCALL(v8, 4)(v8, local_3a8, a1->f0x2c_32, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)a4)), 0, 32));
            v9 = (uint64_t)local_3a8;
        } else {
            VCALL(v2, 1)(v2, local_3a8, a1->f0x2c_32);
            v9 = (uint64_t)local_3a8;
        }
        v10 = *(v256_u *)v9;
        *(v256_u *)&a1->f0x98_64 = *(v256_u *)(v9 + 16);
        v11 = (void *)a1 + 136;
        *(v256_u *)v11 = v10;
        v12 = *(v256_u *)v11;
        v13 = *(v256_u *)&a1->f0x98_64;
        *(v256_u *)&a1->f0xc8_64 = v13;
        v14 = (void *)a1 + 184;
        *(v256_u *)v14 = v12;
        v15 = *(v256_u *)((void *)v3 + 16);
        *(v256_u *)((void *)a1 + 632) = *(v256_u *)v3;
        *(v256_u *)((void *)a1 + 648) = v15;
        v16 = *(v256_u *)v14;
        v7 = *(uint128_u *)((void *)a1 + 216);
        *(v256_u *)((void *)a1 + 332) = v12;
        *(v256_u *)&a1->f0x15c_64 = v13;
        *(v256_u *)&local_258[48] = v16;
    }
    v17 = *(ptr_u *)&local_3a8[88];
    VCALL(v17, 1)(v17, local_258, a1->f0x2c_32);
    if (v2 == NULL) {
        v18 = (void *)a1->f0x38_64;
        VCALL(v18, 4)(v18, local_3a8, a1->f0x2c_32, v4);
    } else {
        VCALL(v2, 1)(v2, local_3a8, a1->f0x2c_32);
    }
    v19 = (void *)a1 + 184;
    v20 = (void *)a1 + 136;
    v21 = *(v256_u *)local_3a8;
    v22 = *(v256_u *)&local_3a8[16];
    *(ptr_u *)&local_348[64] = v19;
    *(v256_u *)&a1->f0x98_64 = v22;
    *(v256_u *)v20 = v21;
    v23 = a1->f0xa0_f32 - a1->f0xd0_f32;
    v24 = v_fsub32x4((uint128_t)a1->f0x98_64, (uint128_t)a1->f0xc8_64);
    sub_14217a5f0(v19, local_2e8);
    v25 = *(uint128_u *)local_2e8;
    *(ptr_u *)&local_3a8[48] = v20;
    *(uint128_t *)local_348 = v25;
    sub_14217ac20(local_348, v20);
    sub_14217a5b0(local_348, local_3a8);
    *(uint128_t *)local_2b8 = *(uint128_u *)local_3a8;
    *(uint64_u *)&local_2b8[16] = v24;
    *(float_u *)&local_2b8[24] = v23;
    *(uint64_u *)&local_2b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_2b8[40] = 0x3f800000;
    if (__builtin_expect(!!(a1->f0x138_32 == 0), 1)) {
        v26 = *(v256_u *)local_258;
        v27 = *(v256_u *)&local_258[16];
        v28 = trunc128_256(v27);
        v29 = extract128_256(v27, 128);
        v30 = trunc128_256(v26);
        v31 = extract128_256(v26, 128);
    } else {
        v32 = a6;
        v33 = a1->f0x13c_32;
        *(ptr_u *)&local_3a8[80] = a2;
        v34 = (void *)a1 + 264;
        v35 = (void *)a1 + 88;
        v36 = (void *)a1 + 116;
        *(uint32_u *)local_3ac = 0;
        *(uint32_u *)local_3b0 = 0;
        *(ptr_u *)&local_3a8[56] = (void *)a1 + 232;
        local_3b8 = (uint64_t)v34;
        *(ptr_u *)&local_348[72] = (void *)a1 + 316;
        *(ptr_u *)&local_3a8[72] = (void *)a1 + 632;
        *(ptr_u *)&local_348[56] = (void *)a1 + 16;
        *(ptr_u *)&local_348[48] = (void *)a1 + 432;
        *(ptr_u *)&local_348[88] = (void *)a1 + 332;
        *(ptr_u *)&local_348[80] = (void *)a1 + 360;
        v37 = a4;
        v38 = (void *)a1 + 316;
        v39 = v34;
        do {
            v40 = a1->f0x138_32;
            if (v40 - 1 > 1) {
                if (__builtin_expect(!!(a1->f0xf8_32 != 2), 1)) {
                    v41 = *(v256_u *)&g_145fc6f18;
                    *(v256_u *)&local_288[16] = *(v256_u *)&g_145fc6f28;
                    *(v256_u *)local_288 = v41;
                    v42 = v40;
                } else {
                    v43 = *(ptr_u *)&local_3a8[88];
                    VCALL(v43, 1)(v43, local_288, a1->f0xfc_32);
                    v42 = a1->f0x138_32;
                }
                if ((uint32_t)v42 == 4) {
                    if (a1->f0xf8_32 == 3) {
                        v44 = *(v256_u *)local_258;
                        *(v256_u *)&a1->f0x68_64 = *(v256_u *)&local_258[16];
                        *(v256_u *)v35 = v44;
                        a1->f0x138_32 = 2;
                        continue;
                    }
                    if (__builtin_expect(!!(a1->f0x144_8 == 1), 1)) {
                        v42 = sub_1421ad3a0(a1, v3, a8, local_288, v33);
                        if ((uint8_t)v42 == 0) {
                            a1->f0x138_32 = 2;
                            continue;
                        }
                    }
                    v45 = *(v256_t *)&g_14614f7a0;
                    v46 = a1->f0x24_8;
                    if (v46 != 0) {
                        v47 = v46;
                        v48 = u128(0x3f800000, 0x3f8000003f800000);
                        v49 = trunc128_256(v45);
                        v50 = extract128_256(v45, 128);
                    } else {
                        sub_1421ad1f0(a1, local_3a8, *(uint64_u *)&local_3a8[56], v3, a8, local_288, (uint32_t)v4, 1);
                        v51 = *(v256_u *)local_3a8;
                        v47 = a1->f0x24_8;
                        v48 = *(uint128_u *)&local_3a8[32];
                        v49 = trunc128_256(v51);
                        v50 = extract128_256(v51, 128);
                    }
                    if ((v47 & 1) == 0) {
                        *(v256_u *)v35 = concat256_128(v50, v49);
                        *(uint128_u *)((void *)a1 + 120) = v48;
                        goto L_b79;
                    }
                    v52 = a1->f0xe8_f32;
                    v53 = a1->f0xec_f32;
                    v54 = a1->f0x13c_32;
                    if (v52 != v53) {
                        v55 = (void *)a1->f0x38_64;
                        v56 = VCALL(v55, 3)(v55, v48);
                        v57 = (void *)a1->f0x38_64;
                        if ((uint8_t)sub_1421ade20(v54, v37, v53, VCALL(v57, 2)(v57), (uint8_t)v56) == 0) {
                            v58 = 0;
                            v59 = (uint128_t)as_u32(v53);
                            goto L_b67;
                        }
                        v54 = a1->f0x13c_32;
                        v60 = a1->f0xec_32;
                    } else {
                        v60 = (uint128_t)as_u32(v53);
                    }
                    v61 = (void *)a1->f0x38_64;
                    v62 = VCALL(v61, 3)(v61);
                    v63 = (void *)a1->f0x38_64;
                    v64 = sub_1421adf50(v54, v60, VCALL(v63, 2)(v63), (uint8_t)v62);
                    v65 = (void *)a1->f0x38_64;
                    v66 = f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v64));
                    v67 = VCALL(v65, 3)(v65, __noarg, __noarg, (uint32_t)v62);
                    v68 = (void *)a1->f0x38_64;
                    v59 = VCALL(v68, 2)(v68);
                    sub_1421add40(v38, v66, v59, (uint8_t)v67);
                    v69 = as_f32((uint32_t)v37) - v66;
                    v37 = insert128(v37, as_u32(v69), 0, 32);
                    if (v69 > 1e-6f) {
                        v3 = (struct s_142179cd0_0 *)a5;
                        a1->f0x138_32 = 2;
                        v39 = (void *)local_3b8;
                        continue;
                    }
                    v58 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                L_b67:
                    if (1e-7f > as_f32((uint32_t)a4 & 0x7fffffff) || a1->f0xc_8 == 0) {
                        if ((*(uint8_t *)local_3ac & 1) == 0) {
                            v70 = (struct s_142179cd0_0 *)a5;
                            sub_142179cd0(v70, local_348);
                            sub_142179e10(local_3b8, local_3a8, local_348);
                            v71 = *(v256_u *)local_3a8;
                            *(v256_u *)&a1->f0x68_64 = *(v256_u *)&local_3a8[16];
                            *(v256_u *)v35 = v71;
                            a1->f0x70_32 = a1->f0xa0_32;
                        } else {
                            v70 = (struct s_142179cd0_0 *)a5;
                            sub_142179e10(v35, local_3a8, v70);
                            v72 = *(v256_u *)local_3a8;
                            v73 = (void *)local_3b8;
                            *(v256_u *)(v73 + 16) = *(v256_u *)&local_3a8[16];
                            *(v256_u *)v73 = v72;
                        }
                    } else {
                        v74 = *(uint8_t *)local_3ac & 1;
                        *(uint32_u *)&local_3a8[68] = v58;
                        *(uint64_u *)local_3a8 = 0;
                        *(uint64_u *)&local_3a8[8] = 0x3f80000000000000;
                        *(uint128_t *)&local_3a8[16] = 0;
                        *(uint64_u *)&local_3a8[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_3a8[40] = 0x3f800000;
                        if (v74 == 0) {
                            v75 = (void *)a1->f0x38_64;
                            VCALL(v75, 8)(v75, local_348, v59);
                            v76 = *(ptr_u *)&local_3a8[72];
                            sub_142179e10(local_348, local_2e8, v76);
                            v77 = *(ptr_u *)&local_3a8[48];
                            sub_142179e10(v77, local_178, local_2e8);
                            sub_142179e10(*(uint64_u *)&local_348[64], local_148, v76);
                            sub_142179cd0(local_148, local_208);
                            sub_142179e10(local_178, local_1a8, local_208);
                            v78 = (void *)local_3b8;
                            *(uint32_u *)&local_1a8[24] = 0;
                            v79 = *(v256_u *)(v78 + 16);
                            *(v256_u *)local_3a8 = *(v256_u *)v78;
                            *(v256_u *)&local_3a8[16] = v79;
                            sub_142179e10(local_1a8, local_208, local_3a8);
                            v80 = *(v256_u *)local_208;
                            v81 = (struct s_142179cd0_0 *)a5;
                            *(v256_u *)&local_3a8[16] = *(v256_u *)&local_208[16];
                            *(v256_u *)local_3a8 = v80;
                            sub_142179e10(v77, local_208, v81);
                            *(float_u *)&local_3a8[24] = *(float_u *)&local_208[24] - *(float_u *)&local_148[24] + *(float_u *)&local_3a8[24];
                            sub_142179cd0(v81, local_118);
                            sub_142179e10(local_3a8, local_1d8, local_118);
                            v82 = *(v256_u *)local_1d8;
                            *(v256_u *)&a1->f0x68_64 = *(v256_u *)&local_1d8[16];
                            *(v256_u *)v35 = v82;
                        } else {
                            sub_142179e10(v35, local_348, a5);
                            v83 = *(v256_u *)local_348;
                            v78 = (void *)local_3b8;
                            *(v256_u *)&local_3a8[16] = *(v256_u *)&local_348[16];
                            *(v256_u *)local_3a8 = v83;
                        }
                        v84 = *(v256_u *)local_3a8;
                        v70 = (struct s_142179cd0_0 *)a5;
                        *(v256_u *)(v78 + 16) = *(v256_u *)&local_3a8[16];
                        *(v256_u *)v78 = v84;
                        v58 = *(uint32_u *)&local_3a8[68];
                    }
                    sub_1421ad680(v35, *(uint64_u *)&local_3a8[56], *(uint64_u *)&local_348[48], 1, *(uint64_u *)&local_3a8[48], v70, *(uint64_u *)&local_348[56], a1->f0x0_32);
                    if ((uint8_t)v58 == 0) {
                        v3 = (struct s_142179cd0_0 *)a5;
                        goto L_b79;
                    }
                    v3 = (struct s_142179cd0_0 *)a5;
                    a1->f0x138_32 = 2;
                } else {
                    if ((uint32_t)v42 != 3) goto L_b79;
                    if (a1->f0x25_8 == 1 && a1->f0x26_8 == 1) {
                        if (a10 != 0 && a1->f0x1dc_32 == 1) {
                            v85 = a1->f0x13c_f32;
                            v86 = (void *)a1->f0x38_64;
                            VCALL(v86, 7)(v86, local_3a8, v85, a1->f0x1e0_f32 - v85);
                            v87 = (void *)a10;
                            VCALL(v87, 1)(v87, local_348, a1->f0x2c_32);
                            sub_142179e10(local_348, local_178, local_3a8);
                            sub_142179e10(local_178, local_2e8, v3);
                            v88 = *(uint128_u *)&local_2e8[32];
                            *(v256_u *)v34 = *(v256_u *)local_2e8;
                            *(uint128_u *)((void *)a1 + 296) = v88;
                        }
                    }
                    v89 = (void *)a1->f0x38_64;
                    v90 = a1->f0xf8_32;
                    v91 = VCALL(v89, 3)(v89);
                    v92 = a1->f0xe8_f32;
                    v93 = a1->f0x13c_32;
                    v94 = a1->f0xec_f32;
                    v95 = v_fcmp_ole32x4((uint128_t)as_u32(v92), v93);
                    v96 = v95 & v_fcmp_ole32x4(v93, (uint128_t)as_u32(v94));
                    v97 = (uint32_t)v96;
                    if (((uint8_t)v96 & 1) == 0 && (uint8_t)v91 != 0) {
                        if (!(v92 > v94)) {
                            v97 = 0;
                        } else {
                            v96 = v_fcmp_olt32x4((uint128_t)as_u32(v92), v93);
                            v97 = (uint32_t)(v_fcmp_olt32x4(v93, (uint128_t)as_u32(v94)) | v96);
                        }
                    }
                    if (a1->f0x24_8 != 0) {
                        v98 = (uint128_t)as_u32(v92);
                    } else {
                        v99 = (struct s_1421aaf90_32 *)a1->f0x100_64;
                        if (v99 == NULL) {
                            v98 = (uint128_t)as_u32(v92);
                        } else {
                            v98 = v99->f0x8_32;
                        }
                    }
                    v100 = (void *)a1->f0x38_64;
                    v101 = VCALL(v100, 3)(v100, v96, v95);
                    v102 = (void *)a1->f0x38_64;
                    v103 = sub_1421ade20(v93, v37, v98, VCALL(v102, 2)(v102), (uint8_t)v101);
                    v104 = *(uint8_t *)local_3b0 & 1;
                    *(uint32_u *)local_3ac = v103;
                    if (v104 == 0) {
                        v105 = *(ptr_u *)&local_348[88];
                        v106 = *(ptr_u *)&local_348[80];
                        v107 = *(uint64_u *)&local_2b8[16];
                        *(uint128_t *)local_2e8 = *(uint128_u *)v105;
                        v108 = *(float_u *)&local_2b8[24] + a1->f0x164_f32;
                        *(uint32_u *)&local_3a8[16] = v106->f0x10_32;
                        *(uint128_t *)local_3a8 = *(uint128_u *)v106;
                        *(uint128_t *)local_348 = *(uint128_u *)v105;
                        v109 = v_fadd32x4(v107, (uint128_t)a1->f0x15c_64);
                        sub_14217ac20(local_348, local_2b8);
                        sub_14217a5b0(local_348, local_2e8);
                        *(uint128_u *)v105 = *(uint128_t *)local_2e8;
                        a1->f0x15c_64 = v109;
                        a1->f0x164_f32 = v108;
                        v106->f0x10_32 = *(uint32_u *)&local_3a8[16];
                        *(uint128_u *)v106 = *(uint128_t *)local_3a8;
                        v38 = *(ptr_u *)&local_348[72];
                    }
                    if ((((uint8_t)*(uint32_u *)local_3ac | v97) & 1) == 0 || a1->f0x1dc_32 != 0) {
                        v3 = (struct s_142179cd0_0 *)a5;
                        *(uint32_u *)local_3b0 = (sub_1421aca90(a1, v32, a7, v4, a8, local_288, v90 == 3, *(uint64_u *)&local_3a8[48], v3) & 0xffffffffffffff00) | 1;
                        goto L_b79;
                    }
                    if (a1->f0x24_8 != 1) {
                        if ((v97 & 1) != 0) {
                            v110 = 0;
                        } else {
                            v111 = (void *)a1->f0x38_64;
                            v112 = a1->f0xe8_32;
                            v113 = a1->f0x13c_32;
                            v114 = VCALL(v111, 3)(v111);
                            v115 = (void *)a1->f0x38_64;
                            v110 = sub_1421adf50(v113, v112, VCALL(v115, 2)(v115), (uint8_t)v114);
                        }
                        v116 = (void *)a1->f0x38_64;
                        v117 = f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v110));
                        v118 = VCALL(v116, 3)(v116);
                        v119 = (void *)a1->f0x38_64;
                        v120 = (struct s_142179e10_1 *)sub_1421add40(v38, v117, VCALL(v119, 2)(v119), (uint8_t)v118);
                        if (v90 != 3) {
                            v3 = (struct s_142179cd0_0 *)a5;
                            v120 = (struct s_142179e10_1 *)sub_1421ad1f0(a1, local_348, *(uint64_u *)&local_3a8[56], v3, a8, local_288, (uint32_t)v4, 1);
                        } else {
                            v121 = *(v256_u *)local_258;
                            v3 = (struct s_142179cd0_0 *)a5;
                            *(v256_u *)&local_348[16] = *(v256_u *)&local_258[16];
                            *(v256_u *)local_348 = v121;
                        }
                        v122 = *(v256_u *)local_348;
                        v123 = a1->f0x24_8;
                        v39 = (void *)local_3b8;
                        *(v256_u *)&a1->f0x68_64 = *(v256_u *)&local_348[16];
                        *(v256_u *)v35 = v122;
                        a1->f0x138_32 = 4;
                        if (v123 != 1) {
                            v124 = (struct s_142179e10_1 *)(((uint64_t)v120 & 0xffffffffffffff00) | v123);
                        } else {
                            v124 = (struct s_142179e10_1 *)sub_142179e10(v35, local_3a8, v3);
                            v125 = *(v256_u *)local_3a8;
                            *(v256_u *)(v39 + 16) = *(v256_u *)&local_3a8[16];
                            *(v256_u *)v39 = v125;
                            v126 = (struct s_1421aaf90_32 *)a1->f0x100_64;
                            if (v126 != NULL) {
                                VCALL(v126, 0)(v126, 0);
                                ((void (*)(FD_ANYARGS))sub_14087ea40)(a1->f0x100_64,   &v124);
                                a1->f0x100_64 = 0;
                            }
                        }
                        *(uint32_u *)local_3b0 = ((uint64_t)v124 & 0xffffffffffffff00) | 1;
                        v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) - v117), 0, 32);
                        continue;
                    }
                    v3 = (struct s_142179cd0_0 *)a5;
                    sub_1421aca90(a1, v32, a7, v4, a8, local_288, v90 == 3, *(uint64_u *)&local_3a8[48], v3);
                    v127 = a1->f0x24_8;
                    a1->f0x138_32 = 4;
                    *(uint32_u *)local_3b0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if (v127 == 1) {
                        sub_142179e10(v35, local_3a8, v3);
                        v128 = *(v256_u *)local_3a8;
                        v39 = (void *)local_3b8;
                        *(v256_u *)(v39 + 16) = *(v256_u *)&local_3a8[16];
                        *(v256_u *)v39 = v128;
                        v129 = (struct s_1421aaf90_32 *)a1->f0x100_64;
                        if (v129 == NULL) continue;
                        VCALL(v129, 0)(v129, 0);
                        sub_14087ea40(a1->f0x100_64);
                        a1->f0x100_64 = 0;
                        continue;
                    }
                }
                v39 = (void *)local_3b8;
                continue;
            }
            if (a1->f0x48_64 != a1->f0x40_64) {
                sub_1421ac240(a1, &a7, v3, a10);
                continue;
            }
            v130 = *(uint64_u *)&local_2b8[16];
            *(uint128_t *)local_2e8 = *(uint128_u *)v35;
            v131 = *(float_u *)&local_2b8[24] + a1->f0x70_f32;
            *(uint32_u *)&local_3a8[16] = a1->f0x84_32;
            *(uint128_t *)local_3a8 = *(uint128_u *)v36;
            *(uint128_t *)local_348 = *(uint128_u *)v35;
            v132 = v_fadd32x4(v130, (uint128_t)a1->f0x68_64);
            sub_14217ac20(local_348, local_2b8);
            sub_14217a5b0(local_348, local_2e8);
            *(uint128_u *)v35 = *(uint128_t *)local_2e8;
            a1->f0x68_64 = v132;
            a1->f0x70_f32 = v131;
            a1->f0x84_32 = *(uint32_u *)&local_3a8[16];
            *(uint128_u *)v36 = *(uint128_t *)local_3a8;
        L_b79:
            v133 = (void *)a1->f0x38_64;
            v134 = VCALL(v133, 3)(v133);
            v135 = (void *)a1->f0x38_64;
            sub_1421add40(v38, v37, VCALL(v135, 2)(v135), (uint8_t)v134);
            v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) - as_f32((uint32_t)v37)), 0, 32);
            v39 = (void *)local_3b8;
        } while (as_f32((uint32_t)v37) > 1e-6f);
        if (a1->f0x145_8 != 1) {
            v136 = *(v256_u *)v3;
            v137 = *(ptr_u *)&local_3a8[72];
            a2 = *(ptr_u *)&local_3a8[80];
            *(v256_u *)(v137 + 16) = *(v256_u *)((void *)v3 + 16);
            *(v256_u *)v137 = v136;
        } else {
            a2 = *(ptr_u *)&local_3a8[80];
            *(v256_u *)v35 = *(v256_u *)&local_258[48];
            *(uint128_u *)((void *)a1 + 120) = v7;
            if (a1->f0x24_8 == 1 && a1->f0x138_32 == 4) {
                sub_142179e10(v35, local_3a8, v3);
                v138 = *(v256_u *)local_3a8;
                *(v256_u *)(v39 + 16) = *(v256_u *)&local_3a8[16];
                *(v256_u *)v39 = v138;
                v139 = (struct s_1421aaf90_32 *)a1->f0x100_64;
                if (v139 != NULL) {
                    VCALL(v139, 0)(v139, 0);
                    sub_14087ea40(a1->f0x100_64);
                    a1->f0x100_64 = 0;
                }
            }
            a1->f0x145_8 = 0;
        }
        a1->f0x144_8 = 0;
        v140 = *(v256_u *)v35;
        v141 = *(v256_u *)&a1->f0x68_64;
        v28 = trunc128_256(v141);
        v29 = extract128_256(v141, 128);
        v30 = trunc128_256(v140);
        v31 = extract128_256(v140, 128);
    }
    *(v256_u *)(a2 + 16) = concat256_128(v29, v28);
    *(v256_u *)a2 = concat256_128(v31, v30);
    return;
}

void sub_1421ac030(struct s_1421ac030_0 *a1, struct s_1421ac030_1 *a2, void *a3, void *a4)
{
    void *v1, *v3, *v7, *v8;
    v256_t v2, v4, v10;
    float v5;
    uint128_t v6, v9, v11, v12;
    uint32_t v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[20];
    uint8_t local_88[48];

    v1 = (void *)a1 + 136;
    v2 = *(v256_u *)v1;
    v3 = (void *)a1 + 184;
    *(v256_u *)&a1->f0xc8_64 = *(v256_u *)&a1->f0x98_64;
    *(v256_u *)v3 = v2;
    VCALL(a3, 1)(a3, local_88, a1->f0x2c_32);
    v4 = *(v256_u *)local_88;
    *(v256_u *)&a1->f0x98_64 = *(v256_u *)&local_88[16];
    *(v256_u *)v1 = v4;
    v5 = a1->f0xa0_f32 - a1->f0xd0_f32;
    v6 = v_fsub32x4((uint128_t)a1->f0x98_64, (uint128_t)a1->f0xc8_64);
    sub_14217a5f0(v3, &local_c8);
    *(uint128_t *)local_a8 = local_c8;
    sub_14217ac20(local_a8, v1);
    sub_14217a5b0(local_a8, local_88);
    *(uint64_u *)&local_88[16] = v6;
    *(float_u *)&local_88[24] = v5;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    v7 = (void *)a1 + 88;
    local_b8 = *(uint128_u *)v7;
    v8 = (void *)a1 + 116;
    *(uint128_t *)local_a8 = *(uint128_u *)v8;
    local_c8 = *(uint128_u *)v7;
    *(uint32_u *)&local_a8[16] = a1->f0x84_32;
    v9 = v_fadd32x4((uint128_t)a1->f0x68_64, v6);
    sub_14217ac20(&local_c8, local_88);
    sub_14217a5b0(&local_c8, &local_b8);
    *(uint128_u *)v7 = local_b8;
    a1->f0x68_64 = v9;
    *(uint128_u *)v8 = *(uint128_t *)local_a8;
    a1->f0x84_32 = *(uint32_u *)&local_a8[16];
    a1->f0x70_32 = a1->f0xa0_32;
    v10 = *(v256_u *)(a4 + 16);
    *(v256_u *)((void *)a1 + 632) = *(v256_u *)a4;
    *(v256_u *)((void *)a1 + 648) = v10;
    v11 = *(uint128_u *)v7;
    v12 = *(uint128_u *)&a1->f0x68_64;
    a2->f0x18_32 = a1->f0x70_32;
    a2->f0x10_64 = a1->f0x68_64;
    *(uint128_u *)((void *)a2 + 28) = *(uint128_u *)v8;
    *(uint128_u *)a2 = v11;
    v13 = a1->f0x84_32;
    *(uint128_u *)&a2->f0x10_64 = v12;
    a2->f0x2c_32 = v13;
    return;
}

void sub_1421ac240(struct s_1421ac240_0 *a1, void *a2, struct s_142179cd0_0 *a3, void *a4)
{
    struct s_1421ac240_32 *v1, *v3;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v22, *v24, *v27, *v30, *v33, *v36,
        *v38, *v42, *v49, *v51, *v53, *v55, *v56, *v57, *v60, *v61, *v70, *v74, *v76, *v77;
    v256_t v5, v68, v69, v75;
    uint64_t v15, v23, v29, v35, v41, v44, v50, v54, v59, v65;
    float v16, v17, v18, v26, v46, v47, v52, v63, v66, v71, v73, v78;
    uint128_t v19, v20, v21, v25, v28, v31, v37, v39, v40, v43, v45, v58, v72, v79;
    uint32_t v32, v34, v48, v62, v64, v67;
    uint8_t local_1c8[48];
    uint8_t local_198[28];
    uint8_t local_168[28];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_b8[48];

    v1 = (struct s_1421ac240_32 *)a1->f0x40_64;
    v2 = (void *)a1->f0x100_64;
    *(uint128_u *)&a1->f0xe8_32 = *(uint128_u *)v1;
    a1->f0xf8_64 = v1->f0x10_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        VCALL(v2, 0)(v2, 0);
        sub_14087ea40(a1->f0x100_64);
        a1->f0x100_64 = 0;
        v3 = (struct s_1421ac240_32 *)a1->f0x40_64;
    }
    v4 = (void *)v3 + 80;
    a1->f0x100_64 = v1->f0x18_64;
    v1->f0x18_64 = 0;
    v5 = *(v256_u *)((void *)v1 + 32);
    v6 = (void *)a1 + 280;
    *(v256_u *)v6 = *(v256_u *)((void *)v1 + 48);
    v7 = (void *)a1 + 264;
    *(v256_u *)v7 = v5;
    v8 = (void *)a1->f0x48_64;
    if (v4 != v8) {
        do {
            *(uint64_u *)(v4 - 64) = *(uint64_u *)(v4 + 16);
            *(uint128_u *)(v4 - 80) = *(uint128_u *)v4;
            v9 = v4 - 56;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 0);
                sub_14087ea40(*(uint64_u *)v9);
            }
            v11 = v4 + 24;
            *(uint64_u *)v9 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            *(v256_u *)(v4 - 48) = *(v256_u *)(v4 + 32);
            *(v256_u *)(v4 - 32) = *(v256_u *)(v4 + 48);
            v4 = v4 + 80;
        } while (v4 != v8);
        v8 = (void *)a1->f0x48_64;
    }
    v12 = v8 - 56;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 0);
        sub_14087ea40(*(uint64_u *)v12);
        *(uint64_u *)v12 = 0;
        v8 = (void *)a1->f0x48_64;
    }
    a1->f0x48_64 = (uint64_t)v8 - 80;
    a1->f0x17c_8 = 0;
    a1->f0x138_32 = 3;
    a1->f0x140_32 = 0;
    if (a1->f0x144_8 == 0) {
        *(uint32_u *)a2 = 0;
    }
    a1->f0x144_8 = 0;
    v14 = (void *)a1->f0x38_64;
    v15 = VCALL(v14, 3)(v14);
    v16 = a1->f0xe8_f32;
    v17 = a1->f0x13c_f32;
    v18 = a1->f0xec_f32;
    v19 = v_fcmp_ugt32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v17));
    v20 = v19 | v_fcmp_ugt32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v18));
    if ((uint8_t)v15 == 0 || ((uint8_t)v20 & 1) == 0) {
        if (((uint8_t)v20 & 1) == 0) {
            v21 = 0;
            goto L_b19;
        }
    } else if (v16 > v18) {
        if (v18 > v17) {
            v21 = 0;
            goto L_b19;
        }
        if (v17 > v16) {
            v21 = 0;
            goto L_b19;
        }
    }
    v22 = (void *)a1->f0x38_64;
    v23 = VCALL(v22, 3)(v22, v20, v19);
    v24 = (void *)a1->f0x38_64;
    v21 = sub_1421adf50(v17, v16, VCALL(v24, 2)(v24), (uint8_t)v23);
L_b19:
    if (a1->f0x27_8 == 0) {
        a1->f0x147_8 = 0;
        v25 = a1->f0xe8_32;
    } else {
        v26 = a1->f0x4_f32;
        v25 = a1->f0xe8_32;
        a1->f0x147_8 = v26 > as_f32((uint32_t)v21);
        if (__builtin_expect(!!(v26 > as_f32((uint32_t)v21) && a1->f0x100_64 != 0), 0)) {
            v27 = (void *)a1->f0x38_64;
            v28 = a1->f0xec_32;
            v29 = VCALL(v27, 3)(v27, v26);
            v30 = (void *)a1->f0x38_64;
            v31 = sub_1421adf50(v25, v28, VCALL(v30, 2)(v30), (uint8_t)v29);
            v32 = a1->f0x13c_32;
            v33 = (void *)a1->f0x38_64;
            *(uint32_u *)local_1c8 = v32;
            v34 = a1->f0x4_32;
            v35 = VCALL(v33, 3)(v33, v32, __noarg, (uint32_t)v29);
            v36 = (void *)a1->f0x38_64;
            v37 = VCALL(v36, 2)(v36);
            sub_1421add40(local_1c8, v34, v37, (uint8_t)v35);
            v39 = *(uint32_u *)local_1c8;
            v38 = (void *)a1->f0x38_64;
            v40 = a1->f0xe8_32;
            v41 = VCALL(v38, 3)(v38, __noarg, v37, (uint32_t)v35);
            v42 = (void *)a1->f0x38_64;
            v43 = VCALL(v42, 2)(v42);
            v44 = (uint32_t)v41;
            v45 = sub_1421adf50(v40, v39, v43, (uint8_t)v41);
            v46 = *(float_u *)local_1c8;
            v47 = a1->f0xec_f32;
            if (__builtin_expect(!!(!(v46 > v47)), 0)) {
                v25 = (uint128_t)as_u32(v46);
            } else {
                v48 = a1->f0x13c_32;
                *(uint32_u *)local_1c8 = v48;
                v49 = (void *)a1->f0x38_64;
                v50 = VCALL(v49, 3)(v49, __noarg, __noarg, v44);
                v51 = (void *)a1->f0x38_64;
                v52 = as_f32((uint32_t)sub_1421adf50(v48, v47, VCALL(v51, 2)(v51), (uint8_t)v50)) * 0.5f;
                v53 = (void *)a1->f0x38_64;
                v54 = VCALL(v53, 3)(v53, __noarg, __noarg, (uint32_t)v50);
                v55 = (void *)a1->f0x38_64;
                sub_1421add40(local_1c8, v52, VCALL(v55, 2)(v55), (uint8_t)v54);
                v25 = *(uint32_u *)local_1c8;
                v44 = (uint32_t)v54;
            }
            a1->f0xe8_32 = v25;
            if (!(as_f32((uint32_t)v45) > as_f32((uint32_t)v31))) {
                if (a1->f0x24_8 == 0) {
                    v56 = (void *)a1->f0x100_64;
                    VCALL(v56, 3)(v56, v25, a1->f0xec_32, v44);
                    v25 = a1->f0xe8_32;
                }
            } else {
                a1->f0x138_32 = 2;
                a1->f0x147_8 = 0;
            }
        }
    }
    v57 = (void *)a1->f0x38_64;
    v58 = a1->f0x13c_32;
    v59 = VCALL(v57, 3)(v57);
    v60 = (void *)a1->f0x38_64;
    a1->f0x148_32 = (uint32_t)sub_1421adf50(v58, v25, VCALL(v60, 2)(v60), (uint8_t)v59);
    v61 = (void *)a1 + 88;
    *(v256_u *)((void *)a1 + 332) = *(v256_u *)v61;
    *(v256_u *)((void *)a1 + 348) = *(v256_u *)&a1->f0x68_64;
    v62 = a1->f0x20_32;
    if (__builtin_expect(!!(v62 == 1), 0)) {
        return;
    }
    a1->f0x1bc_32 = a1->f0xe8_32;
    if (a1->f0x1d8_8 == 0) {
        a1->f0x1c0_64 = a1->f0x1c8_64;
        a1->f0x1cc_32 = a1->f0xec_32;
    } else {
        v63 = a1->f0xf0_f32;
        v64 = a1->f0xec_32;
        a1->f0x1b8_f32 = v63;
        v65 = a1->f0x1c8_64;
        a1->f0x1c0_64 = v65;
        a1->f0x1cc_32 = v64;
        a1->f0x1c8_32 = a1->f0xf4_32;
        v66 = v63 - as_f32((uint32_t)v65);
        if (!(1e-7f > as_f32(as_u32(v66) & 0x7fffffff))) {
            a1->f0x1d0_f32 = 1.0f / v66;
        } else {
            a1->f0x1d0_32 = 0x3f800000;
        }
    }
    a1->f0x1d4_32 = 0;
    if (v62 != 3 || a1->f0x1dc_32 != 1) {
        v67 = v62;
    } else {
        v68 = *(v256_u *)v7;
        *(v256_u *)&local_1c8[16] = *(v256_u *)v6;
        *(v256_u *)local_1c8 = v68;
        sub_142179cd0(a3, &local_128);
        sub_142179e10(local_1c8, local_168, &local_128);
        *(uint64_u *)local_198 = v_fsub32x4((uint128_t)*(uint64_u *)&local_168[16], (uint128_t)a1->f0x68_64);
        *(float_u *)&local_198[8] = *(float_u *)&local_168[24] - a1->f0x70_f32;
        a1->f0x1e4_32 = (uint32_t)sub_14217a290(local_198);
        v67 = a1->f0x20_32;
    }
    if (v67 == 2 && a4 != NULL && a1->f0x1dc_32 == 1) {
        v69 = *(v256_u *)v61;
        *(v256_u *)((void *)a1 + 600) = *(v256_u *)&a1->f0x68_64;
        *(v256_u *)((void *)a1 + 584) = v69;
        v70 = (void *)a1->f0x38_64;
        VCALL(v70, 4)(v70, local_1c8, a1->f0x2c_32, (uint32_t)v59);
        v71 = *(float_u *)&local_1c8[24] - a1->f0x70_f32;
        v72 = v_fsub32x4((uint128_t)*(uint64_u *)&local_1c8[16], (uint128_t)a1->f0x68_64);
        sub_14217a5f0(v61, &local_128);
        *(uint128_t *)local_168 = local_128;
        sub_14217ac20(local_168, local_1c8);
        sub_14217a5b0(local_168, local_198);
        *(uint128_u *)((void *)a1 + 488) = *(uint128_u *)local_198;
        a1->f0x1f8_64 = v72;
        a1->f0x200_f32 = v71;
        *(uint64_u *)((void *)a1 + 520) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a1 + 528) = 0x3f800000;
        VCALL(a4, 1)(a4, local_168, a1->f0x2c_32);
        v73 = a1->f0xe8_f32;
        v74 = (void *)a1->f0x38_64;
        VCALL(v74, 7)(v74, &local_128, v73, insert128(0x3f800000, as_u32(1.0f - v73), 0, 32));
        sub_142179e10(local_168, local_198, &local_128);
        sub_142179e10(local_168, &local_e8, &local_128);
        sub_142179e10(&local_e8, local_b8, a3);
        v75 = *(v256_u *)local_b8;
        *(v256_u *)v6 = *(v256_u *)&local_b8[16];
        *(v256_u *)v7 = v75;
        v76 = (void *)a1->f0x100_64;
        if (v76 != NULL) {
            VCALL(v76, 0)(v76, 0);
            sub_14087ea40(a1->f0x100_64);
            a1->f0x100_64 = 0;
        }
        v77 = (void *)a1->f0x38_64;
        VCALL(v77, 4)(v77, local_b8, a1->f0x2c_32, a1->f0xe8_32);
        v78 = *(float_u *)&local_198[24] - *(float_u *)&local_b8[24];
        v79 = v_fsub32x4((uint128_t)*(uint64_u *)&local_198[16], (uint128_t)*(uint64_u *)&local_b8[16]);
        sub_14217a5f0(local_b8, &local_f8);
        local_e8 = local_f8;
        sub_14217ac20(&local_e8, local_198);
        sub_14217a5b0(&local_e8, &local_138);
        *(uint128_u *)((void *)a1 + 536) = local_138;
        a1->f0x228_64 = v79;
        a1->f0x230_f32 = v78;
        *(uint64_u *)((void *)a1 + 568) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a1 + 576) = 0x3f800000;
    }
    return;
}

uint64_t sub_1421aca90(struct s_1421aca90_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    struct s_142179cd0_0 *v1;
    struct s_1421aca90_32 *v2;
    int32_t v3, v17, v36, v47;
    struct s_142179e10_1 *v4;
    uint8_t v5;
    void *v6, *v10, *v18, *v19, *v22, *v24, *v29, *v30, *v37, *v42;
    uint128_t v7, v8, v11, v12, v21, v25, v26, v28, v32, v33, v41, v44, v45, v46;
    uint64_t v9, v34, v35;
    float v13, v14, v20, v23, v27, v31, v38, v39, v40, v43;
    v256_t v15, v16;
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[28];
    uint128_t local_108;
    uint8_t local_f8[28];
    uint8_t local_c8[48];
    uint8_t local_98[20];

    v1 = (struct s_142179cd0_0 *)a9;
    v2 = (struct s_1421aca90_32 *)a8;
    v3 = a1->f0x20_32;
    if (v3 > 3) {
        v4 = (struct s_142179e10_1 *)(uint64_t)v3;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            sub_1421ad950(a1, (void *)a1 + 468);
            goto L_1421acdf2;
        case 1:
            v5 = a7;
            if (0.0f > as_f32((uint32_t)a2) || a1->f0x147_8 == 1) {
                v6 = (void *)a1->f0x38_64;
                v7 = a1->f0xe8_32;
                v8 = a1->f0x13c_32;
                v9 = VCALL(v6, 3)(v6);
                v10 = (void *)a1->f0x38_64;
                v11 = sub_1421adf50(v8, v7, VCALL(v10, 2)(v10), (uint8_t)v9);
                v12 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v11) / a1->f0x148_f32), 0, 32);
            } else {
                v13 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), (uint128_t)a1->f0x140_32, a3));
                if (!(1e-7f > as_f32(as_u32(v13 + -1.0f) & 0x7fffffff))) {
                    v14 = (as_f32((uint32_t)a2) - v13) / (1.0f - v13);
                    v12 = ~insert128(a2, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
                } else {
                    v12 = 0x3f800000;
                }
                a1->f0x140_32 = a2;
            }
            if (v5 == 0) {
                sub_1421ad1f0(a1, local_178, (void *)a1 + 232, v1, a5, a6, (uint32_t)a4, 0);
            } else {
                v15 = *(v256_u *)&g_145fc6f18;
                *(v256_u *)&local_178[16] = *(v256_u *)&g_145fc6f28;
                *(v256_u *)local_178 = v15;
            }
            v4 = (struct s_142179e10_1 *)sub_142179b30(local_1a8, (void *)a1 + 332, local_178, v12);
            v16 = *(v256_u *)local_1a8;
            *(v256_u *)&a1->f0x68_64 = *(v256_u *)&local_1a8[16];
            *(v256_u *)((void *)a1 + 88) = v16;
            goto L_b21;
        case 2:
            sub_1421ad950(a1, (void *)a1 + 468);
            v17 = a1->f0x1dc_32;
            if (v17 == 1) {
                v18 = (void *)a1->f0x38_64;
                VCALL(v18, 4)(v18, local_178, a1->f0x2c_32, a1->f0x13c_32);
                v19 = (void *)a1->f0x38_64;
                VCALL(v19, 4)(v19, local_1a8, a1->f0x2c_32, a4);
                v20 = *(float_u *)&local_1a8[24] - *(float_u *)&local_178[24];
                v21 = v_fsub32x4((uint128_t)*(uint64_u *)&local_1a8[16], (uint128_t)*(uint64_u *)&local_178[16]);
                sub_14217a5f0(local_178, local_138);
                *(uint128_t *)local_f8 = *(uint128_u *)local_138;
                sub_14217ac20(local_f8, local_1a8);
                sub_14217a5b0(local_f8, local_c8);
                *(uint64_u *)&local_c8[16] = v21;
                *(float_u *)&local_c8[24] = v20;
                *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_c8[40] = 0x3f800000;
                v22 = (void *)a1 + 584;
                *(uint128_t *)local_98 = *(uint128_u *)v22;
                v23 = v20 + a1->f0x260_f32;
                *(uint32_u *)&local_f8[16] = a1->f0x274_32;
                v24 = (void *)a1 + 612;
                *(uint128_t *)local_f8 = *(uint128_u *)v24;
                *(uint128_t *)local_138 = *(uint128_u *)v22;
                v25 = v_fadd32x4((uint128_t)a1->f0x258_64, v21);
                sub_14217ac20(local_138, local_c8);
                sub_14217a5b0(local_138, local_98);
                *(uint128_u *)v22 = *(uint128_t *)local_98;
                a1->f0x258_64 = v25;
                a1->f0x260_f32 = v23;
                *(uint128_u *)v24 = *(uint128_t *)local_f8;
                a1->f0x274_32 = *(uint32_u *)&local_f8[16];
                sub_142179b30(local_f8, &g_145fc6f18, (void *)a1 + 488, a1->f0x1d4_32);
                sub_142179b30(local_138, &g_145fc6f18, (void *)a1 + 536, a1->f0x1d4_32);
                v26 = *(uint64_u *)&local_f8[16];
                local_148 = *(uint128_u *)v22;
                v27 = *(float_u *)&local_f8[24] + a1->f0x260_f32;
                *(uint32_u *)&local_98[16] = a1->f0x274_32;
                *(uint128_t *)local_98 = *(uint128_u *)v24;
                local_108 = *(uint128_u *)v22;
                v28 = v_fadd32x4(v26, (uint128_t)a1->f0x258_64);
                sub_14217ac20(&local_108, local_f8);
                sub_14217a5b0(&local_108, &local_148);
                v29 = (void *)a1 + 88;
                *(uint128_u *)v29 = local_148;
                a1->f0x68_64 = v28;
                a1->f0x70_f32 = v27;
                a1->f0x84_32 = *(uint32_u *)&local_98[16];
                v30 = (void *)a1 + 116;
                *(uint128_u *)v30 = *(uint128_t *)local_98;
                v31 = v27 + *(float_u *)&local_138[24];
                v32 = *(uint64_u *)&local_138[16];
                local_148 = *(uint128_u *)v29;
                *(uint128_t *)local_98 = *(uint128_u *)v30;
                *(uint32_u *)&local_98[16] = a1->f0x84_32;
                local_108 = *(uint128_u *)v29;
                sub_14217ac20(&local_108, local_138);
                sub_14217a5b0(&local_108, &local_148);
                v33 = local_148;
                v34 = v_fadd32x4(v32, v28);
                v35 = (uint64_t)local_98;
                goto L_b8;
            }
            v4 = (struct s_142179e10_1 *)(uint64_t)v17;
            break;
        case 3:
            sub_1421ad950(a1, (void *)a1 + 468);
            v36 = a1->f0x1dc_32;
            if (v36 == 1) {
                v37 = (void *)a1 + 264;
                sub_142179cd0(v1, local_1a8);
                v4 = (struct s_142179e10_1 *)sub_142179e10(v37, local_178, local_1a8);
                *(uint64_u *)local_1a8 = v_fsub32x4((uint128_t)*(uint64_u *)&local_178[16], (uint128_t)a1->f0x68_64);
                *(float_u *)&local_1a8[8] = *(float_u *)&local_178[24] - a1->f0x70_f32;
                v38 = as_f32((uint32_t)sub_14217a290(local_1a8));
                v39 = f32_min_x86(v38, (1.0f - a1->f0x1d4_f32) * a1->f0x1e4_f32) / v38;
                v40 = f32_fma(-v39, *(float_u *)&local_1a8[8], *(float_u *)&local_178[24]);
                a1->f0x68_64 = v_fmuladd32x4(v_fneg32x4((uint128_t)*(uint64_u *)local_1a8), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), (uint128_t)*(uint64_u *)&local_178[16]);
                a1->f0x70_f32 = v40;
                goto L_b21;
            }
            v4 = (struct s_142179e10_1 *)(uint64_t)v36;
            break;
        default:
            __unreachable();
        }
        if ((uint32_t)(uint64_t)v4 != 0) goto L_b21;
    L_1421acdf2:
        v41 = a1->f0x1d4_32;
        v42 = (void *)a1 + 332;
        v43 = v2->f0x18_f32 - a1->f0x164_f32;
        v44 = v_fsub32x4((uint128_t)v2->f0x10_64, (uint128_t)a1->f0x15c_64);
        sub_14217a5f0(v42, local_c8);
        *(uint128_t *)local_1a8 = *(uint128_u *)local_c8;
        sub_14217ac20(local_1a8, v2);
        sub_14217a5b0(local_1a8, local_178);
        *(uint64_u *)&local_178[16] = v44;
        *(float_u *)&local_178[24] = v43;
        *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        sub_142179b30(local_1a8, &g_145fc6f18, local_178, v41);
        v45 = *(uint64_u *)&local_1a8[16];
        *(uint128_t *)local_138 = *(uint128_u *)v42;
        v31 = *(float_u *)&local_1a8[24] + a1->f0x164_f32;
        *(uint32_u *)&local_c8[16] = a1->f0x178_32;
        *(uint128_t *)local_c8 = *(uint128_u *)((void *)a1 + 360);
        *(uint128_t *)local_f8 = *(uint128_u *)v42;
        v46 = v_fadd32x4(v45, (uint128_t)a1->f0x15c_64);
        sub_14217ac20(local_f8, local_1a8);
        sub_14217a5b0(local_f8, local_138);
        v33 = *(uint128_t *)local_138;
        v34 = v46;
        v35 = (uint64_t)local_c8;
    L_b8:
        *(uint128_u *)((void *)a1 + 88) = v33;
        a1->f0x68_64 = v34;
        a1->f0x70_f32 = v31;
        *(uint128_u *)((void *)a1 + 116) = *(uint128_t *)v35;
        v47 = *(uint32_u *)(v35 + 16);
        a1->f0x84_32 = v47;
        v4 = (struct s_142179e10_1 *)(uint64_t)v47;
    }
L_b21:
    a1->f0x70_32 = v2->f0x18_32;
    if (a1->f0x24_8 == 1) {
        v4 = (struct s_142179e10_1 *)sub_1421ad680((void *)a1 + 88, (void *)a1 + 232, (void *)a1 + 432, 0, v2, v1, (void *)a1 + 16, a1->f0x0_32);
    }
    return (uint64_t)v4;
}

struct s_142179e10_1 *sub_1421ad1f0(struct s_1421ad1f0_0 *a1, struct s_142179e10_1 *a2, struct s_1421ad1f0_2 *a3, struct s_142179cd0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v10;
    uint8_t v2;
    struct s_142179e10_2 *v3;
    void *v4, *v5, *v6, *v8, *v17, *v20;
    v256_t v7, v9, v13, v16;
    uint64_t v11, v12, v19;
    uint128_t v14, v15, v18;
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = a7;
    v2 = a8;
    v3 = (struct s_142179e10_2 *)a5;
    v4 = (void *)a3->f0x18_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, (void *)a3 + 32, a4, v3, a1->f0x38_64, v1, v2)   == 0) {
            v5 = (void *)a3->f0x18_64;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 0);
                sub_14087ea40(a3->f0x18_64);
                a3->f0x18_64 = 0;
            }
        }
    }
    v6 = (void *)a3 + 32;
    v7 = *(v256_u *)v6;
    v8 = (void *)a3 + 48;
    v9 = *(v256_u *)v8;
    *(v256_u *)&local_e8[16] = v9;
    *(v256_u *)local_e8 = v7;
    v10 = a3->f0x10_32;
    if (v10 == 2) {
        v11 = (uint64_t)local_e8;
        v12 = a6;
    } else {
        if (v10 != 1) {
            if (v10 != 0) {
                *(v256_u *)((void *)a2 + 16) = *(v256_u *)&g_145fc6f28;
                v13 = *(v256_u *)&g_145fc6f18;
                v14 = trunc128_256(v13);
                v15 = extract128_256(v13, 128);
            } else {
                v16 = *(v256_u *)v6;
                *(v256_u *)((void *)a2 + 16) = *(v256_u *)v8;
                v14 = trunc128_256(v16);
                v15 = extract128_256(v16, 128);
            }
            *(v256_u *)a2 = concat256_128(v15, v14);
            return a2;
        }
        if (v2 == 0) {
            v17 = (void *)a1->f0x38_64;
            v18 = a3->f0x0_32;
            v19 = VCALL(v17, 3)(v17, trunc128_256(v9));
            v20 = (void *)a1->f0x38_64;
            sub_1421adf50(v1, v18, VCALL(v20, 2)(v20), (uint8_t)v19);
        }
        sub_142179e10(local_e8, local_88, v3);
        sub_142179cd0(a4, local_b8);
        v11 = (uint64_t)local_88;
        v12 = (uint64_t)local_b8;
    }
    sub_142179e10(v11, a2, v12);
    return a2;
}

int8_t sub_1421ad3a0(struct s_1421ad3a0_0 *a1, struct s_142179cd0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1421ad3a0_32 *v1;
    void *v2, *v8, *v12, *v14, *v15, *v16, *v17, *v19, *v20, *v22, *v23, *v24, *v25, *v26;
    uint64_t v3, v21;
    float v4, v5, v6, v11;
    uint8_t v7, v27;
    uint32_t v9;
    uint128_t v10;
    v256_t v13, v18;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[32];

    if (a1->f0xf8_32 != 1) {
        return 0;
    }
    v1 = (struct s_1421ad3a0_32 *)a1->f0x40_64;
    if (a1->f0x48_64 == (uint64_t)v1) {
        return 0;
    }
    if (v1->f0x10_32 != 1) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = VCALL(v2, 3)(v2);
    v4 = v1->f0x0_f32;
    v6 = v1->f0x4_f32;
    v5 = a1->f0x13c_f32;
    v7 = v_fcmp_ugt32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5)) | v_fcmp_ugt32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v6));
    if (__builtin_expect(!!((uint8_t)v3 == 0 || (v7 & 1) == 0), 0)) {
        if ((v7 & 1) != 0) {
            return 0;
        }
    } else if (!(v4 > v6) || (!(v6 > v5) && !(v5 > v4))) {
        return 0;
    }
    v8 = (void *)a1 + 232;
    if (a1->f0x24_8 == 0) {
        v9 = a5;
        sub_1421ad1f0(a1, local_78, v8, a2, a3, a4, v9, 1);
        sub_1421ad1f0(a1, local_a8, v1, a2, a3, a4, v9, 1);
        if (__builtin_expect(!!(!(0.0f > a1->f0x8_f32)), 0)) {
            v10 = sub_14217a4e0(local_68, local_98);
            v11 = a1->f0x8_f32;
            if (!(v11 * v11 >= as_f32((uint32_t)v10))) {
                if ((a1->f0x24_8 & 1) == 0) {
                    return 0;
                }
            }
        }
    }
    v12 = (void *)a1 + 264;
    v13 = *(v256_u *)v12;
    v14 = (void *)a1 + 280;
    v15 = (void *)v1 + 32;
    v16 = (void *)v1 + 48;
    *(v256_u *)v16 = *(v256_u *)v14;
    *(v256_u *)v15 = v13;
    v17 = (void *)v1->f0x18_64;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 0);
        sub_14087ea40(v1->f0x18_64);
        v1->f0x18_64 = 0;
    }
    v1->f0x18_64 = a1->f0x100_64;
    a1->f0x100_64 = 0;
    a1->f0xf8_64 = v1->f0x10_64;
    *(uint128_u *)v8 = *(uint128_u *)v1;
    a1->f0x100_64 = v1->f0x18_64;
    v1->f0x18_64 = 0;
    v18 = *(v256_u *)v15;
    *(v256_u *)v14 = *(v256_u *)v16;
    *(v256_u *)v12 = v18;
    v19 = (void *)a1->f0x48_64;
    v20 = (void *)(a1->f0x40_64 + 80);
    if (v20 == v19) {
        v21 = 0;
    } else {
        do {
            *(uint64_u *)(v20 - 64) = *(uint64_u *)(v20 + 16);
            *(uint128_u *)(v20 - 80) = *(uint128_u *)v20;
            v22 = v20 - 56;
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 0);
                sub_14087ea40(*(uint64_u *)v22);
            }
            v24 = v20 + 24;
            v21 = *(uint64_u *)v24;
            *(uint64_u *)v22 = v21;
            *(uint64_u *)v24 = 0;
            *(v256_u *)(v20 - 48) = *(v256_u *)(v20 + 32);
            *(v256_u *)(v20 - 32) = *(v256_u *)(v20 + 48);
            v20 = v20 + 80;
        } while (v20 != v19);
        v19 = (void *)a1->f0x48_64;
    }
    v25 = v19 - 56;
    v26 = *(ptr_u *)v25;
    if (v26 != NULL) {
        VCALL(v26, 0)(v26, 0);
        ((void (*)(FD_ANYARGS))sub_14087ea40)(*(uint64_u *)v25,   &v21);
        *(uint64_u *)v25 = 0;
        v19 = (void *)a1->f0x48_64;
    }
    v27 = 1;
    a1->f0x48_64 = (uint64_t)v19 - 80;
    if (a1->f0x20_32 == 1) {
        return v27;
    }
    if (a1->f0x1d8_8 == 1) {
        a1->f0x1c8_32 = a1->f0xf4_32;
    }
    a1->f0x1cc_32 = a1->f0xec_32;
    return v27;
}

uint64_t sub_1421ad680(struct s_1421ad680_0 *a1, void *a2, struct s_1421ad680_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1421ad680_32 *v1;
    float v2, v3, v5, v9, v10, v11, v12, v15, v17;
    struct s_1421ad680_33 *v4;
    uint128_t v6, v8, v13, v14, v16, v18;
    void *v7;
    uint32_t v19;
    v256_t v20;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[48];

    v1 = (struct s_1421ad680_32 *)a5;
    v2 = a1->f0x18_f32;
    v3 = as_f32(a8);
    v4 = (struct s_1421ad680_33 *)a7;
    v5 = v2 - v1->f0x18_f32;
    v6 = v_fsub32x4((uint128_t)a1->f0x10_64, (uint128_t)v1->f0x10_64);
    sub_14217a5f0(v1, &local_138);
    *(uint128_t *)local_128 = local_138;
    sub_14217ac20(local_128, a1);
    v7 = (void *)sub_14217a5b0(local_128, local_c8);
    *(uint64_u *)&local_c8[16] = v6;
    *(float_u *)&local_c8[24] = v5;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    local_f8 = *(uint128_u *)&local_c8[16];
    v8 = sub_14217a290(&local_f8);
    if (__builtin_expect(!!(v4->f0x0_8 != 1), 0)) {
        a3->f0x0_f32 = v3;
    } else {
        *(uint128_t *)local_128 = *(uint128_u *)&a1->f0x10_64;
        local_138 = *(uint128_u *)&v1->f0x10_64;
        v9 = f32_max_x86(0.02f, as_f32((uint32_t)sub_14217a2d0(local_128)));
        v10 = f32_max_x86(0.02f, as_f32((uint32_t)sub_14217a2d0(&local_138))) / v9;
        if (v10 > 1.0f || a3->f0x4_8 == 0) {
            v11 = v3 * v10 * v4->f0x4_f32;
            v12 = v4->f0x8_f32;
            v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v4->f0xc_f32, v11))));
            v7 = (void *)v1 + 16;
            a3->f0x0_f32 = v3;
        } else {
            v3 = a3->f0x0_f32;
            v7 = (void *)v1 + 16;
        }
    }
    if (!(as_f32((uint32_t)v8) > v3)) {
        a3->f0x4_8 = 0;
    } else {
        a3->f0x4_8 = 1;
        sub_14217a300(&local_f8, local_d8);
        v13 = a3->f0x0_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = as_f32((uint32_t)v14) * *(float_u *)&local_d8[8];
        v16 = v_fmul32x4((uint128_t)*(uint64_u *)local_d8, v14);
        *(uint64_u *)&local_c8[16] = v16;
        *(float_u *)&local_c8[24] = v15;
        local_e8 = *(uint128_u *)v1;
        v17 = v15 + v1->f0x18_f32;
        *(uint32_u *)&local_128[16] = v1->f0x2c_32;
        *(uint128_t *)local_128 = *(uint128_u *)((void *)v1 + 28);
        local_138 = *(uint128_u *)v1;
        v18 = v_fadd32x4((uint128_t)v1->f0x10_64, v16);
        sub_14217ac20(&local_138, local_c8);
        sub_14217a5b0(&local_138, &local_e8);
        *(uint128_u *)a1 = local_e8;
        a1->f0x10_64 = v18;
        a1->f0x18_f32 = v17;
        *(uint128_u *)((void *)a1 + 28) = *(uint128_t *)local_128;
        v19 = *(uint32_u *)&local_128[16];
        a1->f0x2c_32 = v19;
        if (a4 == 0) {
            a1->f0x18_f32 = v2;
            v7 = (void *)(uint64_t)v19;
        } else {
            v7 = (void *)sub_142179e10(a1, local_128, a6);
            v20 = *(v256_u *)local_128;
            *(v256_u *)(a2 + 48) = *(v256_u *)&local_128[16];
            *(v256_u *)(a2 + 32) = v20;
        }
    }
    return (uint64_t)v7;
}

void sub_1421ad950(struct s_1421ad950_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v8, *v10, *v13;
    uint128_t v2, v5, v6, v9, v11, v14, v15;
    uint64_t v7, v12;
    uint32_t local_4c;

    v1 = (void *)a1->f0x38_64;
    v2 = VCALL(v1, 1)(v1);
    v3 = (void *)a1->f0x38_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, &local_4c, a1->f0x28_32)   == 0 || a1->f0x1d8_8 != 1) {
        v4 = (void *)a1->f0x38_64;
        v5 = a1->f0x1bc_32;
        v6 = a1->f0x1c4_32;
        v7 = VCALL(v4, 3)(v4);
        v8 = (void *)a1->f0x38_64;
        v9 = sub_1421adf50(v6, v5, VCALL(v8, 2)(v8), (uint8_t)v7);
        if (1e-7f > as_f32((uint32_t)(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
        v10 = (void *)a1->f0x38_64;
        v11 = a1->f0x1c4_32;
        v12 = VCALL(v10, 3)(v10, 1e-7f, __noarg, (uint32_t)v7);
        v13 = (void *)a1->f0x38_64;
        v14 = sub_1421adf50(v11, v2, VCALL(v13, 2)(v13), (uint8_t)v12);
        v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) / as_f32((uint32_t)v9)), 0, 32);
    } else {
        v15 = (uint128_t)as_u32((as_f32(local_4c) - a1->f0x1c0_f32) * a1->f0x1d0_f32);
    }
    *(uint32_u *)a2 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
    return;
}

void sub_1421ada90(struct s_1421ada90_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    v2 = VCALL(v1, 3)(v1);
    v3 = (void *)a1->f0x38_64;
    sub_1421add40(a2, a3, VCALL(v3, 2)(v3), (uint8_t)v2); return;
}

void sub_1421adae0(struct s_1421adae0_0 *a1, void *a2, struct s_1421adae0_2 *a3)
{
    int64_t v1, v3, v4, v5, v6, v7, v8, v9, v13, v18, v23, v24, v26;
    void *v2, *v11, *v12, *v14, *v15, *v16, *v19, *v20, *v21, *v25, *v27, *v29, *v30, *v31;
    v256_t v10, v17, v22, v28;

    v1 = a1->f0x0_64;
    v2 = a2 - v1;
    v3 = ((int64_t)(a1->f0x10_64 - v1) >> 4) * -3689348814741910323;
    v4 = ((int64_t)(a1->f0x8_64 - v1) >> 4) * -3689348814741910323 + 1;
    v5 = v3 >> 1;
    v6 = v5 + v3;
    v7 = v3 > 0x333333333333333 - v5 ? 0x333333333333333 : (v6 <= v4 ? v4 : v6);
    v8 = sub_142179f50((v7 << 4) + (v7 << 6), 8);
    v9 = v8 + (uint64_t)v2;
    *(uint128_u *)v9 = *(uint128_u *)a3;
    *(uint64_u *)(v9 + 16) = a3->f0x10_64;
    *(uint64_u *)(v9 + 24) = a3->f0x18_64;
    a3->f0x18_64 = 0;
    v10 = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)(v9 + 48) = *(v256_u *)((void *)a3 + 48);
    *(v256_u *)(v9 + 32) = v10;
    v11 = (void *)a1->f0x0_64;
    v12 = (void *)a1->f0x8_64;
    if (v12 == a2) {
        if (v11 != a2) {
            v13 = 0;
            do {
                v14 = v11 + v13;
                v15 = (void *)(v8 + v13);
                *(uint64_u *)(v15 + 16) = *(uint64_u *)(v14 + 16);
                *(uint128_u *)v15 = *(uint128_u *)v14;
                v16 = v14 + 24;
                *(uint64_u *)(v15 + 24) = *(uint64_u *)v16;
                *(uint64_u *)v16 = 0;
                v17 = *(v256_u *)(v14 + 32);
                *(v256_u *)(v15 + 48) = *(v256_u *)(v14 + 48);
                *(v256_u *)(v15 + 32) = v17;
                v13 = v13 + 80;
            } while ((uint64_t)v14 + 80 != (uint64_t)a2);
            v11 = (void *)a1->f0x0_64;
        }
    } else {
        if (v11 != a2) {
            v18 = 0;
            do {
                v19 = v11 + v18;
                v20 = (void *)(v8 + v18);
                *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                *(uint128_u *)v20 = *(uint128_u *)v19;
                v21 = v19 + 24;
                *(uint64_u *)(v20 + 24) = *(uint64_u *)v21;
                *(uint64_u *)v21 = 0;
                v22 = *(v256_u *)(v19 + 32);
                *(v256_u *)(v20 + 48) = *(v256_u *)(v19 + 48);
                *(v256_u *)(v20 + 32) = v22;
                v18 = v18 + 80;
            } while ((uint64_t)v19 + 80 != (uint64_t)a2);
            v12 = (void *)a1->f0x8_64;
        }
        if (v12 == a2) {
            v11 = (void *)a1->f0x0_64;
        } else {
            v23 = v9 + 112;
            v24 = 0;
            do {
                v25 = a2 + v24;
                v26 = v23 + v24;
                *(uint64_u *)(v26 - 16) = *(uint64_u *)(v25 + 16);
                *(uint128_u *)(v26 - 32) = *(uint128_u *)v25;
                v27 = v25 + 24;
                *(uint64_u *)(v26 - 8) = *(uint64_u *)v27;
                *(uint64_u *)v27 = 0;
                v28 = *(v256_u *)(v25 + 32);
                *(v256_u *)(v26 + 16) = *(v256_u *)(v25 + 48);
                *(v256_u *)v26 = v28;
                v24 = v24 + 80;
            } while ((uint64_t)v25 + 80 != (uint64_t)v12);
            v11 = (void *)a1->f0x0_64;
        }
    }
    if (v11 != NULL) {
        v29 = (void *)a1->f0x8_64;
        if (v11 != v29) {
            do {
                v30 = v11 + 24;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    VCALL(v31, 0)(v31, 0);
                    sub_14087ea40(*(uint64_u *)v30);
                    *(uint64_u *)v30 = 0;
                }
                v11 = v11 + 80;
            } while (v11 != v29);
            v11 = (void *)a1->f0x0_64;
        }
        sub_14087ea40(v11);
    }
    a1->f0x0_64 = v8;
    a1->f0x8_64 = v4 * 80 + v8;
    a1->f0x10_64 = v7 * 80 + v8;
    return;
}

void *sub_1421add40(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1, v3, v4, v5, v7, v8, v9;
    uint64_t v2, v6;
    uint128_t v10;

    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a2)), 1)) {
        return NULL;
    }
    v1 = *(float_u *)a1;
    v2 = (uint64_t)a4 + 1;
    if (a4 == 0) {
        v3 = v1;
        do {
            if (!(as_f32((uint32_t)a2) > 1e-6f)) {
                return NULL;
            }
            v4 = f32_min_x86(as_f32((uint32_t)a3) - v3, as_f32((uint32_t)a2));
            v5 = v4 + v3;
            *(float_u *)a1 = v5;
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v4), 0, 32);
            v3 = v5;
        } while (!(1e-7f > as_f32(as_u32(v3 - as_f32((uint32_t)a3)) & 0x7fffffff)));
        v6 = v2;
    } else if (!(as_f32((uint32_t)a2) > 1e-6f)) {
        v6 = 0;
    } else {
        v6 = 0;
        do {
            v7 = f32_min_x86(as_f32((uint32_t)a3) - v1, as_f32((uint32_t)a2));
            v8 = v7 + v1;
            v9 = as_f32((uint32_t)a2) - v7;
            v10 = insert128(a3, as_u32(v8 - as_f32((uint32_t)a3)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v6 = 1e-7f > as_f32((uint32_t)v10) ? (uint32_t)v2 : (uint32_t)v6;
            v1 = as_f32((uint32_t)(~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 1e-7f), 0, 32) & insert128(a3, as_u32(v8), 0, 32)));
            a2 = insert128(a2, as_u32(v9), 0, 32);
        } while (v9 > 1e-6f);
        *(float_u *)a1 = v1;
    }
    return (void *)v6;
}

int8_t sub_1421ade20(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1, v5;
    float v2, v6, v8, v9, v10, v11;
    uint128_t v3;
    uint32_t v4, v7, v12;

    v1 = a5;
    if (0.0f > as_f32((uint32_t)a3)) {
        return 0 & 1;
    }
    if (as_f32((uint32_t)a3) > a4) {
        return 0 & 1;
    }
    v2 = as_f32((uint32_t)a2) + as_f32((uint32_t)a1);
    v3 = insert128(a2, as_u32(v2), 0, 32);
    if (((v2 >= as_f32((uint32_t)a3)) & (v1 ^ 1)) != 0) {
        return 1 & 1;
    }
    v4 = v_fcmp_uge32x4(a1, a3) | v_fcmp_ugt32x4(a3, v3);
    if (__builtin_expect(!!((v1 & (uint8_t)v4) != 1), 0)) {
        v5 = (uint8_t)v4 ^ 1;
    } else {
        if (as_f32((uint32_t)a2) >= a4) {
            return 1 & 1;
        }
        if (0.0f > as_f32((uint32_t)a2)) {
            return 0 & 1;
        }
        if (!(as_f32((uint32_t)a2) > 1e-6f)) {
            return 0 & 1;
        }
        v6 = as_f32((uint32_t)a1);
        v7 = 0;
        do {
            v8 = f32_min_x86(a4 - v6, as_f32((uint32_t)a2));
            v9 = v8 + v6;
            v10 = as_f32((uint32_t)a2) - v8;
            v11 = as_f32(as_u32(v9 - a4) & 0x7fffffff);
            v12 = 1e-7f > v11 ? 2 : v7;
            v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 1e-7f) & as_u32(v9));
            a2 = insert128(a2, as_u32(v10), 0, 32);
            v7 = v12;
        } while (v10 > 1e-6f);
        if (v12 != 2) {
            v5 = 0;
        } else {
            if (as_f32((uint32_t)a3) > as_f32((uint32_t)a1)) {
            } else if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a3)) || !(v6 >= as_f32((uint32_t)a3))) {
                return 0 & 1;
            }
            v5 = 1;
        }
    }
    return v5 & 1;
}

float sub_1421adf50(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1;
    uint128_t v2, v3;

    v1 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a2))), 0, 32)));
    v2 = insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) <= v1), 0, 32);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v3 = insert128(a1, as_u32(as_f32((uint32_t)a1) - as_f32((uint32_t)a3)), 0, 32);
    } else {
        v3 = a1;
    }
    return v1 - as_f32((uint32_t)v_select32x4(v2, v3, a1));
}

struct s_1421adf80_0 *sub_1421adf80(struct s_1421adf80_0 *a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2, v5, v7, v15;
    void *v3, *v4, *v6, *v14, *v22;
    int64_t v8, v16;
    uint64_t v9, v10, v11, v12, v13, v17, v18, v19, v20, v21;

    v1 = a6;
    v2 = as_f32(a5);
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (!(a3 > as_f32((uint32_t)a2))) {
        *(uint128_u *)a1 = 0;
        a1->f0x10_64 = 0;
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = as_f32((uint32_t)a2) + v2;
        v6 = NULL;
        v3 = NULL;
        v7 = as_f32((uint32_t)a2);
        v4 = NULL;
        do {
            if (v6 == v3) {
                v8 = (uint64_t)v6 - (uint64_t)v4;
                v9 = v8 >> 2;
                v10 = v9 + 1;
                v11 = v9 >> 1;
                v12 = v11 + v9;
                v13 = (v9 > 0x3fffffffffffffff - v11 ? 0x3fffffffffffffff : (v12 <= v10 ? v10 : v12)) << 2;
                v14 = (void *)sub_142179f50(v13, 4);
                *(float_u *)(v14 + v8) = v7;
                memmove(v14, v4, v8);
                if (v4 != NULL) {
                    sub_14087ea40(v4);
                }
                v6 = v14 + (v10 << 2);
                v3 = v14 + v13;
                v4 = v14;
            } else {
                *(float_u *)v6 = v7;
                v6 = v6 + 4;
            }
            v15 = v7 + as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v5 < v7), 0, 32), (uint128_t)v1, a4));
            v7 = v15;
        } while (a3 > v7);
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_64 = (uint64_t)v4;
        a1->f0x10_64 = (uint64_t)v3;
        if (v6 != v3) {
            *(float_u *)v6 = a3;
            a1->f0x8_64 = (uint64_t)v6 + 4;
            return a1;
        }
    }
    v16 = (uint64_t)v3 - (uint64_t)v4;
    v17 = v16 >> 2;
    v18 = v17 + 1;
    v19 = v17 >> 1;
    v20 = v19 + v17;
    v21 = (v17 > 0x3fffffffffffffff - v19 ? 0x3fffffffffffffff : (v20 <= v18 ? v18 : v20)) << 2;
    v22 = (void *)sub_142179f50(v21, 4);
    *(float_u *)(v22 + v16) = a3;
    memmove(v22, v4, v16);
    if (v4 != NULL) {
        sub_14087ea40(v4);
    }
    a1->f0x0_64 = (uint64_t)v22;
    a1->f0x8_64 = (uint64_t)v22 + (v18 << 2);
    a1->f0x10_64 = (uint64_t)v22 + v21;
    return a1;
}

void sub_1421ae170(struct s_1421ae170_0 *a1, struct s_1421ae170_1 *a2, struct s_1421ae170_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v8, v9, v17, v26, v35, v39, v40, v43, v44;
    float v2, v5, v10, v11, v15, v21, v22, v29, v30, v36, v37, v38;
    struct s_1421ae170_32 *v3;
    struct s_1421ae170_33 *v4;
    uint128_t v12;
    struct s_1421ae170_34 *v13, *v16;
    int64_t v14, v18, v24, v27;
    void *v19, *v28, *v31, *v32, *v33, *v34, *v41, *v42;
    uint32_t v20;
    struct s_1421ae170_35 *v23, *v25;
    uint8_t local_e8[12];

    v1 = a3->f0x8_64;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        sub_1421aa9c0(a1, v1);
        sub_1421aa9c0(a2, a3->f0x8_64);
        *(uint32_u *)a1->f0x0_64 = 0;
        *(uint32_u *)a2->f0x0_64 = 0;
        if (a3->f0x8_64 >= 2) {
            v2 = as_f32(a7);
            v3 = (struct s_1421ae170_32 *)a6;
            v4 = (struct s_1421ae170_33 *)a5;
            v5 = 1.0f / v2;
            v6 = 1;
            do {
                v7 = *(uint64_u *)a4 + v6 * 48;
                v8 = v6 << 2;
                v9 = a3->f0x0_64 + v8;
                v10 = *(float_u *)v9;
                v11 = v10 - *(float_u *)(v9 - 4);
                *(uint64_u *)local_e8 = v_fsub32x4((uint128_t)*(uint64_u *)(v7 + 16), (uint128_t)*(uint64_u *)(v7 - 32));
                *(float_u *)&local_e8[8] = *(float_u *)(v7 + 24) - *(float_u *)(v7 - 24);
                v12 = sub_14217a2d0(local_e8);
                v13 = (struct s_1421ae170_34 *)v4->f0x0_64;
                v14 = v4->f0x8_64;
                v15 = v11 * 0.1f;
                if (__builtin_expect(!!(v14 < 1), 1)) {
                    v16 = v13;
                } else {
                    v17 = v14;
                    v16 = v13;
                    v18 = v14;
                    do {
                        v17 = v17 >> 1;
                        v19 = (void *)v16 + (v17 << 3);
                        if (v10 > *(float_u *)(v19 + 4)) {
                            v17 = ~v17 + v18;
                            v16 = v19 + 8;
                        }
                        v18 = v17;
                    } while (v18 > 0);
                }
                v20 = *(uint32_u *)&local_e8[8];
                if ((uint64_t)v16 == (uint64_t)v13 + (v14 << 3)) {
                    v21 = 0.0f;
                } else {
                    v22 = v16->f0x0_f32;
                    v21 = as_f32((uint32_t)~(int32_t)-(int32_t)!(v22 <= v10) & 0x3f800000);
                    if (v10 >= v22 && !(1e-5f >= v2)) {
                        v21 = v5 * f32_min_x86(v10 - v22, f32_min_x86(v2, v16->f0x4_f32 - v10));
                    }
                }
                v23 = (struct s_1421ae170_35 *)v3->f0x0_64;
                v24 = v3->f0x8_64;
                if (v24 < 1) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    v25 = v23;
                    v27 = v24;
                    do {
                        v26 = v26 >> 1;
                        v28 = (void *)v25 + (v26 << 3);
                        if (v10 > *(float_u *)(v28 + 4)) {
                            v26 = ~v26 + v27;
                            v25 = v28 + 8;
                        }
                        v27 = v26;
                    } while (v27 > 0);
                }
                if ((uint64_t)v25 == (uint64_t)v23 + (v24 << 3)) {
                    v29 = 0.0f;
                } else {
                    v30 = v25->f0x0_f32;
                    v29 = as_f32((uint32_t)~(int32_t)-(int32_t)!(v30 <= v10) & 0x3f800000);
                    if (v10 >= v30 && !(1e-5f >= v2)) {
                        v29 = v5 * f32_min_x86(v10 - v30, f32_min_x86(v2, v25->f0x4_f32 - v10));
                    }
                }
                v31 = (void *)a1->f0x0_64;
                v32 = v31 + v8;
                *(float_u *)v32 = f32_fma(v21, as_f32((uint32_t)v12) + v15, *(float_u *)(v32 - 4));
                v33 = (void *)a2->f0x0_64;
                v34 = v33 + v8;
                *(float_u *)v34 = f32_fma(v29, as_f32(v20 & 0x7fffffff) + v15, *(float_u *)(v34 - 4));
                v6 = v6 + 1;
                v35 = a3->f0x8_64;
            } while (v6 < v35);
            v36 = *(float_u *)(a1->f0x8_64 - 4);
            if (v35 >= 2) {
                v37 = 1.0f / v36;
                v38 = 1.0f / *(float_u *)(a2->f0x8_64 - 4);
                v39 = 1;
                do {
                    v40 = v39 << 2;
                    v41 = v31 + v40;
                    *(float_u *)v41 = v37 * *(float_u *)v41;
                    v42 = v33 + v40;
                    *(float_u *)v42 = v38 * *(float_u *)v42;
                    v39 = v39 + 1;
                } while (v35 != v39);
            }
        }
    } else {
        v43 = a1->f0x0_64;
        if (a1->f0x10_64 - v43 <= 4) {
            if (v43 != 0) {
                sub_14087ea40(v43);
                a1->f0x10_64 = 0;
                *(uint128_u *)a1 = 0;
            }
            v43 = sub_142179f50(8, 4);
            a1->f0x0_64 = v43;
            a1->f0x10_64 = v43 + 8;
        }
        *(uint64_u *)v43 = 0x3f80000000000000;
        a1->f0x8_64 = v43 + 8;
        v44 = a2->f0x0_64;
        if (a2->f0x10_64 - v44 <= 4) {
            if (v44 != 0) {
                sub_14087ea40(v44);
                a2->f0x10_64 = 0;
                *(uint128_u *)a2 = 0;
            }
            v44 = sub_142179f50(8, 4);
            a2->f0x0_64 = v44;
            a2->f0x10_64 = v44 + 8;
        }
        *(uint64_u *)v44 = 0x3f80000000000000;
        a2->f0x8_64 = v44 + 8;
    }
    return;
}
