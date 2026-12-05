#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140007210.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/140051b60.h"
#include "unsorted/140051b80.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140794e90.h"
#include "unsorted/1409cd440.h"
#include "unsorted/141743c70.h"
#include "unsorted/141b390b0.h"
#include "unsorted/141b55ee0.h"
#include "unsorted/141db5670.h"
#include "unsorted/141df78c0.h"
#include "unsorted/141f6aac0.h"
#include "unsorted/142617e10.h"
#include "unsorted/1428ed560.h"
#include "unsorted/1428ed590.h"
#include "unsorted/14290b490.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f655d0.h"
#include "unsorted/1450df420.h"
#include "unsorted/1450df4f0.h"
#include "unsorted/1450df570.h"
#include "unsorted/1450df5f0.h"
#include "unsorted/1453c6320.h"
#include "unsorted/145bac530.h"
#include "unsorted/145bac680.h"

void sub_14020ab20(struct s_14020ab20_0 *a1, struct s_1450df4f0_0 *a2)
{
    uint8_t local_728[1808];

    sub_14020ae70(a2);
    if ((int32_t)a1->f0x1260_32 > 0) {
        sub_14020ad30(a1, local_728, 1);
        memcpy(a2, local_728, 1808);
        sub_14020ad30(a1, local_728, 2);
        memcpy((void *)a2 + 1808, local_728, 1808);
        sub_14020ad30(a1, local_728, 4);
        memcpy((void *)a2 + 3616, local_728, 1808);
        sub_14020ad30(a1, local_728, 8);
        memcpy((void *)a2 + 5424, local_728, 1808);
        sub_14020ad30(a1, local_728, 16);
        memcpy((void *)a2 + 7232, local_728, 1808);
        sub_14020ad30(a1, local_728, 32);
        memcpy((void *)a2 + 9040, local_728, 1808);
        sub_14020ad30(a1, local_728, 64);
        memcpy((void *)a2 + 0x2a60, local_728, 1808);
        sub_14020ad30(a1, local_728, 128);
        memcpy((void *)a2 + 0x3170, local_728, 1808);
        sub_14020ad30(a1, local_728, 256);
        memcpy((void *)a2 + 0x3880, local_728, 1808);
        sub_14020ad30(a1, local_728, 512);
        memcpy((void *)a2 + 0x3f90, local_728, 1808);
        sub_14020ad30(a1, local_728, 1024);
        memcpy((void *)a2 + 0x46a0, local_728, 1808);
    }
    a1->f0x1260_32 = 0;
    return;
}

