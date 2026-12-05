#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14117d4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140060340.h"
#include "unsorted/140079270.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/140253860.h"
#include "unsorted/140548f10.h"
#include "unsorted/140acfe80.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/14516b7d0.h"
#include "unsorted/145180510.h"

int32_t sub_14117d4f0(struct class_1462f70a0 *a1, void *a2)
{
    struct s_14117d4f0_32 *v1;
    struct s_14117d4f0_33 *v2;
    uint32_t v3;
    struct s_14117d4f0_34 *v4;
    uint128_t v5, v6, v8, v9;
    float v7, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14117d4f0_32 *)a1->f0xb0_64;
    v2 = (struct s_14117d4f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = (struct s_14117d4f0_34 *)sub_14117d680(v2->f0x1d70_64, v2->f0x1d78_16, 1);
    if ((v4->f0x1bc_8 & 1) != 0) {
        v5 = v4->f0x1b4_32;
        a1->f0x120_32 = v3;
        *(uint128_t *)((void *)a1 + 384) = *(uint128_t *)((void *)v4 + 256);
        v6 = *(uint128_t *)((void *)v4 + 320);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
            v7 = 6.0f;
        } else {
            v7 = f32_max_x86(0.0f, v4->f0x108_f32 - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)));
        }
        a1->f0x170_f32 = v7;
    } else {
        if (v3 - a1->f0x120_32 >= 101) {
            if (a1->f0x144_32 != 0) {
                sub_140255b70();
                a1->f0x144_32 = 0;
            }
            return 0;
        }
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 384), local_38);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    local_48 = *(uint128_t *)a2;
    sub_14117d720(a1, v5, &local_48);
    return sub_14117df90(a1, a2);
}

uint64_t sub_14117d680(void *a1, uint16_t a2, uint8_t a3)
{
    struct s_14117d6c0_0 *v1;

    v1 = (struct s_14117d6c0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        return (uint64_t)&g_147614030;
    }
    return sub_14117d6c0(v1, a3);
}

void *sub_14117d6c0(struct s_14117d6c0_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2, v3;

    v1 = (void *)a1 + 2672;
    if (a2 == 0) {
        return v1;
    }
    v2 = a1->f0xc2c_8;
    if ((((v2 & 8) >> 3) & v2) != 0) {
        return v1;
    }
    v3 = a1->f0xdec_8;
    if ((v3 & 8) != 0 && (v3 & 1) != 0 && *(uint32_u *)&g_14abbef40 - a1->f0xde8_32 < 201) {
        v1 = (void *)a1 + 3120;
    }
    return v1;
}

int8_t sub_14117d720(struct class_1462f70a0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v2, v8, v12;
    uint64_t v3, v4, v5;
    void *v6;
    uint128_t v7, v11, v14, v15, v16, v17, v18, v19;
    uint8_t v9, v10, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x144_32;
    if (v1 == 0) {
        local_48 = *(uint128_t *)a3;
        v2 = (uint32_t)sub_14117db80(a1, a2, &local_48);
        a1->f0x144_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = sub_140255b50(v3);
    if ((uint32_t)v4 == 2) {
        local_58 = *(uint128_t *)a3;
        v5 = sub_14117db80(a1, a2, &local_58);
        a1->f0x144_32 = v5;
        v4 = sub_140255b50((uint32_t)v5);
    }
    if ((uint32_t)v4 == 1) {
        local_38 = *(uint128_t *)a3;
        sub_14117d8f0(a1, &local_38);
        local_68 = *(uint128_t *)a3;
        a1->f0x144_32 = (uint32_t)sub_14117db80(a1, a2, &local_68);
    }
    v6 = (void *)a1 + 400;
    v7 = *(uint128_t *)v6;
    v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) == 0) {
        v10 = v9;
    } else {
        v11 = *(uint128_t *)((void *)a1 + 416);
        v12 = movemask32x4(v_fcmp_oeq32x4(v11, 0));
        v13 = ~(uint8_t)v12;
        v10 = v13;
        if ((v13 & 7) != 0) {
            v14 = *(uint32_u *)&g_14abbef4c;
            v15 = rcpps(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
            v16 = v_fneg32x4(v15);
            v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f8000003f800000, 0x3f8000003f800000))), v15, v16)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v18 = v_ftosi_rne32x4(v_fadd32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v19 = v_fsub32x4(v17, v_sitof32x4(v18));
            *(uint128_t *)v6 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v7, v11), v11);
        }
    }
    return v10;
}

