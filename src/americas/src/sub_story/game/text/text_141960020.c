#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141960020.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"

void sub_141960020(struct s_141960020_0 *a1)
{
    struct s_141960020_32 *v1, *v8;
    void *v2, *v14, *v18, *v22, *v26;
    struct s_141960020_34 *v3;
    struct s_141960020_36 *v4;
    uint32_t v5, v15, v23;
    uint8_t v6, v7, v13;
    uint64_t v9, v10, v11, v19, v20;
    int32_t v12, v21;
    uint128_t v16, v17, v24, v25;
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
    if (a1->f0x34_32 == 0) {
        return;
    }
    v1 = (struct s_141960020_32 *)a1->f0x10_64;
    v2 = (void *)v1->f0x2998_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14522b240(v2 + 4288, 3, 0.0f) == 0) {
            return;
        }
    }
    v3 = (struct s_141960020_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v3 == NULL) {
        return;
    }
    if (*(int32_u *)(v3->f0x700_64 + 5616) < 1) {
        return;
    }
    if ((uint8_t)sub_141960360(a1, v1->f0x130_f32 * 1.41f, local_168, local_e8) == 0) {
        return;
    }
    v4 = *(ptr_u *)(a1->f0x10_64 + 0x2980);
    if (v4 != NULL) {
        v5 = v4->f0xd8_32;
        v6 = v5 == 3;
        v7 = v5 == 2;
    } else {
        v6 = 0;
        v7 = 0;
    }
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156)), &local_1b8);
    v8 = (struct s_141960020_32 *)a1->f0x10_64;
    if (v6 != 0 || v7 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (uint64_t)local_1e8 + (v9 << 2);
            v12 = *(uint32_u *)(v11 + 128);
            v13 = *(uint32_u *)(v11 + 256) == 0 ? (uint32_t)v6 : (uint32_t)v7;
            if (v12 < 0 || v13 != 0) {
                *(uint32_u *)((void *)v8 + v10 + 7768) = 0;
            } else {
                v14 = (void *)v8 + v10;
                *(uint32_u *)(v14 + 7768) = v12;
                v15 = v8->f0x0_32;
                v16 = local_1b8;
                local_1a8 = 0;
                local_198 = v16;
                ((float (*)(FD_ANYARGS))sub_1453b0680)(7, (uint32_t)v12, &local_198, &local_1a8, v15,   &v17);
                v18 = v14 + 7752;
                if (!(*(float_u *)v18 >= 0.0f) || as_f32((uint32_t)v17) > *(float_u *)(v14 + 7756)) {
                    *(uint32_u *)v18 = v12;
                    *(uint32_u *)(v14 + 7784) = 7;
                    *(uint128_t *)(v14 + 7728) = 0;
                    *(uint32_u *)(v14 + 7744) = *(uint32_u *)(v14 + 7748);
                    *(uint32_u *)(v14 + 7756) = v17;
                    *(uint8_t *)(v14 + 7772) = 0;
                    v8 = (struct s_141960020_32 *)a1->f0x10_64;
                    *(uint8_t *)((void *)v8 + v9 + 0x2830) = 1;
                }
            }
            v9 = v9 + 1;
            v10 = v10 + 64;
        } while (v9 != 32);
    } else {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(local_1e8 + (v19 << 2) + 128);
            if (v21 > -1) {
                v22 = (void *)v8 + v20;
                *(uint32_u *)(v22 + 7768) = v21;
                v23 = v8->f0x0_32;
                v24 = local_1b8;
                local_188 = 0;
                local_178 = v24;
                ((float (*)(FD_ANYARGS))sub_1453b0680)(7, (uint32_t)v21, &local_178, &local_188, v23,   &v25);
                v26 = v22 + 7752;
                if (!(*(float_u *)v26 >= 0.0f) || as_f32((uint32_t)v25) > *(float_u *)(v22 + 7756)) {
                    *(uint32_u *)v26 = v21;
                    *(uint32_u *)(v22 + 7784) = 7;
                    *(uint128_t *)(v22 + 7728) = 0;
                    *(uint32_u *)(v22 + 7744) = *(uint32_u *)(v22 + 7748);
                    *(uint32_u *)(v22 + 7756) = v25;
                    *(uint8_t *)(v22 + 7772) = 0;
                    v8 = (struct s_141960020_32 *)a1->f0x10_64;
                    *(uint8_t *)((void *)v8 + v19 + 0x2830) = 1;
                }
            } else {
                *(uint32_u *)((void *)v8 + v20 + 7768) = 0;
            }
            v19 = v19 + 1;
            v20 = v20 + 64;
        } while (v19 != 32);
    }
    return;
}