void sub_14020ad30(struct s_14020ad30_0 *a1, struct s_14020ad30_1 *a2, uint16_t a3)
{
    int32_t v1;
    struct s_14020ad30_32 *v2;
    uint64_t v3;
    bool v4;
    uint8_t local_138[160];

    sub_1450df420(a2);
    a2->f0x704_16 = a3;
    v1 = a1->f0x1260_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 96;
    v3 = ((int64_t)v1 << 5) + ((int64_t)v1 << 8);
    do {
        if (v2->f0x0_64 == 0) goto continue_b5;
        if ((v2->f0x10_16 & a3) == 0) goto continue_b5;
        if ((int32_t)a2->f0x700_32 >= 8) goto continue_b5;
        sub_14020afa0(v2, local_138, (void *)a1 + 64);
        if (0.0f >= *(float_u *)&local_138[100]) goto continue_b5;
        if ((v_fcmp_ugt32x4(*(uint128_t *)&local_138[112], 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b5;
        v4 = *(uint64_u *)&local_138[144] != 0;
        if (!v4 || *(int32_u *)&local_138[152] > -1) {
            if (v4 || *(uint32_u *)&local_138[156] != 0) {
                memcpy((void *)a2 + (int64_t)(int32_t)a2->f0x700_32 * 224, local_138, 224);
                a2->f0x700_32 = a2->f0x700_32 + 1;
            }
        }
    continue_b5:
        v2 = (void *)v2 + 288;
        v3 = v3 - 288;
    } while (v3 != 0);
    return;
}

struct s_1450df4f0_0 *sub_14020ae70(struct s_1450df4f0_0 *a1)
{
    sub_1450df420(a1);
    sub_1450df420((void *)a1 + 1808);
    sub_1450df420((void *)a1 + 3616);
    sub_1450df420((void *)a1 + 5424);
    sub_1450df420((void *)a1 + 7232);
    sub_1450df420((void *)a1 + 9040);
    sub_1450df420((void *)a1 + 0x2a60);
    sub_1450df420((void *)a1 + 0x3170);
    sub_1450df420((void *)a1 + 0x3880);
    sub_1450df420((void *)a1 + 0x3f90);
    sub_1450df420((void *)a1 + 0x46a0);
    sub_14020af10(a1);
    return a1;
}

uint128_t sub_14020af10(struct s_1450df4f0_0 *a1)
{
    sub_1450df4f0(a1);
    sub_1450df4f0((void *)a1 + 1808);
    sub_1450df4f0((void *)a1 + 3616);
    sub_1450df4f0((void *)a1 + 5424);
    sub_1450df4f0((void *)a1 + 9040);
    sub_1450df4f0((void *)a1 + 0x2a60);
    sub_1450df4f0((void *)a1 + 0x3170);
    sub_1450df4f0((void *)a1 + 0x3880);
    sub_1450df4f0((void *)a1 + 0x3f90);
    return sub_1450df4f0((void *)a1 + 0x46a0);
}

void sub_14020afa0(struct s_14020afa0_0 *a1, struct s_14020afa0_1 *a2, struct s_14020b5e0_0 *a3)
{
    struct s_14020afa0_32 *v1, *v11, *v58, *v60;
    v256_t v2, v3, v49, v50;
    void *v4, *v41, *v43, *v46, *v54, *v56, *v57;
    struct s_14020afa0_33 *v5;
    bool v6;
    int64_t v7;
    uint8_t v8, v13, v55;
    uint16_t v9, v10;
    int32_t v12, v52;
    uint64_t v14, v32;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33,
        v39, v40, v42, v44, v47, v48, v53;
    float v34, v35, v37, v38, v45, v51;
    uint32_t v36;
    struct s_14020b720_0 *v59;
    uint8_t local_b8[12];

    sub_1450df5f0(a2);
    sub_1450df570(a2);
    v1 = (struct s_14020afa0_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 48);
    v3 = *(v256_u *)((void *)v1 + 80);
    v4 = (void *)a2 + 64;
    *(v256_u *)v4 = *(v256_u *)((void *)v1 + 112);
    *(v256_u *)&a2->f0x20_32 = v3;
    *(v256_u *)a2 = v2;
    v5 = (struct s_14020afa0_33 *)sub_14020b590(v1);
    a2->f0x90_64 = (uint64_t)v5;
    v6 = v5 != NULL;
    if (v6) {
        v7 = a1->f0x30_32;
        v8 = v5->f0x3e_8;
        if (v8 == 3) {
            v9 = 1;
        } else {
            v9 = v5->f0x3c_16;
        }
        v10 = v9 / (uint16_t)((uint64_t)(v8 == 2) * 5 + 1);
        v11 = (struct s_14020afa0_32 *)a1->f0x0_64;
        v12 = f32_to_i32_trunc((float)v7 * 0.001f * v11->f0x18_f32);
        a2->f0x98_32 = v12;
        if (a1->f0x34_8 == 1) {
            a2->f0x98_32 = v12 % v10;
            v13 = 1;
        } else {
            if (v10 <= v12) {
                a2->f0x98_32 = v11->f0x1c_8 != 0 ? (uint32_t)v10 - 1 : 0xffffffff;
            }
            v13 = 0;
        }
    } else {
        v13 = a1->f0x34_8;
        v11 = (struct s_14020afa0_32 *)a1->f0x0_64;
    }
    v14 = sub_14020b5e0(a3, v11, v13 & 1);
    a2->f0x9c_32 = v14;
    if (a1->f0x57_8 == 1) {
        v15 = *(uint128_t *)((void *)a1 + 96);
        v16 = *(uint128_t *)((void *)a1 + 112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, v15)) & 3) != 0) {
            v17 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
            v18 = v_shuffle32x4(v17, v17, 0, 1, 4, 4);
            v19 = v_fsub32x4(v16, v15);
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = (uint32_t)v21;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = rsqrtps(v23);
            v25 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v21);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rcpps(v26);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v19);
            v29 = atan2f(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v28);
            v30 = rcpps(v18);
            if (a1->f0x80_8 != 1) {
                v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v16, v15));
            }
            v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
            if (v6) {
                v32 = v5->f0x3a_16;
                v33 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v5->f0x38_16), 0, 32);
            } else {
                v33 = insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_14020b510((uint32_t)v14)), 0, 32);
                v32 = sub_14020b550((uint32_t)v14);
            }
            v34 = as_f32((uint32_t)v29) * 57.295776f;
            v35 = (float)(int64_t)(uint64_t)(uint32_t)v32;
            v36 = *(uint32_u *)(a1->f0x0_64 + 148);
            if (v36 != 4) {
                if (v36 != 2) {
                    if (v36 == 3) {
                        v37 = as_f32((uint32_t)v33);
                        v38 = v34;
                    } else {
                        v37 = as_f32((uint32_t)v33);
                        v38 = v34 + -180.0f;
                    }
                } else {
                    v37 = v35;
                    v38 = v34 + 90.0f;
                }
            } else {
                v37 = v35;
                v38 = v34 + -90.0f;
            }
            v39 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v40 = rcpps(v39);
            if (a1->f0x81_8 != 0) {
                v38 = 0.0f;
            }
            a2->f0x20_f32 = v38 + a2->f0x20_f32;
            v41 = (void *)a2 + 16;
            *(uint128_t *)v41 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v26, v31), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v_shuffle32x4(v_shuffle32x4(v33, insert128(__clobbered_xmm5, as_u32(v35), 0, 32), 0, 4, 2, 3), v33, 0, 1, 4, 4))), *(uint128_u *)v41);
            *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fadd32x4(v31, v31), v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), *(uint128_u *)a2);
        }
    }
    if (a1->f0xa5_8 != 0) {
        v42 = *(uint128_t *)a2;
        v43 = (void *)a2 + 16;
        v44 = *(uint128_t *)v43;
        v45 = a2->f0x20_f32;
        v46 = (void *)a2 + 48;
        v47 = *(uint128_t *)v46;
        v48 = *(uint128_t *)v4;
        v49 = *(v256_u *)((void *)a1 + 208);
        v50 = *(v256_u *)((void *)a1 + 240);
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 176);
        *(v256_u *)&a2->f0x20_32 = v49;
        *(v256_u *)v4 = v50;
        *(uint128_t *)a2 = v_fadd32x4(v42, *(uint128_u *)a2);
        *(uint128_t *)v43 = v_fmul32x4(v44, *(uint128_u *)v43);
        v51 = v45 + a2->f0x20_f32;
        *(uint128_t *)v46 = v_fmul32x4(v47, *(uint128_u *)v46);
        *(uint128_t *)v4 = v_fadd32x4(v48, *(uint128_u *)v4);
    } else {
        v51 = a2->f0x20_f32;
    }
    v52 = a1->f0x50_32;
    a2->f0x20_f32 = f32_fma((float)v52, 90.0f, v51);
    if (a1->f0x54_8 == 1 && ((uint8_t)v52 & 1) != 0) {
        v53 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1492d7928, *(uint32_u *)&g_1492d7924, 32, 32));
        v54 = (void *)a2 + 16;
        *(uint128_t *)v54 = v_fmul32x4(v_fdiv32x4(v_shuffle32x4(v53, v53, 1, 0, 5, 5), v_shuffle32x4(v53, v53, 0, 1, 4, 4)), *(uint128_u *)v54);
    }
    if (a2->f0x50_8 != 0) {
        v55 = 1;
    } else {
        v55 = a1->f0x110_32;
    }
    a2->f0x50_8 = v55;
    if (a1->f0x55_8 == 1) {
        v56 = (void *)a2 + 16;
        *(uint128_t *)v56 = v_fmul32x4(*(uint128_t *)v56, u128(0xbf800000bf800000, 0x3f800000bf800000));
    }
    if (a1->f0x56_8 == 1) {
        v57 = (void *)a2 + 16;
        *(uint128_t *)v57 = v_fmul32x4(*(uint128_t *)v57, u128(0x3f8000003f800000, 0xbf8000003f800000));
    }
    v58 = (struct s_14020afa0_32 *)a1->f0x0_64;
    a2->f0x64_f32 = a1->f0x14_f32 * v58->f0x90_f32;
    *(uint128_t *)((void *)a2 + 112) = *(uint128_t *)((void *)a1 + 32);
    a2->f0x80_32 = a1->f0x38_32;
    a2->f0x84_32 = a1->f0x3c_32;
    a2->f0x88_8 = a1->f0x40_8;
    a2->f0x8c_32 = a1->f0x44_32;
    v59 = *(ptr_u *)&g_147b944d0;
    a2->f0x60_32 = v58->f0x28_32;
    sub_14020b720(v59, local_b8, a1->f0x48_32, a1->f0x4c_32);
    a2->f0xa0_64 = *(uint64_u *)local_b8;
    a2->f0xa8_32 = *(uint32_u *)&local_b8[8];
    a2->f0xac_64 = a1->f0x84_64;
    *(uint128_t *)((void *)a2 + 192) = *(uint128_t *)((void *)a1 + 144);
    a2->f0xd0_32 = a1->f0xa0_32;
    a2->f0xd4_8 = a1->f0xa4_8;
    a2->f0xd5_8 = a1->f0x111_8;
    v60 = (struct s_14020afa0_32 *)a1->f0x0_64;
    a2->f0xd6_8 = v60->f0x9c_8;
    a2->f0xb4_32 = v60->f0x98_32;
    return;
}

