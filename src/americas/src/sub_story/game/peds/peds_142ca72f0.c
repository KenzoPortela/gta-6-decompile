#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca72f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1427894e0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca72b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142ca72f0(struct class_14634d170 *a1)
{
    uint64_t v1, v2, v3, v9, v10, v12, v33, v34, v35;
    void *v4, *v5, *v6, *v8, *v13;
    uint32_t v7, v11;
    v256_t v14, v15, v16, v30, v31, v32, v36, v37;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    uint32_t local_19c;
    uint8_t local_198[130];
    uint8_t local_108[130];
    uint128_t local_78;
    uint128_t local_68;

    sub_142ca7900(a1);
    local_19c = *(uint32_u *)&g_14abbef40;
    v1 = 0xfffffffffffffd00;
    v2 = 8128;
    v3 = 8032;
    do {
        v4 = (void *)a1 + v1;
        if (*(uint32_u *)(v4 + 8064) != 4) goto continue_b17;
        v5 = v4 + 8032;
        *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_108[128] = 0;
        *(uint128_t *)&local_108[112] = 0;
        *(uint64_u *)&local_108[104] = 0xffffffff00000000;
        *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_198[128] = 0;
        *(uint128_t *)&local_198[112] = 0;
        *(uint64_u *)&local_198[104] = 0xffffffff00000000;
        v6 = v4 + 8096;
        v7 = *(uint32_u *)(v4 + 8112);
        local_68 = *(uint128_t *)v6;
        v8 = v4 + 8080;
        local_78 = *(uint128_t *)v8;
        v9 = sub_142c95360(a1, &local_78, &local_68, v7, local_108);
        v10 = sub_142ca72b0(a1, v5, local_198);
        v11 = local_19c;
        v12 = (uint64_t)a1 + v3;
        v13 = (void *)(v12 + 32);
        *(uint128_t *)v13 = *(uint128_t *)v8;
        *(uint128_t *)(v12 + 48) = *(uint128_t *)v6;
        *(uint32_u *)(v12 + 112) = v11;
        if ((uint8_t)v9 != 0) {
            if ((uint8_t)v10 == 0) {
                v14 = *(v256_u *)local_108;
                v15 = *(v256_u *)&local_108[32];
                v16 = *(v256_u *)&local_108[64];
                v17 = trunc128_256(v16);
                v18 = extract128_256(v16, 128);
                v19 = trunc128_256(v15);
                v20 = extract128_256(v15, 128);
                v21 = trunc128_256(v14);
                v22 = extract128_256(v14, 128);
            } else {
                v23 = *(uint128_t *)v8;
                v24 = v_fsub32x4(*(uint128_t *)local_108, v23);
                v25 = v_fsub32x4(*(uint128_t *)local_198, v23);
                v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) goto L_142ca74df;
                v30 = *(v256_u *)local_108;
                v31 = *(v256_u *)&local_108[32];
                v32 = *(v256_u *)&local_108[64];
                v17 = trunc128_256(v32);
                v18 = extract128_256(v32, 128);
                v19 = trunc128_256(v31);
                v20 = extract128_256(v31, 128);
                v21 = trunc128_256(v30);
                v22 = extract128_256(v30, 128);
            }
            *(v256_u *)(v12 + 64) = concat256_128(v18, v17);
            *(v256_u *)v13 = concat256_128(v20, v19);
            *(v256_u *)v12 = concat256_128(v22, v21);
            v33 = (uint64_t)local_108;
            v34 = (uint64_t)&local_108[96];
            v35 = (uint64_t)&local_108[104];
            goto L_b10;
        }
        if ((uint8_t)v10 != 0) {
        L_142ca74df:
            v36 = *(v256_u *)local_198;
            v37 = *(v256_u *)&local_198[32];
            *(v256_u *)(v12 + 64) = *(v256_u *)&local_198[64];
            *(v256_u *)v13 = v37;
            *(v256_u *)v12 = v36;
            v33 = (uint64_t)local_198;
            v34 = (uint64_t)&local_198[96];
            v35 = (uint64_t)&local_198[104];
        L_b10:
            if (v12 != v33) {
                sub_145302dc0((void *)a1 + v2, *(uint64_u *)v34);
            }
            v38 = *(uint128_u *)v35;
            *(uint128_u *)(v12 + 114) = *(uint128_u *)(v35 + 10);
            *(uint128_u *)(v12 + 104) = v38;
        }
        v39 = *(ptr_u *)&local_198[96];
        if (v39 != NULL) {
            sub_1450cb0e0(v39, &local_198[96]);
        }
        v40 = *(ptr_u *)&local_108[96];
        if (v40 != NULL) {
            sub_1450cb0e0(v40, &local_108[96]);
        }
    continue_b17:
        v1 = v1 + 96;
        v2 = v2 + 144;
        v3 = v3 + 144;
    } while (v3 != 9184);
    sub_142c8e5d0(a1);
    return;
}