int8_t sub_141960360(struct s_141960360_0 *a1, float a2, void *a3, void *a4)
{
    struct s_141960360_33 *v1;
    struct s_141960360_35 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v40, v41, v42, v43, v47, v48, v50, v51, v53;
    float v6;
    void *v17, *v36, *v39, *v49, *v52;
    uint64_t v18, v33, v37, v44, v45, v46;
    uint32_t v34, v35, v38;
    uint8_t local_328[104];
    uint8_t local_2c0[56];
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

    v1 = (struct s_141960360_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if (*(int32_u *)(v1->f0x700_64 + 5616) < 1) {
        return 0;
    }
    v2 = (struct s_141960360_35 *)a1->f0x10_64;
    v3 = (uint128_t)as_u32(a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)((void *)v2 + 128);
    v6 = v2->f0x84_f32;
    v7 = v2->f0xe0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v2->f0xe4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = atan2f(v6, v5);
    v12 = v_fmul32x4(v4, *(uint128_u *)((void *)v2 + 144));
    v13 = v_fmul32x4(v4, v5);
    v14 = (uint32_t)v13;
    v15 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v6) & 0x40c90fdb) + as_f32((uint32_t)v11));
    *(uint128_t *)&local_2c0[8] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (uint32_t)v12;
    *(uint128_t *)&local_2c0[24] = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    *(uint128_t *)&local_2c0[40] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (void *)v2 + 7940;
    v18 = 0;
    do {
        v19 = v_fsub32x4(*(uint128_t *)&local_2c0[40], v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v17 - 192), (uint128_t)*(uint32_u *)(v17 - 128), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v17 - 64), 0, 1, 4, 3), (uint128_t)*(uint32_u *)v17, 0, 1, 2, 4));
        v20 = v_fmul32x4(v19, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v22 = v_sitof32x4(v21);
        v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
        v27 = v21 & u128(0x100000001, 0x100000001);
        v28 = v_select32x4(v_eq32x4(v27, 0), v26, v25);
        v29 = v_select32x4(v_sub32x4(0, v27), v26, v25);
        v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_fmuladd32x4(v31, *(uint128_u *)&local_2c0[24], v10);
        v33 = (uint64_t)local_328 + v18;
        *(uint128_t *)(v33 + 448) = v_fmuladd32x4(v30, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v31, *(uint128_t *)&local_2c0[8], v8));
        *(uint128_t *)(v33 + 320) = v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v30, v32);
        v17 = v17 + 256;
        v18 = v18 + 16;
    } while (v18 != 128);
    *(uint64_u *)local_2c0 = 0;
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
    v34 = a1->f0x34_32;
    if (v34 == 0) {
        v35 = v34;
        return 1;
    }
    v36 = (void *)a1 + 64;
    *(ptr_u *)&local_328[96] = a1;
    v37 = 0;
    v38 = 0;
    v35 = v34;
    do {
        v39 = v36 + v37 * 48;
        if (*(uint8_t *)(v39 + 32) != 1) goto continue_b7;
        v40 = *(uint32_u *)v39;
        v41 = *(uint32_u *)(v39 + 4);
        v42 = *(uint32_u *)(v39 + 16);
        v43 = *(uint32_u *)(v39 + 20);
        v44 = (uint64_t)local_2c0;
        v45 = 0;
        do {
            if (*(uint8_t *)v44 != 0) goto continue_b13;
            v46 = (uint64_t)local_328 + v45;
            v47 = *(uint128_t *)(v46 + 448);
            v48 = *(uint128_t *)(v46 + 320);
            v49 = a3 + v45;
            v50 = *(uint128_t *)v49;
            local_228 = v10;
            local_218 = v8;
            local_238 = v47;
            local_248 = v48;
            local_258 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            local_268 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            local_278 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            local_288 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            sub_14517e410(&local_208, &local_1f8, &local_218, &local_228, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, 0);
            v51 = local_208;
            v52 = a4 + v45;
            *(uint128_t *)v52 = v51 | *(uint128_u *)v52;
            v53 = v_select32x4(v_fcmp_ole32x4(0, v50), v50, v_select32x4(v51, v_fmul32x4(v4, local_1f8), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            *(uint128_t *)v49 = v53;
            if ((v_fcmp_uge32x4(0, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)v44 = 1;
                v38 = v38 + 1;
            }
            if (v38 == 8) break;
        continue_b13:
            v44 = v44 + 1;
            v45 = v45 + 16;
        } while (v45 != 128);
        v35 = *(uint32_u *)(*(uint64_u *)&local_328[96] + 52);
    continue_b7:
        v37 = v37 + 1;
    } while (v37 < v35);
    return 1;
}