uint64_t sub_14117d8f0(struct class_1462f70a0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v3, v12;
    void *v10;
    uint8_t v13;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint8_t local_2a8[12];
    uint8_t local_228[48];

    local_2bc = 0;
    v1 = sub_14117da60(a1->f0x144_32, local_2b8, &local_2bc, local_2a8, local_228);
    if ((uint32_t)v1 == 0 && (int32_t)local_2bc >= 3) {
        v2 = *(uint64_u *)&local_2a8[4];
        v3 = movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2(v2, v2, 0, 0), 0x7f7fffff7f7fffff));
        if ((uint8_t)v3 == 0) {
            v4 = v_fsub32x4(*(uint128_t *)&local_228[32], *(uint128_u *)&local_228[16]);
            v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 1, 1, 3, 3), v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v4, 0, 1, -1, 5);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v1 = (uint64_t)a1 + 416;
            *(uint128_t *)v1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_t *)a2);
            v10 = (void *)a1 + 400;
            v11 = *(uint128_t *)v10;
            *(uint128_t *)((void *)a1 + 384) = v_fmuladd32x4(v11, u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)local_228);
            a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
            v12 = movemask32x4(v_fcmp_oeq32x4(v11, 0));
            v13 = ~(uint8_t)v12;
            if ((v13 & 7) != 0) {
                v1 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
            } else {
                *(uint128_t *)v10 = *(uint128_t *)v1;
            }
        } else {
            v1 = v3;
        }
    }
    return v1;
}

int32_t sub_14117da60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    return sub_14117da70(a1, a2, a3, a4, a5);
}

int32_t sub_14117da70(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v7, *v12, *v14;
    struct s_14117da70_32 *v3, *v4;
    uint64_t v5;
    uint8_t v8;
    bool v9;
    uint32_t v10;
    int32_t v11;
    int64_t v13;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    if (a1 == 0) {
        return 19;
    }
    v2 = *(ptr_u *)&g_1491f9028;
    v3 = v2 + 480;
    v4 = v3;
    v5 = 0;
    for (;;) {
        v6 = (void *)v4 - 440;
        if (*(uint32_u *)v6 == a1) break;
        if (v5 == 0xfffffffffffe7640) {
            return 19;
        }
        v4 = (void *)v4 + 1600;
        v5 = v5 - 1600;
    }
    v7 = (void *)v4 - 243;
    v8 = *(uint8_t *)v7;
    v9 = v8 == 5;
    *(uint8_t *)v7 = v9 ? 6 : v8;
    if ((uint8_t)((uint8_t)(v9 ? 5 : (uint64_t)v8) - 5) > 1) {
        v10 = 21;
    } else {
        v10 = *(uint32_u *)((void *)v4 - 424);
        *(uint128_t *)a2 = *(uint128_t *)((void *)v4 - 224);
        v11 = v4->f0x42c_32;
        *(uint32_u *)a3 = v11;
        if (v11 >= 1) {
            v12 = v2 + 340 - v5;
            v13 = 0;
            v14 = (void *)v3 - v5;
            do {
                *(uint32_u *)(a4 + (v13 << 2)) = *(uint32_u *)v12;
                v13 = v13 + 1;
                *(uint128_t *)v1 = *(uint128_t *)v14;
                v12 = v12 + 4;
                v14 = v14 + 16;
                v1 = v1 + 16;
            } while (v13 < (int32_t)v4->f0x42c_32);
        }
        *(uint32_u *)v6 = 0;
        *(uint8_t *)v7 = 0;
        *(uint8_t *)((void *)v4 - 242) = 0;
        *(uint64_u *)((void *)v4 - 264) = 0x1ffff0001ffff;
    }
    return v10;
}