int32_t sub_14020b510(uint32_t a1)
{
    struct s_14020b510_32 *v1;

    v1 = (struct s_14020b510_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14020b540(v1->f0x8_64);
}

int32_t sub_14020b540(struct s_14020b540_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1f8_32;
}

int32_t sub_14020b550(uint32_t a1)
{
    struct s_14020b550_32 *v1;

    v1 = (struct s_14020b550_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14020b580(v1->f0x8_64);
}

int32_t sub_14020b580(struct s_14020b580_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1fc_32;
}

uint64_t sub_14020b590(struct s_14020b590_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    if (a1 == NULL || a1->f0x4_32 != 0) {
        return 0;
    }
    v1 = sub_14020bbd0(a1->f0x8_64);
    sub_140019da0(a1->f0x10_32, &local_14);
    return sub_14020b9e0((uint32_t)v1, local_14);
}

int32_t sub_14020b5e0(struct s_14020b5e0_0 *a1, struct s_14020b5e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_14020b5e0_32 *v3;
    uint128_t v7;
    uint64_t v8;

    if (a2 == NULL || a2->f0x4_32 != 1) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x0_32;
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x20_64) {
            if (v2 == v3->f0x0_32) goto L_b6;
        }
    }
    sub_145bac680(a1, a2);
    sub_141b39130(a1, a2);
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x0_32;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v5 % v4) << 3));
    for (; v3 != NULL; v3 = v3->f0x20_64) {
        if (v5 == v3->f0x0_32) {
            v3->f0x10_8 = 1;
            goto L_b6;
        }
    }
    return 0;
