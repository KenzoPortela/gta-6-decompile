#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489cb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"

void sub_14489cb10(uint64_t a1, struct s_14489cb10_1 *a2, struct s_14489cb10_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v3, v4, v5, v10, v13, v14, v16, v21, v31;
    uint8_t v2, v9, v37, v47;
    int32_t v6, v11;
    float v7, v12;
    uint128_t v8, v15, v22, v23, v24, v25, v26, v27, v28, v32, v34, v38, v39, v40, v41, v42, v43, v44;
    struct s_14489cb10_32 *v17, *v29;
    struct s_14489cb10_33 *v18, *v35;
    uint64_t v19, v20, v33, v46;
    struct s_14489cb10_34 *v30;
    struct s_14489cb10_35 *v36;
    struct s_1409ba6d0_0 *v45;
    uint8_t local_12c[4];
    uint8_t local_128[8];
    uint8_t local_11a[34];
    uint128_t local_f8;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    *(uint64_u *)&local_11a[26] = a1;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    *(uint64_u *)&local_11a[18] = a4;
    if ((v2 & 1) == 0) {
        v3 = v1 >> 16;
        v4 = v1;
        v5 = v1 >> 24;
    } else {
        v6 = v1 >> 28;
        v7 = (float)v6;
        v5 = (v6 << 4) | v6;
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v4 = v8;
    }
    v9 = a6;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if ((v2 & 2) != 0) {
        v11 = v1 >> 28;
        v12 = (float)v11;
        v13 = (v11 << 4) | v11;
        v14 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v12 / v12), 0, 32),   &v15);
        v16 = v15;
    } else {
        v13 = v1 >> 24;
        v14 = v1 >> 16;
        v16 = v1;
    }
    v17 = (struct s_14489cb10_32 *)a2->f0x0_64;
    v18 = (struct s_14489cb10_33 *)a2->f0x8_64;
    v19 = a3->f0x18_64;
    *(uint64_u *)&local_11a[2] = a3->f0x20_64;
    if (v9 == 0) {
        *(uint32_u *)local_12c = v16;
        *(uint32_u *)local_128 = v14;
        *(uint64_u *)&local_11a[10] = v19;
        v20 = v3;
        v21 = ((uint32_t)(uint8_t)v3 << 16) | ((uint32_t)(uint8_t)v5 << 24);
        VCALL(a3, 1)(a3, (uint16_t)v4 | v21, *(uint16_u *)local_12c | (((uint32_t)(uint8_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)), v21);
        v14 = *(uint32_u *)local_128;
        v19 = *(uint64_u *)&local_11a[10];
        v10 = (v20 & 0xffffffffffffff00) | a6;
        v16 = *(uint32_u *)local_12c;
        v13 = v13;
        v5 = v5;
        v3 = v20;
        v4 = v4;
    }
    v22 = *(uint128_t *)((void *)a3 + 144);
    v23 = *(uint128_t *)((void *)a3 + 128);
    *(uint8_t *)local_12c = 255;
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)((void *)a3 + 176) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    if (v17 != NULL) {
        v29 = (struct s_14489cb10_32 *)a2->f0x0_64;
        if (v29 != NULL) {
            v30 = (struct s_14489cb10_34 *)v29->f0x20_64;
            if (v30 != NULL) {
                if ((v30->f0x26e_8 & 2) == 0) goto L_b17;
                *(uint32_u *)local_128 = v14;
                v31 = (uint32_t)sub_145022fb0(v30, v19);
                v16 = v16;
                v10 = v10;
                v14 = *(uint32_u *)local_128;
                v13 = v13;
                v32 = 0;
                goto L_b19;
            }
        }
        if ((uint8_t)v10 == 0 && v17->f0x156_8 == 2) {
            v33 = v14;
            sub_14026fee0(&local_f8, v17, v19, (uint16_t)v4 | (((uint32_t)(uint8_t)v3 << 16) | ((uint32_t)(uint8_t)v5 << 24)));
            v30 = NULL;
            v16 = v16;
            v10 = v10;
            v14 = v33;
            v13 = v13;
            v32 = local_f8;
            goto L_b18;
        }
    }
    v30 = NULL;
L_b17:
    v33 = v3;
    v32 = 0;
L_b18:
    v31 = (v33 & 0xffffffffffffff00) | 255;
L_b19:
    *(ptr_u *)local_128 = v30;
    if (v18 == NULL) {
        v34 = 0;
    } else {
        v35 = (struct s_14489cb10_33 *)a2->f0x8_64;
        if (v35 != NULL) {
            v36 = (struct s_14489cb10_35 *)v35->f0x20_64;
            if (v36 != NULL) {
                if ((v36->f0x26e_8 & 2) == 0) {
                    v34 = 0;
                    goto L_b28;
                }
                *(uint8_t *)local_12c = (uint8_t)sub_145022fb0(v36, *(uint64_u *)&local_11a[2]);
                v34 = 0;
                goto L_b28;
            }
        }
        if ((uint8_t)v10 != 0 || v18->f0x156_8 != 2) {
            v34 = 0;
        } else {
            sub_14026fee0(&local_f8, v18, *(uint64_u *)&local_11a[2], (uint16_t)v16 | (((uint32_t)(uint8_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)));
            v34 = local_f8;
        }
    }
    v36 = NULL;
L_b28:
    v37 = a2->f0x18_8;
    *(ptr_u *)local_98 = v17;
    *(ptr_u *)&local_98[8] = v18;
    *(uint8_t *)local_11a = v37 & 1;
    *(uint8_t *)&local_11a[1] = (v37 >> 1) & 1;
    sub_14527ebf0(&local_f8, local_98, local_11a, v10);
    sub_14543f880((void *)a3 + 72, (void *)a3 + 52, &local_f8, v31, *(uint8_t *)local_12c);
    if (a3->f0x50_8 != 1) {
        v38 = *(uint128_t *)((void *)a3 + 192);
        v39 = *(uint128_t *)((void *)a3 + 208);
        if ((uint8_t)v10 == 0) {
            v40 = v_fsub32x4(v39, v38);
            v41 = *(uint128_t *)*(uint64_u *)&local_11a[18];
            v42 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v34), v24), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v40, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fadd32x4(v40, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), 0)), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a5), v41)), v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v40, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), u128(0xba83126fba83126f, 0xba83126fba83126f)), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))));
        } else {
            v44 = v_fadd32x4(v_fsub32x4(u128(0xbb03126fbb03126f, 0xbb03126fbb03126f), v38), v39);
        }
        v45 = *(ptr_u *)&local_11a[26];
        v46 = *(uint64_u *)local_128;
        local_a8 = v24;
        sub_1409ba6a0(v45, 0, v46, (uint8_t)v31, &local_a8);
        v47 = *(uint8_t *)local_12c;
        local_b8 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1409ba6a0(v45, 1, v36, v47, &local_b8);
        local_c8 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
        sub_1409ba690(v45, &local_c8);
        *(uint32_u *)&local_d8[8] = a3->f0x50_32;
        *(uint64_u *)local_d8 = a3->f0x48_64;
        sub_1409ba6d0(v45, local_d8, (void *)a3 + 160, (uint8_t)v10);
    } else {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    }
    return;
}

void sub_14489d070(void *a1, struct s_14489d070_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489cb10(a1, a2, a2->f0x20_64, &local_28, &local_18, 0);
    return;
}

void sub_14489d0b0(void *a1, struct s_14489d0b0_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489cb10(a1, a2, a2->f0x20_64, &local_28, &local_18, 1);
    return;
}