int32_t sub_14117db80(struct class_1462f70a0 *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v5;
    uint32_t v13;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[76];

    v1 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)(a1->f0xb0_64 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v2 = *(uint128_t *)((void *)a1 + 400);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = v_fmul32x4(v1, v_shuffle32x4(v2, v2, 1, 0, 6, 7));
        v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > 0.5f)) {
            v5 = v1;
        } else {
            v6 = local_a8;
            v7 = v_fmuladd32x4(v2, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v6);
            v8 = v_fsub32x4(v_fadd32x4(v6, v1), v7);
            local_a8 = v7;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v5 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v1);
        }
    } else {
        v5 = v1;
    }
    *(uint8_t *)local_78 = 1;
    *(uint64_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[16] = 0;
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[40] = 0;
    *(uint32_u *)&local_78[56] = 0;
    *(uint64_u *)&local_78[60] = 0x4040000040400000;
    *(uint8_t *)&local_78[68] = 1;
    v13 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_78[72] = 0x41200000;
    a1->f0x130_32 = v13;
    local_90 = v5;
    return sub_14117dd10(&local_a8, &local_90, insert128(a2, as_u32(as_f32((uint32_t)a2) + 1.0f), 0, 32), local_78);
}

int32_t sub_14117dd10(void *a1, void *a2, uint128_t a3, struct s_14117dd20_3 *a4)
{
    return sub_14117dd20(a1, a2, a3, a4);
}