L_b6:
    v6 = v3->f0x8_32;
    if ((uint32_t)sub_14020b840(v6, 1, 1) != 2) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14020b6f0)(v6,   &v7);
    if (a3 == 0) {
        if (v3->f0xc_32 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v7) * 1000.0f)) {
            return 0;
        }
    }
    if (a2->f0x24_8 == 1) {
        if (v3->f0x18_64 != 0) {
            return v6;
        }
        v8 = sub_14020b990(v6);
        if (v8 == 0) {
            return v6;
        }
        v3->f0x18_64 = v8;
        sub_14020b9a0(v6, v8);
    }
    sub_141743c70(v6);
    return v6;
}

void sub_14020b6f0(uint32_t a1)
{
    struct s_14020b6f0_32 *v1;

    v1 = (struct s_14020b6f0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1409cd440(v1->f0x8_64); return;
}

uint64_t sub_14020b720(struct s_14020b720_0 *a1, struct s_14020b720_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v11;
    struct s_14020b720_32 *v2;
    struct s_14020b720_33 *v3;
    uint16_t v4, v15, v20;
    void *v5, *v10, *v12, *v13, *v14, *v16, *v17, *v19;
    uint64_t v7, v8, v9, v18, v21, v23, v24;
    uint8_t v22;

    v1 = a3;
    v2 = (struct s_14020b720_32 *)sub_141f6aac0();
    v3 = *(ptr_u *)&g_149aae570;
    v4 = v3->f0x10_16;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = v2->f0x2d8_32;
        v7 = v4;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a3 ? v9 : ~v9 + v7;
            v8 = v11 < a3 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v5 + ((uint32_t)v4 << 4) && *(uint32_u *)v8 == a3) {
            if (v6 == 1) {
                v12 = (void *)(v8 + 4);
                v1 = *(uint32_u *)v12;
            } else if (v6 == 3) {
                v13 = (void *)(v8 + 12);
                v1 = *(uint32_u *)v13;
            } else if (v6 == 2) {
                v14 = (void *)(v8 + 8);
                v1 = *(uint32_u *)v14;
            }
        }
    }
    a2->f0x8_32 = 0xffffffff;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_16;
    if (v15 == 0) {
        return v15;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = v16;
    v18 = 0;
    while (*(uint32_u *)v17 != v1) {
        v18 = v18 + 1;
        if (v15 == v18) {
            return v15;
        }
        v17 = v17 + 40;
    }
    v19 = v16 + (uint64_t)(uint32_t)v18 * 40;
    v20 = *(uint16_u *)(v19 + 16);
    v21 = sub_1428ed560(*(uint64_u *)(v19 + 8), v20, a4);
    v22 = (int32_t)v21 > -1;
    if ((((uint32_t)v21 < v20) & v22) != 1) {
        v23 = (v21 & 0xffffffffffffff00) | v22;
    } else {
        v24 = *(uint64_u *)(v19 + 32);
        v23 = sub_1428ed590(v19);
        a2->f0x0_64 = v24;
        a2->f0x8_32 = v21;
    }
    return v23;
}

