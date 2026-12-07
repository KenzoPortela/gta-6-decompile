#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145517530.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"

void sub_145517530(struct s_145517530_0 *a1)
{
    struct s_145517530_32 *v1, *v8;
    void *v2, *v15, *v19, *v25, *v29;
    struct s_145517530_34 *v3;
    struct s_145517530_36 *v4;
    uint32_t v5, v16, v24, v26;
    uint8_t v6, v7, v14;
    uint64_t v9, v10, v11, v20, v21, v22;
    uint32_t v12, v23;
    bool v13;
    uint128_t v17, v18, v27, v28;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];
    uint8_t local_e8[128];

    if (a1->f0x24_8 != 1) {
        return;
    }
    if (a1->f0xb4_32 == 0) {
        return;
    }
    v1 = (struct s_145517530_32 *)a1->f0x10_64;
    v2 = (void *)v1->f0x2998_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14522b240(v2 + 4288, 3, 0.0f) == 0) {
            return;
        }
    }
    v3 = (struct s_145517530_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v3 == NULL) {
        return;
    }
    if (*(int32_u *)(v3->f0x700_64 + 5616) < 1) {
        return;
    }
    if ((uint8_t)sub_1455178a0(a1, v1->f0x130_f32 * 1.41f, local_e8, local_168) == 0) {
        return;
    }
    v4 = *(ptr_u *)(a1->f0x10_64 + 0x2980);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0xd8_32;
        v7 = v5 == 3;
        v6 = v5 == 2;
    } else {
        v6 = 0;
        v7 = 0;
    }
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156)), &local_1b8);
    v8 = (struct s_145517530_32 *)a1->f0x10_64;
    if (v6 != 0 || v7 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (uint64_t)local_1e8 + (v9 << 2);
            v12 = *(uint32_u *)(v11 + 256);
            v13 = *(uint32_u *)(v11 + 128) != 0;
            v14 = v13 ? (uint32_t)v6 : (uint32_t)v7;
            if (__builtin_expect(!!(v12 < 0 || v14 != 0), 1)) {
                *(uint32_u *)((void *)v8 + v10 + 7764) = 0;
            } else {
                v15 = (void *)v8 + v10;
                *(uint32_u *)(v15 + 7764) = v12;
                *(uint8_t *)(v15 + 7773) = v13;
                v16 = v8->f0x0_32;
                v17 = local_1b8;
                local_1a8 = 0;
                local_198 = v17;
                ((float (*)(FD_ANYARGS))sub_1453b0680)(4, (uint32_t)v12, &local_198, &local_1a8, v16,   &v18);
                v19 = v15 + 7752;
                if (!(*(float_u *)v19 >= 0.0f) || as_f32((uint32_t)v18) > *(float_u *)(v15 + 7756)) {
                    *(uint32_u *)v19 = v12;
                    *(uint32_u *)(v15 + 7784) = 4;
                    *(uint128_t *)(v15 + 7728) = 0;
                    *(uint32_u *)(v15 + 7744) = *(uint32_u *)(v15 + 7748);
                    *(uint32_u *)(v15 + 7756) = v18;
                    *(uint8_t *)(v15 + 7772) = 0;
                    v8 = (struct s_145517530_32 *)a1->f0x10_64;
                    *(uint8_t *)((void *)v8 + v9 + 0x2830) = 1;
                }
            }
            v9 = v9 + 1;
            v10 = v10 + 64;
        } while (v9 != 32);
    } else {
        v20 = 0;
        v21 = 0;
        do {
            v22 = (uint64_t)local_1e8 + (v20 << 2);
            v23 = *(uint32_u *)(v22 + 256);
            if (v23 > -1) {
                v24 = *(uint32_u *)(v22 + 128);
                v25 = (void *)v8 + v21;
                *(uint32_u *)(v25 + 7764) = v23;
                *(uint8_t *)(v25 + 7773) = v24 != 0;
                v26 = v8->f0x0_32;
                v27 = local_1b8;
                local_188 = 0;
                local_178 = v27;
                ((float (*)(FD_ANYARGS))sub_1453b0680)(4, (uint32_t)v23, &local_178, &local_188, v26,   &v28);
                v29 = v25 + 7752;
                if (!(*(float_u *)v29 >= 0.0f) || as_f32((uint32_t)v28) > *(float_u *)(v25 + 7756)) {
                    *(uint32_u *)v29 = v23;
                    *(uint32_u *)(v25 + 7784) = 4;
                    *(uint128_t *)(v25 + 7728) = 0;
                    *(uint32_u *)(v25 + 7744) = *(uint32_u *)(v25 + 7748);
                    *(uint32_u *)(v25 + 7756) = v28;
                    *(uint8_t *)(v25 + 7772) = 0;
                    v8 = (struct s_145517530_32 *)a1->f0x10_64;
                    *(uint8_t *)((void *)v8 + v20 + 0x2830) = 1;
                }
            } else {
                *(uint32_u *)((void *)v8 + v21 + 7764) = 0;
            }
            v20 = v20 + 1;
            v21 = v21 + 64;
        } while (v20 != 32);
    }
    return;
}