int32_t sub_14117dd20(void *a1, void *a2, uint128_t a3, struct s_14117dd20_3 *a4)
{
    struct class_146526470 *v1;
    uint32_t v2, v3;
    struct s_14117dd20_32 *v4;
    uint64_t v5;
    uint8_t v6;
    uint64_t local_50;

    if (*(uint8_t *)&g_1491c1bc9 == 1) {
        v1 = *(ptr_u *)&g_1491f9028;
        if ((uint8_t)v1->vt->vf5(v1)   != 0) {
            v2 = a4->f0x38_32;
            v3 = *(uint32_u *)&g_1491ccf40 + 1;
            *(uint32_u *)&g_1491ccf40 = v3;
            v4 = (struct s_14117dd20_32 *)v1->vt->vf4(v1);
            if (v4 != NULL) {
                v4->f0x8_32 = v3;
                v4->f0x28_32 = v2;
                v5 = sub_14117de10(a1, a2, a3, 0.2f, 0x3d4ccccd, a4, v4);
                v6 = v4->f0xcd_8;
                v4->f0xcd_8 = v6 == 1 ? 2 : v6;
                sub_14516b880(&local_50);
                sub_140256540(*(uint64_u *)local_50, v4);
                sub_14516b870();
                sub_1402564f0();
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_14117de10(void *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14117de10_34 *v1;
    uint32_t v2, v6, v9;
    struct s_14117de10_33 *v3;
    struct s_14117de10_32 *v4;
    uint64_t v5;
    float v7, v8;

    v1 = (struct s_14117de10_34 *)a6;
    v2 = a5;
    v3 = (struct s_14117de10_33 *)a7;
    v3->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)((void *)v3 + 208) = *(uint128_t *)a1;
    *(uint128_t *)((void *)v3 + 224) = *(uint128_t *)a1;
    v3->f0xf0_64 = *(uint64_u *)a2;
    v3->f0xf8_32 = as_u32(a3);
    v3->f0xfc_32 = as_u32(a4);
    v3->f0x100_32 = v2;
    v3->f0x104_8 = 1;
    v4 = (struct s_14117de10_32 *)v1->f0x28_64;
    if (v4 != NULL) {
        if (v4->f0x8_32 != 0) {
            v3->f0x5e8_32 = v4->f0x8_32;
            v3->f0x5e0_64 = v4->f0x0_64;
            goto L_14117de9c;
        }
    }
    v3->f0x5e0_64 = 0xffffffffffff;
    v3->f0x5e8_32 = 0;
L_14117de9c:
    v3->f0x605_8 = v1->f0x0_8;
    v5 = v1->f0x8_64;
    v3->f0x608_64 = v5 | 1;
    if (v1->f0x0_8 == 1) {
        v3->f0x608_64 = v5 | 0x21;
    }
    v6 = v1->f0x14_32;
    v3->f0x2c_32 = v1->f0x20_32;
    v7 = v1->f0x3c_f32;
    if (v7 == 0.0f) {
        v7 = 3.0f;
    }
    v3->f0x5f4_f32 = v7;
    v8 = v1->f0x40_f32;
    if (v8 != 0.0f) {
        v9 = as_u32(v8);
    } else {
        v9 = 0;
    }
    v3->f0x5f8_32 = v9;
    v3->f0x614_8 = v1->f0x44_8;
    v3->f0x5fc_32 = v1->f0x48_32;
    v3->f0x34_32 = 0;
    sub_140b921e0(v3, v1->f0x18_64, v6);
    v3->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v3->f0xc8_32 = 0;
    v3->f0x20_32 = 0;
    return v3->f0x8_32;
}

int32_t sub_14117df90(struct class_1462f70a0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33, v34, v35, v46, v47, v48, v49, v50, v55;
    struct s_14117df90_32 *v2;
    float v6, v16, v17, v18, v19, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v51, v52, v53,
        v54;
    struct s_140079270_0 *v14;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)&a1->f0x190_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = (struct s_14117df90_32 *)a1->f0xb0_64;
    v3 = *(uint128_t *)((void *)v2 + 112);
    local_f8 = v3;
    sub_144dc3790(&local_f8, &local_148);
    v4 = *(uint128_t *)((void *)a1 + 384);
    v5 = v_fmul32x4(v_fsub32x4(local_148, v4), v1);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(-0.3f >= v6) && !(v6 >= 1.5f)) {
        v7 = *(uint128_t *)a2;
        local_108 = v3;
        sub_144dc3790(&local_108, &local_d8);
        v8 = v_fsub32x4(v4, local_d8);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v7, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 0;
        }
        v14 = (struct s_140079270_0 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v14 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144eea730(v14, 0, 0) != 0) {
            return 0;
        }
        v15 = v_fmul32x4((uint128_t)a1->f0x190_64, (uint128_t)*(uint64_u *)a2);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f) {
            return 0;
        }
        v16 = a1->f0x170_f32 + -1.5f;
        if (v16 != 0.0f) {
            v17 = v16 * 0.22222222f;
            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
        } else {
            v18 = 0.0f;
        }
        v19 = f32_fma(v18, -0.5f, 1.0f);
        sub_144f7ac60(&local_e8);
        v20 = local_e8;
        v21 = *(uint128_t *)&a1->f0x190_64;
        v22 = *(uint128_t *)a2;
        v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7))));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = (uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) == 0.0f), 0, 32) & 0x3f800000);
        v28 = v_fmul32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        v29 = v_fmul32x4(v28, v22);
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        if (v19 >= v30) {
            return 0;
        }
        v31 = v_fmuladd32x4(v28, u128(0x3f6666663f666666, 0x3f6666663f666666), v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v21));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v6 + -0.25f;
        if (v36 != 0.0f) {
            v37 = v36 * 10.000001f;
            v38 = as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
        } else {
            v38 = 0.0f;
        }
        v39 = v6 + -1.0f;
        if (v39 != 0.0f) {
            v40 = v39 * -1.5384616f;
            v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
        } else {
            v41 = 0.0f;
        }
        v42 = v6 + -0.35f;
        v43 = f32_min_x86(v41, v38);
        if (v42 != 0.0f) {
            v44 = v42 * -10.000001f;
            v45 = as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44)));
        } else {
            v45 = 0.0f;
        }
        v46 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), v28), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v28));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v18 * 0.3f;
        if (v51 != 0.0f) {
            v52 = v30 - v19;
            if (v52 != 0.0f) {
                v53 = v52 / v51;
                v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
            } else {
                v54 = 0.0f;
            }
        } else {
            v54 = 0.0f;
        }
        local_128 = v22;
        local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46), v28);
        v55 = (uint128_t)as_u32(v54 * (v45 + v43));
        local_118 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        sub_145180510(&local_148, &local_118, &local_128, &local_138);
        *(uint128_t *)a2 = local_148;
        return ((uint64_t)&local_e8 & 0xffffffffffffff00) | 1;
    }
    *(uint128_t *)&a1->f0x190_64 = 0;
    return 0;
}