int32_t sub_14020b840(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14020b840_32 *v1;
    uint32_t v2;
    struct s_14020b840_33 *v3, *v5, *v6;
    uint8_t v4, v8, v9, v10;
    bool v7, v11;

    v1 = (struct s_14020b840_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14020b840_33 *)v1->f0x8_64;
        if (v3 == NULL) {
            return 1;
        }
        if (v3->f0x1c4_8 == 11) {
            v4 = (uint8_t)sub_143a176e0(v1) - 1;
            if (v4 <= 2) {
                return *(uint32_u *)(g_1465223b4 + ((uint64_t)v4 << 2));
            }
        }
        v5 = (struct s_14020b840_33 *)v1->f0x8_64;
        if (v5 == NULL) {
            return 1;
        }
        v6 = (struct s_14020b840_33 *)v1->f0x8_64;
        v7 = v5->f0x1c4_8 == 9;
        v8 = v7;
        if (v6 != NULL && v1->f0x5f2_8 == 1) {
            v9 = v1->f0x8ae_8;
            v8 = v7 | v9;
            if (!v7 && v9 != 0) {
                v8 = v6->f0x1c4_8 == 6;
            }
        }
        if (v8 == 0 || a2 != 0) {
            v10 = v8 & a2;
            if (((v10 ^ 1) | a3) != 0) {
                return (uint32_t)v10 + 1;
            }
        } else if (v1->f0x50c_8 == 0) {
            v11 = sub_140051b80(v1->f0x4c8_32) == 0;
            if ((a3 | v11) != 0) {
                return 2 - (uint32_t)v11;
            }
        } else if (a3 != 0) {
            return 2;
        }
        if (v1->f0x510_8 == 1) {
            if ((uint8_t)sub_144f65600(v1) != 0) {
                return 1;
            }
        }
        if ((v1->f0x29b_8 & 0x20) == 0) {
            v2 = 2;
        } else {
            v2 = 1;
        }
    }
    return v2;
}

uint64_t sub_14020b990(uint32_t a1)
{
    return sub_14020bf50(a1);
}

uint64_t sub_14020b9a0(uint32_t a1, uint64_t a2)
{
    struct s_14020b9d0_0 *v1;

    v1 = (struct s_14020b9d0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14020b9d0)(v1, a2);
}

void sub_14020b9d0(struct s_14020b9d0_0 *a1, uint64_t a2)
{
    a1->f0x515_8 = 1;
    a1->f0x5e8_64 = a2;
    return;
}