int8_t sub_1455178a0(struct s_1455178a0_0 *a1, float a2, void *a3, void *a4)
{
    struct s_1455178a0_32 *v1;
    struct s_1455178a0_33 *v2;
    uint128_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v34, v41, v42, v43, v44, v45, v46, v47, v48, v52, v54, v55, v56,
        v57, v58, v59, v61;
    struct s_1455178a0_36 *v5;
    float v8;
    void *v16, *v37, *v38, *v40, *v51, *v60;
    uint64_t v17, v32, v36, v39, v49, v50, v53;
    struct s_1455178a0_37 *v33;
    uint32_t v35;
    uint8_t local_428[136];
    uint8_t local_3a0[120];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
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

    v1 = (struct s_1455178a0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_428[104] = a1;
    v2 = (struct s_1455178a0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(int32_u *)(v2->f0x700_64 + 5616) < 1) {
        return 0;
    }
    v3 = (uint128_t)as_u32(a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(ptr_u *)(*(uint64_u *)&local_428[104] + 16);
    v6 = v5->f0xe4_32;
    v7 = *(uint128_t *)((void *)v5 + 128);
    v8 = v5->f0x84_f32;
    v9 = v5->f0xe0_32;
    *(uint128_t *)&local_428[112] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v10 = atan2f(v8, v7);
    v11 = v_fmul32x4(v4, *(uint128_u *)((void *)v5 + 144));
    *(uint128_t *)&local_3a0[24] = v4;
    *(uint128_t *)&local_3a0[8] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v12 = v_fmul32x4(v4, v7);
    v13 = (uint32_t)v11;
    v14 = (uint32_t)v12;
    v15 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v8) & 0x40c90fdb) + as_f32((uint32_t)v10));
    v16 = (void *)v5 + 7940;
    v17 = 0;
    do {
        v18 = v_fsub32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v16 - 192), (uint128_t)*(uint32_u *)(v16 - 128), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v16 - 64), 0, 1, 4, 3), (uint128_t)*(uint32_u *)v16, 0, 1, 2, 4));
        v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
        v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
        v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v30, *(uint128_u *)&local_428[112]);
        v32 = (uint64_t)local_428 + v17;
        *(uint128_t *)(v32 + 704) = v_fmuladd32x4(v29, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)&local_3a0[8]));
        *(uint128_t *)(v32 + 576) = v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v29, v31);
        v16 = v16 + 256;
        v17 = v17 + 16;
    } while (v17 != 128);
    v33 = *(ptr_u *)&local_428[104];
    v34 = *(uint128_t *)&local_428[112];
    *(uint64_u *)local_3a0 = 0;
    *(uint64_u *)a3 = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 8) = 0xbf800000bf800000;
    *(uint128_t *)a4 = 0;
    *(uint64_u *)(a3 + 16) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 24) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 16) = 0;
    *(uint64_u *)(a3 + 32) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 40) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 32) = 0;
    *(uint64_u *)(a3 + 48) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 56) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 48) = 0;
    *(uint64_u *)(a3 + 64) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 72) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 64) = 0;
    *(uint64_u *)(a3 + 80) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 88) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 80) = 0;
    *(uint64_u *)(a3 + 96) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 104) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 96) = 0;
    *(uint64_u *)(a3 + 112) = 0xbf800000bf800000;
    *(uint64_u *)(a3 + 120) = 0xbf800000bf800000;
    *(uint128_t *)(a4 + 112) = 0;
    v35 = v33->f0xb4_32;
    if (v35 == 0) {
        v36 = v35;
        return 1;
    }
    v37 = *(ptr_u *)&local_428[104];
    *(uint32_u *)&local_428[100] = 0;
    v38 = v37 + 192;
    *(ptr_u *)&local_428[128] = v38;
    v39 = 0;
    v36 = v35;
    do {
        v40 = v38 + v39 * 80;
        if (*(uint8_t *)(v40 + 64) != 1) goto continue_b14;
        v41 = *(uint32_u *)(v40 + 4);
        v42 = *(uint32_u *)(v40 + 16);
        v43 = *(uint32_u *)v40;
        v44 = *(uint32_u *)(v40 + 48);
        v45 = *(uint32_u *)(v40 + 52);
        *(uint128_t *)&local_3a0[104] = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v46 = *(uint32_u *)(v40 + 20);
        *(uint128_t *)&local_3a0[88] = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v47 = *(uint32_u *)(v40 + 32);
        *(uint128_t *)&local_428[112] = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint128_t *)&local_3a0[72] = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = *(uint32_u *)(v40 + 36);
        *(uint128_t *)&local_3a0[56] = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        *(uint128_t *)&local_3a0[40] = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v49 = (uint64_t)local_3a0;
        v50 = 0;
        do {
            if (*(uint8_t *)v49 != 0) goto continue_b11;
            v51 = a3 + v50;
            v52 = *(uint128_t *)v51;
            v53 = (uint64_t)local_428 + v50;
            v54 = *(uint128_t *)(v53 + 704);
            v55 = *(uint128_t *)(v53 + 576);
            local_248 = v34;
            v56 = *(uint128_t *)&local_3a0[8];
            v57 = v_fcmp_ole32x4(0, v52);
            local_258 = v54;
            local_238 = v56;
            local_268 = v55;
            local_278 = *(uint128_t *)&local_428[112];
            local_288 = *(uint128_t *)&local_3a0[104];
            local_298 = *(uint128_t *)&local_3a0[88];
            local_2a8 = *(uint128_t *)&local_3a0[72];
            sub_14517e410(&local_218, &local_1f8, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, &local_298, &local_2a8, 0);
            local_2c8 = v34;
            local_2b8 = v56;
            local_2d8 = v54;
            local_2e8 = v55;
            local_2f8 = *(uint128_t *)&local_3a0[56];
            local_308 = *(uint128_t *)&local_3a0[40];
            local_318 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            local_328 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_14517e410)(&local_228, &local_208, &local_2b8, &local_2c8, &local_2d8, &local_2e8, &local_2f8, &local_308, &local_318, &local_328, 0,   &v36);
            v58 = local_218;
            v59 = *(uint128_t *)&local_3a0[24];
            v60 = a4 + v50;
            *(uint128_t *)v60 = v58 | *(uint128_u *)v60;
            v61 = v_select32x4(v57 | v58, v_select32x4(v57, v52, v_select32x4(v58, v_fmul32x4(v59, local_1f8), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_select32x4(local_228, v_fmul32x4(v59, local_208), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            *(uint128_t *)v51 = v61;
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                *(uint32_u *)&local_428[100] = *(uint32_u *)&local_428[100] + 1;
                *(uint8_t *)v49 = 1;
            }
        continue_b11:
            v49 = v49 + 1;
            v50 = v50 + 16;
        } while (v50 != 128);
        v38 = *(ptr_u *)&local_428[128];
        if (*(uint32_u *)&local_428[100] == 8) {
            return 1;
        }
        v36 = *(uint32_u *)(*(uint64_u *)&local_428[104] + 180);
    continue_b14:
        v39 = v39 + 1;
    } while (v39 < (uint32_t)v36);
    return 1;
}
