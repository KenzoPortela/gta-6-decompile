#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fea10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14006a390.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14038d060.h"
#include "unsorted/14038d0d0.h"
#include "unsorted/141091d00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1452d4760.h"
#include "unsorted/1453d2170.h"
#include "unsorted/1455db8cc.h"

void sub_1410fea10(void *a1, struct s_1410fec30_1 *a2)
{
    sub_1410fec30(a1 + 36, a2); return;
}

int8_t sub_1410fea20(void *a1, struct s_1410fea20_1 *a2)
{
    if (*(int32_u *)&g_14a172c20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a172c20);
        if (*(uint32_u *)&g_14a172c20 == -1) {
            *(uint64_u *)&g_14a172c18 = 0;
            sub_1455db934(&g_14a172c20);
        }
    }
    if (*(int32_u *)&g_14a172c30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a172c30);
        if (*(uint32_u *)&g_14a172c30 == -1) {
            *(uint64_u *)&g_14a172c28 = 0;
            sub_1455db934(&g_14a172c30);
        }
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_8 = 0;
    a2->f0x10_64 = *(uint64_u *)&g_14a172c18;
    a2->f0x18_64 = *(uint64_u *)&g_14a172c28;
    a2->f0xc_32 = 0x41700000;
    sub_1410feb20(a2);
    return a2->f0x40_8;
}

int8_t sub_1410feb20(struct s_1410feb20_0 *a1)
{
    struct s_144dc7dd0_0 *v1;
    float v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[24];
    uint8_t local_108[200];

    v1 = (struct s_144dc7dd0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0xc_f32;
        if (v2 > 0.0f) {
            a1->f0x24_f32 = v2;
            *(uint32_u *)&local_108[176] = 0x7f7fffff;
            *(uint16_u *)&local_108[169] = 0;
            *(uint16_u *)local_108 = 0;
            *(uint32_u *)&local_108[160] = 0;
            *(ptr_u *)&local_108[192] = a1;
            sub_14038d0d0(local_108, v1, a1->f0x8_8);
            *(uint8_t *)local_108 = 0;
            v3 = a1->f0xc_32;
            *(uint32_u *)&local_108[176] = v3;
            sub_14014cfb0(local_138);
            local_148 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_148, local_128);
            *(uint32_u *)&local_138[8] = v3;
            *(ptr_u *)local_138 = (void *)sub_141091d00;
            *(ptr_u *)&local_128[16] = local_108;
            sub_14038d060(local_138);
            a1->f0x24_32 = *(uint32_u *)&local_108[176];
            v4 = *(uint8_t *)&local_108[169] | *(uint8_t *)&local_108[170];
            a1->f0x40_8 = v4 & 1;
            return v4 & 1;
        }
    }
    return 0 & 1;
}