uint64_t sub_14020b9e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v15, v17, v18;
    void *v2, *v23, *v24;
    uint32_t v3, v5, v9, v12, v14, v16, v19, v22, v25, v26;
    uint8_t v4, v10, v11, v13, v20, v21;
    struct s_14020b9e0_32 *v8;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    v4 = a2 == 0;
    if ((v4 | (v3 == 0)) == 0) {
        v5 = v3 - 1;
        v6 = *(uint64_u *)(v1 + 32);
        v7 = v5 & a2;
        v8 = (struct s_14020b9e0_32 *)(v6 + v7 * 24);
        v9 = *(uint32_u *)v8;
        v10 = v9 != 0;
        if (((v9 != a2) & v10) != 1) {
            v11 = v10;
        } else {
            for (;;) {
                v7 = ((uint32_t)((v6 + 24 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v5;
                v8 = (struct s_14020b9e0_32 *)(v6 + v7 * 24);
                v12 = *(uint32_u *)v8;
                v11 = v12 != 0;
                if (v12 == 0) break;
                if (v12 == a2) break;
            }
        }
        if (v11 != 0) {
            v13 = 0;
            goto L_b17;
        }
    }
    sub_141db5670(a1, a2);
    v14 = *(uint32_u *)v2;
    if (((v14 == 0) | v4) != 0) {
        v15 = 0;
        sub_14290be00(a1, a2);
        return v15;
    }
    v16 = v14 - 1;
    v17 = *(uint64_u *)(v1 + 32);
    v18 = v16 & a2;
    v8 = (struct s_14020b9e0_32 *)(v17 + v18 * 24);
    v19 = *(uint32_u *)v8;
    v20 = v19 != 0;
    if (((v19 != a2) & v20) != 1) {
        v21 = v20;
    } else {
        for (;;) {
            v18 = ((uint32_t)((v17 + 24 + v18 * 24 - v17) >> 3) * 0xaaaaaaab) & v16;
            v8 = (struct s_14020b9e0_32 *)(v17 + v18 * 24);
            v22 = *(uint32_u *)v8;
            v21 = v22 != 0;
            if (v22 == 0) break;
            if (v22 == a2) break;
        }
    }
    if (v21 == 0) {
        v15 = 0;
        sub_14290be00(a1, a2);
        return v15;
    }
    v13 = 1;
L_b17:
    v15 = v8->f0x8_64;
    if (v15 == 0) {
        v23 = (void *)(v1 + 8);
        v24 = *(ptr_u *)v23;
        if (v24 != NULL) {
            if ((uint8_t)sub_144e7ac10(v24) == 0) {
                v15 = v8->f0x8_64;
            } else {
                sub_144f16940(*(uint64_u *)v23, &local_38);
                v15 = sub_14290bd10(local_38, a2);
                v8->f0x8_64 = v15;
            }
            if (v15 != 0) goto L_b18;
        }
        v15 = 0;
        goto L_b28;
    }
L_b18:
    sub_144f16940(*(uint64_u *)(v1 + 8), &local_34);
    v25 = local_34;
    if ((~v25 & 0xfffffff) != 0) {
        sub_1453c6320(&local_3c, v25);
        v26 = local_3c;
        if ((~v26 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v26);
        }
    }
L_b28:
    if (v13 == 0) {
        return v15;
    }
    sub_14290be00(a1, a2);
    return v15;
}

int32_t sub_14020bbd0(uint64_t a1)
{
    uint128_t xmm7;
    uint32_t v1, v2, v10, v16, v20, v21, v22, v24, v25, v39;
    uint64_t v3, v4, v5, v8, v9, v14, v17, v19, v23, v30, v38, v40;
    uint8_t v6, v7;
    struct s_14020bbd0_32 *v11;
    uint128_t v12, v29, v34, v36;
    struct s_14020bbd0_33 *v13, *v26, *v37;
    bool v15;
    void *v18, *v31, *v41;
    v256_t v27, v28, v32, v33, v35;

    v1 = *(uint32_u *)&g_147b98df8;
    if (v1 != 0) {
        if (a1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint64_u *)&g_147b98e00;
            v4 = v2 & (uint32_t)a1;
            v5 = *(uint64_u *)(v3 + (v4 << 4));
            v6 = v5 != 0;
            if (((v5 != a1) & v6) != 1) {
                v7 = v6;
            } else {
                do {
                    v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
                    v8 = v4 << 4;
                    v9 = *(uint64_u *)(v3 + v8);
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != a1);
            }
            if (v7 != 0) {
                return *(uint32_u *)(v3 + (v4 << 4) + 8);
            }
        }
    }
    v10 = *(uint32_u *)&g_147b98dec;
    v11 = (struct s_14020bbd0_32 *)sub_145bac530();
    v11->f0x0_64 = a1;
    v11->f0x8_64 = 0;
    v11->f0x10_32 = 0;
    v12 = v_eq32x4(xmm7, xmm7);
    v13 = *(ptr_u *)&g_147b98e00;
    v14 = *(uint32_u *)&g_147b98df8;
    for (;;) {
        v15 = (uint32_t)v14 == 0;
        if (!v15) {
            v16 = v14 - 1;
            v17 = v16 & (uint32_t)a1;
            v18 = (void *)v13 + (v17 << 4);
            v19 = *(uint64_u *)v18;
            if (v19 != a1) {
                while (v19 != 0) {
                    v17 = (uint32_t)(((uint64_t)v18 - (uint64_t)v13 + 16) >> 4) & v16;
                    v18 = (void *)v13 + (v17 << 4);
                    v19 = *(uint64_u *)v18;
                    if (v19 == a1) goto L_b39;
                }
                if (*(uint32_u *)&g_147b98dfc == (uint32_t)v14 * 75 / 100) goto L_14020bd48;
                *(uint64_u *)v18 = a1;
                *(uint32_u *)&g_147b98dfc = *(uint32_u *)&g_147b98dfc + 1;
                v13 = *(ptr_u *)&g_147b98e00;
                v20 = (uint32_t)(((uint64_t)v18 - (uint64_t)v13) >> 4);
                v21 = *(uint32_u *)&g_147b98df8;
                if (v21 == v20) {
                    v14 = v20;
                    break;
                }
                v14 = v20;
                do {
                    if (*(uint64_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 4)) != 0) {
                        *(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 4) + 8) = v10;
                        return v10;
                    }
                    v22 = (uint32_t)v14 + 1;
                    v14 = v22;
                } while (v21 != v22);
                v14 = v21;
                break;
            }
            for (;;) {
            L_b39:
                if ((uint32_t)v14 == (uint32_t)v17) break;
                v23 = (uint32_t)v17;
                if (*(uint64_u *)((void *)v13 + (v23 << 4)) != 0) {
                    v14 = v23;
                    *(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 4) + 8) = v10;
                    return v10;
                }
                v17 = (uint32_t)v17 + 1;
            }
            break;
        }
    L_14020bd48:
        v24 = v14 << 1;
        v25 = v24 < 33 ? 32 : v24;
        v26 = (struct s_14020bbd0_33 *)sub_144d9c140(8, (uint64_t)v25 << 4);
        *(ptr_u *)&g_147b98e00 = v26;
        *(uint32_u *)&g_147b98df8 = v25;
        v27 = zext256_64((uint64_t)v25 - 1);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = 0;
        v31 = (void *)v26 + 48;
        do {
            v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v29) & 1) != 0) {
                *(uint64_u *)(v31 - 48) = 0;
            }
            v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
            v34 = v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v29);
            if (((uint8_t)((v_shuffle32x4(v34, v34, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
                *(uint64_u *)(v31 - 32) = 0;
            }
            v35 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v36 = extract64_256(v35, 128);
            if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v12) >> 64) & 1) != 0) {
                *(uint64_u *)(v31 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
                *(uint64_u *)v31 = 0;
            }
            v30 = v30 + 4;
            v31 = v31 + 64;
        } while ((((uint64_t)v25 + 3) & 0xfffffffffffffffc) != v30);
        if (!v15) {
            v37 = v13;
            do {
                v38 = v37->f0x0_64;
                if (v38 == 0) goto continue_14020beb1;
                v39 = v38;
                for (;;) {
                    v40 = (uint64_t)(v39 & (v25 - 1)) << 4;
                    v41 = (void *)v26 + v40;
                    if (*(uint64_u *)v41 == 0) break;
                    v39 = (v40 + ((uint64_t)v26 + 16) - (uint64_t)v26) >> 4;
                }
                *(uint64_u *)v41 = v38;
                *(uint32_u *)(v41 + 8) = v37->f0x8_32;
                v37->f0x0_64 = 0;
            continue_14020beb1:
                v37 = (void *)v37 + 16;
            } while ((uint64_t)v37 != ((uint64_t)(uint32_t)v14 << 4) + (uint64_t)v13);
        }
        if (v13 == NULL) {
            v13 = v26;
            v14 = v25;
        } else {
            sub_144d9c130(v13);
            v13 = *(ptr_u *)&g_147b98e00;
            v14 = *(uint32_u *)&g_147b98df8;
        }
    }
    *(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 4) + 8) = v10;
    return v10;
}