void sub_142ca7600(struct class_14634d170 *a1, void *a2)
{
    float v1, v2, v3, v25, v30, v31;
    uint32_t v4, v27;
    uint64_t v5;
    struct s_142ca7600_32 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v28, v29, v32, v33, v34;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1427894e0(a1->f0xb0_64, &local_d8, 0);
    v1 = a1->f0x36c4_f32;
    v2 = a1->f0x3150_f32;
    v3 = v1 * 0.14285715f;
    local_f8 = local_d8;
    v4 = as_u32(v1 * -0.5f);
    v5 = 0;
    v6 = (void *)a1 + 7264;
    do {
        v7 = v4;
        v8 = (uint128_t)as_u32(as_f32(v4) * 0.63661975f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v16 = v10 & u128(0x100000001, 0x100000001);
        v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
        v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
        v19 = *(uint128_t *)((void *)a1 + 0x3140);
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v22 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
        v23 = v_fadd32x4(v20, v22);
        v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v20), v23, 0, 4, 1, 5), v_shuffle32x4(v19, v23, 2, 1, 5, 7), 2, 1, 4, 6);
        if ((uint32_t)v5 == 7 || (uint32_t)v5 == 0) {
            v25 = a1->f0x3118_f32;
            v26 = (uint128_t)as_u32(v25);
            v27 = as_u32(v25 * 1.5f);
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v24, local_f8), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v26 = a1->f0x3118_32;
            v27 = as_u32(f32_min_x86(v2, f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30) * v2));
        }
        local_e8 = v24;
        v31 = as_f32((uint32_t)sub_142c99260(a1->f0xb0_64, &local_e8, v26));
        v32 = v27;
        v33 = (uint128_t)as_u32(v31 - a1->f0x3118_f32);
        v34 = v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
        v6->f0x50_f32 = v31;
        *(uint128_t *)((void *)v6 + 48) = v34;
        *(uint128_t *)((void *)v6 + 64) = v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v34);
        sub_142c992e0(a1, v6);
        v4 = as_u32(as_f32(v4) + v3);
        v5 = v5 + 1;
        v6 = (void *)v6 + 96;
    } while (v5 != 8);
    return;
}

void sub_142ca7900(struct class_14634d170 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;
    struct s_1452dfd90_0 *v5;
    struct s_1452dfd90_0 *v6;
    struct s_1452dfd90_0 *v7;
    struct s_1452dfd90_0 *v8;

    *(v256_u *)((void *)a1 + 8096) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8064) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8032) = v256(0, 0, 0, 0);
    if (a1->f0x1fc0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x1fc0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 8128);
        }
        a1->f0x1fc0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x1fe0_16 = 0;
    *(uint128_t *)((void *)a1 + 8144) = 0;
    a1->f0x1fc8_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8240) = v256(0, 0, 0, 0);
    if (a1->f0x2050_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x2050_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 8272);
        }
        a1->f0x2050_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)((void *)a1 + 8288) = 0;
    a1->f0x2070_16 = 0;
    a1->f0x2058_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8384) = v256(0, 0, 0, 0);
    if (a1->f0x20e0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x20e0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 8416);
        }
        a1->f0x20e0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2100_16 = 0;
    *(uint128_t *)((void *)a1 + 8432) = 0;
    a1->f0x20e8_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8528) = v256(0, 0, 0, 0);
    if (a1->f0x2170_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)a1->f0x2170_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, (void *)a1 + 8560);
        }
        a1->f0x2170_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)((void *)a1 + 8576) = 0;
    a1->f0x2190_16 = 0;
    a1->f0x2178_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8608) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8640) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8672) = v256(0, 0, 0, 0);
    if (a1->f0x2200_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v5 = (struct s_1452dfd90_0 *)a1->f0x2200_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, (void *)a1 + 8704);
        }
        a1->f0x2200_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2220_16 = 0;
    *(uint128_t *)((void *)a1 + 8720) = 0;
    a1->f0x2208_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8752) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8784) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8816) = v256(0, 0, 0, 0);
    if (a1->f0x2290_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v6 = (struct s_1452dfd90_0 *)a1->f0x2290_64;
        if (v6 != NULL) {
            sub_1452dfd90(v6, (void *)a1 + 8848);
        }
        a1->f0x2290_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)((void *)a1 + 8864) = 0;
    a1->f0x22b0_16 = 0;
    a1->f0x2298_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 8896) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8928) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8960) = v256(0, 0, 0, 0);
    if (a1->f0x2320_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v7 = (struct s_1452dfd90_0 *)a1->f0x2320_64;
        if (v7 != NULL) {
            sub_1452dfd90(v7, (void *)a1 + 8992);
        }
        a1->f0x2320_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2340_16 = 0;
    *(uint128_t *)((void *)a1 + 9008) = 0;
    a1->f0x2328_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 9040) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 9072) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 9104) = v256(0, 0, 0, 0);
    if (a1->f0x23b0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v8 = (struct s_1452dfd90_0 *)a1->f0x23b0_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, (void *)a1 + 9136);
        }
        a1->f0x23b0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)((void *)a1 + 9152) = 0;
    a1->f0x23d0_16 = 0;
    a1->f0x23b8_64 = 0xffffffff00000000;
    return;
}