void sub_1410fec30(struct s_1410fec30_0 *a1, struct s_1410fec30_1 *a2)
{
    uint128_t xmm5;
    uint32_t v1, v7, v9, v13;
    void *v2, *v15, *v16;
    uint64_t v3, v10;
    struct s_144eb5520_1 *v4;
    struct s_1410fec30_32 *v5;
    uint16_t v6, v12;
    bool v8, v14, v48, v52;
    struct s_1410fec30_33 *v11;
    struct s_1410fec30_34 *v17;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v35, v36, v37, v38, v41, v43, v45, v46,
        v47, v49, v51, v54, v55, v56, v57, v58;
    struct s_144dc7dd0_0 *v19;
    float v29, v30, v34, v39, v40, v42, v44, v50, v53, v59;
    uint8_t v31, v32;
    int32_t v33;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x40_8 != 1) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v9 = a2->f0x2c_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff || (uint32_t)v10 > 4799) {
        return;
    }
    v11 = *(ptr_u *)(v2 + (v10 << 3) + 3120);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x8_16;
    v13 = v9 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12) {
        return;
    }
    if (((v12 != 0) | v14) == 0 || v4 == NULL) {
        return;
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = v15 + (uint64_t)v13 * 52;
    v17 = (struct s_1410fec30_34 *)sub_144eb5520(v2, v4, v16);
    if (v17 == NULL) {
        return;
    }
    a1->f0x1c_32 = v1;
    a1->f0x20_32 = a2->f0x2c_32;
    a1->f0x10_32 = a2->f0x24_32;
    v18 = *(uint128_u *)v4;
    v19 = (struct s_144dc7dd0_0 *)a2->f0x0_64;
    v20 = v_fsub32x4(*(uint128_u *)v16, v18);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    v26 = v_fmul32x4(v20, v25);
    v27 = v_fneg32x4(v20);
    local_c8 = *(uint128_t *)((void *)v19 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    if ((v17->f0x14_8 & 0x20) != 0) {
        v28 = (uint128_t)as_u32(v17->f0x8_f32 * 0.5f);
        v29 = as_f32((uint32_t)v28);
    } else {
        v30 = v17->f0x8_f32;
        v31 = v17->f0x1b_8;
        v32 = v17->f0x1a_8;
        if (v31 == 0) {
            v33 = v32;
        } else {
            if (v32 != 0) {
                v34 = v17->f0xc_f32 * 0.5f;
                v29 = f32_fma(v30, (float)(int32_t)(uint32_t)v32, v34);
                v28 = insert128(xmm5, as_u32(f32_fma(v30, (float)(int32_t)(uint32_t)v31, v34)), 0, 32);
                goto L_b24;
            }
            v33 = v31;
        }
        v28 = insert128(xmm5, as_u32((float)v33 * 0.5f * v30), 0, 32);
        v29 = as_f32((uint32_t)v28);
    }
L_b24:
    v35 = local_f8;
    local_a8 = v20;
    local_e8 = v35;
    local_d8 = v18;
    v36 = (uint32_t)sub_1453d28d0(&local_d8, &local_a8, &local_e8);
    local_b8 = v26;
    v37 = v_fadd32x4(v35, v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v18)));
    v38 = v_fmul32x4(v37, v37);
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = as_f32(rsqrtss(as_u32(v39)));
    v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
    sub_1410ff0a0(v19, &local_b8, &local_fc, local_100);
    v42 = as_f32(local_fc);
    v43 = (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000);
    v44 = f32_max_x86(as_f32((uint32_t)v43), v42);
    v45 = insert128(v43, as_u32(v44), 0, 32);
    v46 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v18), v_shuffle32x4(v26, v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 3, 3), v_fmuladd32x4(v27, v25, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (v48) {
        v49 = v41;
    } else {
        v49 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v50 = as_f32((uint32_t)v49) + (v29 - v44);
    v51 = insert128(v49, as_u32(v50), 0, 32);
    v52 = v44 > as_f32((uint32_t)v41);
    v53 = as_f32((uint32_t)v28) - (v44 + as_f32((uint32_t)v49));
    v54 = insert128(v28, as_u32(v53), 0, 32);
    a1->f0x0_f32 = f32_max_x86(v50, 0.0f);
    v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = insert128(v28, (uint32_t)-(int32_t)(v53 < as_f32((uint32_t)v55)), 0, 32) & v55;
    v57 = v_fcmp_olt32x4(v_shuffle32x4(0, v51, 4, 1, 2, 3), v_shuffle32x4(v45, v54, -1, 4, -1, -1)) & v_shuffle32x4(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v54, 0, 4, -1, -1);
    a1->f0xc_32 = v56;
    a1->f0x4_64 = v57;
    v58 = insert128(v_shuffle32x4(v_fcmp_olt32x4(0, v56) & v_fcmp_olt32x4(v56, v45), v_fcmp_olt32x4(0, v57) & v_fcmp_olt32x4(v57, v45), 0, 0, 4, 4), (uint32_t)v52, 0, 32);
    a1->f0x18_32 = pshufb(v_shuffle8x16(v58 & u128(0x100000001, 0x100000001), insert128(v58, (uint32_t)v48, 96, 32), 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11), 0xc0804);
    if (v52) {
        v59 = 0.0f;
    } else {
        v59 = as_f32((uint32_t)v41) - v44;
    }
    a1->f0x14_f32 = v59;
    a1->f0x24_8 = 1;
    return;
}

void sub_1410ff0a0(struct s_144dc7dd0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_1452d4d40(a1, &local_5c, &local_60);
    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = local_60;
    v7 = local_5c;
    local_58 = *(uint128_t *)a2;
    local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_144dc7ae0(v7, v6, &local_48, &local_58, a3, a4);
    return;
}