uint64_t sub_14020bf50(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v18, v19, v21, v22, v23, v29, v30, v32,
        v34, v36, v38, v40, v41, v43, v44, v45, v47, v48, v51, v52, v53, v54, v55, v56, v60;
    void *v2, *v9, *v17, *v27, *v33, *v39, *v42, *v49;
    uint128_t v6, v10, v46, v50;
    uint64_t v15, v20, v24, v25, v26, v31, v35, v37, v58, v59;
    struct s_14020bf50_33 *v28;
    struct s_14020b540_0 *v57;
    uint32_t local_16c;
    uint8_t local_168[17];
    uint32_t local_14c;
    uint8_t local_148[17];

    v1 = *(uint32_u *)&g_149165ab0;
    v2 = *(ptr_u *)&g_149165ab8;
    local_16c = a1;
    if (v1 != 0) {
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_14020bfee;
                    if ((v13 | (v8 << 4)) == -1) goto break_14020c05c;
                    sub_141df78c0(&g_149165ab0, local_148, &local_16c);
                    v14 = *(uint32_u *)&local_148[12];
                    if (*(uint8_t *)&local_148[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_148;
                    } else {
                        v17 = *(ptr_u *)local_148;
                        v18 = v14 & 0xf;
                        v15 = v14 >> 4;
                        *(uint32_u *)(v17 + v15 * 272 + (v18 << 4) + 16) = a1;
                        v16 = v18;
                    }
                    return *(uint64_u *)(v17 + v15 * 272 + (v16 << 4) + 24);
                continue_14020bfee:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_14020c05c:
    v20 = sub_140051b60(a1) + 8;
    memcpy(local_148, *(uint64_u *)v20 + 88, 264);
    v21 = v1 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v1 & 0xfffffff) * 272;
    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v25 == v24) {
        return 0;
    }
    v26 = v25 + 16;
    for (;;) {
        v27 = v2 + v26;
        if (*(uint32_u *)v27 <= 10) {
            v28 = *(ptr_u *)(v27 + 8);
            if (v28 != NULL) {
                if (v28->f0x30_8 != 0) {
                    if ((uint8_t)sub_141b55ee0(local_148, v28) != 0) {
                        v29 = *(uint32_u *)v27;
                        if (v29 == -1) break;
                        local_14c = v29;
                        sub_141df78c0(&g_149165ab0, local_168, &local_14c);
                        v30 = *(uint32_u *)&local_168[12];
                        if (*(uint8_t *)&local_168[16] == 0) {
                            v31 = v30 >> 4;
                            v32 = v30 & 0xf;
                            v33 = *(ptr_u *)local_168;
                        } else {
                            v33 = *(ptr_u *)local_168;
                            v34 = v30 & 0xf;
                            v31 = v30 >> 4;
                            *(uint32_u *)(v33 + v31 * 272 + (v34 << 4) + 16) = v29;
                            v32 = v34;
                        }
                        v35 = *(uint64_u *)(v33 + v31 * 272 + (v32 << 4) + 24);
                        sub_141df78c0(&g_149165ab0, local_168, &local_16c);
                        v36 = *(uint32_u *)&local_168[12];
                        if (*(uint8_t *)&local_168[16] == 0) {
                            v37 = v36 >> 4;
                            v38 = v36 & 0xf;
                            v39 = *(ptr_u *)local_168;
                        } else {
                            v39 = *(ptr_u *)local_168;
                            v40 = v36 & 0xf;
                            v37 = v36 >> 4;
                            *(uint32_u *)(v39 + v37 * 272 + (v40 << 4) + 16) = local_16c;
                            v38 = v40;
                        }
                        *(uint64_u *)(v39 + v37 * 272 + (v38 << 4) + 24) = v35;
                        v41 = *(uint32_u *)&g_149165ab0;
                        if (v41 != 0) {
                            v42 = *(ptr_u *)&g_149165ab8;
                            v43 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                            v45 = (v44 >> 16) ^ v44;
                            v46 = (uint8_t)v45 & 0x7f;
                            v47 = v45 >> 7;
                            for (;;) {
                                v48 = v47 & (v41 - 1);
                                v49 = v42 + (uint64_t)v48 * 272;
                                v50 = *(uint128_t *)v49;
                                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v51 != 0) {
                                    v52 = (uint16_t)v51;
                                    do {
                                        v53 = ctz32(v52);
                                        if (*(uint32_u *)(v49 + 16 + (v53 << 4)) != v29) goto continue_14020c310;
                                        v54 = v53 | (v48 << 4);
                                        if (v54 == -1) goto break_b53;
                                        sub_140794e90(&g_149165ab0, v54);
                                        goto break_b53;
                                    continue_14020c310:
                                        v55 = (v52 - 1) & v52;
                                        v52 = v55;
                                    } while (v52 != 0);
                                }
                                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                v47 = v48 + 1;
                            }
                        }
                    break_b53:
                        v56 = local_16c;
                        *(uint32_u *)(g_149165ad0 + ((uint64_t)v29 << 2)) = v56;
                        v57 = *(ptr_u *)v20;
                        v58 = sub_14020b580(v57);
                        v59 = sub_14020b540(v57);
                        sub_142617e10(v56, (uint32_t)v59, (uint32_t)v58);
                        return v35;
                    }
                }
            }
        }
        if (v22 == v21) {
            v60 = v21;
            goto continue_b34;
        }
        v60 = v22 + 1;
        for (;;) {
            if (v60 >= v21) {
                if (v60 == v21) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v60 >> 4) * 272 + (v60 & 0xf)))) goto continue_b34;
            v60 = v60 + 1;
        }
        v60 = v21;
    continue_b34:
        v26 = (uint64_t)(v60 >> 4) * 272 + (uint8_t)(v60 << 4) + 16;
        if (v26 == v24 + 16) {
            return 0;
        }
        v22 = v60;
    }
    return 0;
}
