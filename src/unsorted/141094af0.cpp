#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141094af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140280e60.h"
#include "unsorted/140327520.h"
#include "unsorted/140392ef0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041dea0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14062fb00.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/141095a20.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1412e68e0.h"
#include "unsorted/1415b4280.h"
#include "unsorted/1415b43c0.h"
#include "unsorted/141810d40.h"
#include "unsorted/14184cce0.h"
#include "unsorted/141980e20.h"
#include "unsorted/141c02ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f66340.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145252a20.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14572d0f0.h"

int32_t sub_141094af0(struct class_146404bd0 *a1)
{
    uint64_t rbp;
    struct s_141094af0_32 *v1;
    struct s_141094af0_33 *v2;
    void *v3;
    uint64_t v4, v14, v33, v34;
    uint128_t v5, v10, v11, v12, v13, v16, v18, v19, v20, v23, v24, v25, v31;
    float v6, v7, v21, v22, v26, v27, v30;
    struct s_141094af0_34 *v8;
    struct s_141094af0_36 *v9;
    struct s_145224ba0_1 *v15;
    struct s_141094af0_35 *v17, *v29;
    uint16_t v28;
    uint32_t v32;
    v256_t v35, v36, v37;
    struct s_141095310_0 *v38;
    struct s_1450cb0e0_0 *v39;
    uint32_t local_75c;
    uint64_t local_758;
    uint64_t local_750;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[20];
    uint8_t local_6d8[290];
    uint8_t local_590[16];
    uint8_t local_578[20];
    uint8_t local_558[224];
    uint128_t local_478;
    uint8_t local_2f0[216];
    uint8_t local_218[148];
    uint8_t local_90[24];

    v1 = (struct s_141094af0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141094af0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x420_32, a1->f0x438_32) == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    if (a1->f0xb28_32 == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 992;
    v4 = ((int8_t (*)(FD_ANYARGS))sub_1403e5eb0)(v2, v3,   &v5);
    if ((uint8_t)v4 != 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    v6 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0xb28_32) * 0.001f;
    if (!(a1->f0xa74_f32 > v6)) {
        v7 = a1->f0x288_f32;
        if (!(v7 > 0.0f) || !(v7 > a1->f0x284_f32)) goto L_b28;
    }
    v8 = (struct s_141094af0_34 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    local_75c = 0x7f7fffff;
    local_758 = 0;
    local_750 = 0;
    if ((a1->f0xa2a_8 & 0x10) == 0) {
        v9 = (struct s_141094af0_36 *)v8->f0x70_64;
        if (v9 == NULL) {
            v10 = 0x3fc00000;
            v11 = 0x40000000;
        } else {
            v10 = v9->f0x0_32;
            v11 = v9->f0x4_32;
        }
        v12 = sub_1451e9e50(v1->f0xf8_16, v10, v11, 0xd556c23d);
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)&local_478))->ctor_2(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), 0);
        if (v9 != NULL) {
            v13 = 0;
        } else {
            v13 = ~insert128(v5, (uint32_t)-(int32_t)(v6 < a1->f0xa74_f32), 0, 32) & 0x3fc90fdb;
        }
        sub_14125bcc0(((struct class_1466e16d8 *)(&local_478)), v13);
        sub_14184cce0(v2, ((struct s_140003340_34 *)(&local_478)), ((struct class_1461bf888 *)(v3)));
        *(uint32_u *)local_218 = v12;
        *(uint32_u *)&local_218[12] = 1;
        *(uint64_u *)&local_218[4] = 0x23f000000;
        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_218)), ((struct class_1461bf888 *)(v3)));
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v8->f0x78_64 == 0) {
        sub_14572d0f0(((struct s_1401774e0_36 *)(a1)), v2);
        return 0;
    }
    if ((uint8_t)sub_1403fbfb0(v1, 1) != 0) {
        sub_14572d0f0(((struct s_1401774e0_36 *)(a1)), v2);
        return 0;
    }
    *(uint32_u *)local_218 = 0;
    sub_1410954c0(a1, &local_758, &local_750, &local_75c, ((uint64_t)(local_218)));
    v14 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    v15 = (struct s_145224ba0_1 *)local_758;
    if ((((uint64_t)v15 == v14) & (v14 != 0)) == 1) {
        sub_14572d0f0(((struct s_1401774e0_36 *)(a1)), v2);
        return 0;
    }
    if (v15 != NULL) {
        v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_718 = v16;
        sub_144dc3790(&local_718, &local_478);
        local_728 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_728, &local_748);
        if ((void *)v15 != v1) {
            v17 = (struct s_141094af0_35 *)v8->f0x78_64;
            v18 = v_fsub32x4(local_478, local_748);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v17->f0x10_f32;
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (!(v21 * v21 >= v22)) {
                if (v17->f0x14_f32 >= 0.0f) {
                    local_738 = v16;
                    sub_144dc3790(&local_738, &local_478);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_708);
                    v17 = (struct s_141094af0_35 *)v8->f0x78_64;
                    v23 = v_fsub32x4(local_478, local_708);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                    v27 = as_f32(rsqrtss(as_u32(v26)));
                    if (v17->f0x14_f32 >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26)) - f32_sqrt(as_f32(local_75c))) goto L_b28;
                }
                sub_1452a2590(((struct s_1452a2590_0 *)(local_218)));
                *(uint32_u *)&local_218[144] = v17->f0x30_32;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_218)), v15, 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(&local_478)), 0, 142, ((struct s_14048acc0_3 *)(local_218)), 1);
                sub_1452a2530(v1, ((char *)((void *)a1)) + 2620, ((struct s_1401013c0_1 *)(&local_478)), 1);
                v28 = v1->f0xf8_16;
                if (v6 > as_f32((uint32_t)sub_1451e9e50(v28, 1.5f, 2.0f, 0x759e7f0a))) {
                    v29 = (struct s_141094af0_35 *)v8->f0x78_64;
                    v30 = v29->f0x18_f32;
                    if (!(0.0f >= v30) && (!(v22 > 0.0f) || !(v30 > 0.0f) || !(v22 > v30 * v30))) {
                        v31 = sub_1451e9e50(v28, v29->f0x0_32, v29->f0x4_32, 0xa0121017);
                        v32 = v29->f0x2c_32;
                        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_6f8))->ctor_4(v15, 0);
                        sub_14125bcc0(((struct class_1466e16d8 *)(local_6f8)), *(float_u *)(v8->f0x78_64 + 28) * 0.017453292f);
                        sub_14184cce0(v2, ((struct s_140003340_34 *)(local_6f8)), ((struct class_1461bf888 *)(v3)));
                        *(uint32_u *)local_578 = v31;
                        *(uint32_u *)&local_578[12] = v32;
                        *(uint64_u *)&local_578[4] = 0x23f000000;
                        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_578)), ((struct class_1461bf888 *)(v3)));
                    } else {
                        *(ptr_u *)local_578 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_558)));
                        *(ptr_u *)local_578 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_558[176] = 0;
                        *(uint32_u *)&local_558[180] = 0x3f800000;
                        *(uint8_t *)&local_558[192] = 0;
                        *(uint64_u *)&local_558[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_558[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_578[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_558)));
                        v33 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_558[112] = 0;
                        *(uint64_u *)&local_558[136] = v33;
                        *(uint64_u *)&local_558[120] = 0;
                        *(uint32_u *)&local_558[160] = 0xbf800000;
                        *(uint32_u *)&local_558[152] = 0;
                        *(uint8_t *)&local_558[176] = 0;
                        *(uint8_t *)&local_558[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 1);
                        sub_141980e20(((struct class_1466e16d8 *)(local_578)), v15);
                        *(ptr_u *)local_6f8 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_6d8)));
                        *(ptr_u *)local_6f8 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_6d8[176] = 0;
                        *(uint32_u *)&local_6d8[180] = 0x3f800000;
                        *(uint8_t *)&local_6d8[192] = 0;
                        *(uint64_u *)&local_6d8[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_6d8[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_6f8[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_6d8)));
                        v34 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_6d8[112] = 0;
                        *(uint64_u *)&local_6d8[136] = v34;
                        *(uint64_u *)&local_6d8[120] = 0;
                        *(uint32_u *)&local_6d8[160] = 0xbf800000;
                        *(uint32_u *)&local_6d8[152] = 0;
                        *(uint8_t *)&local_6d8[176] = 0;
                        *(uint8_t *)&local_6d8[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_6f8)), 1);
                        sub_1411f2b40(((struct class_1466e16d8 *)(local_6f8)), 40000.0f);
                        *(uint128_t *)&local_6d8[224] = 0;
                        *(uint64_u *)&local_6d8[240] = 0xffffffffffffffff;
                        *(uint32_u *)&local_6d8[252] = 0;
                        *(uint16_u *)&local_6d8[248] = 0;
                        *(uint8_t *)&local_6d8[250] = 1;
                        *(uint128_t *)&local_6d8[256] = 0;
                        *(uint64_u *)&local_6d8[272] = 0xffffffff00000000;
                        *(uint64_u *)&local_6d8[280] = 0xffffffffffffffff;
                        *(uint16_u *)&local_6d8[288] = 1;
                        *(uint64_u *)local_590 = 0;
                        sub_1418159e0(((struct s_1418159e0_0 *)(local_6f8)));
                        *(uint32_u *)&local_6f8[16] = *(uint32_u *)&local_578[16];
                        sub_140792d60(((struct class_1464029b0 *)(local_6d8)), ((struct s_140792d60_1 *)(local_558)));
                        v35 = *(v256_u *)&local_558[112];
                        v36 = *(v256_u *)&local_558[176];
                        v37 = *(v256_u *)&local_558[192];
                        *(v256_u *)&local_6d8[132] = *(v256_u *)&local_558[132];
                        *(v256_u *)&local_6d8[112] = v35;
                        *(v256_u *)&local_6d8[192] = v37;
                        *(v256_u *)&local_6d8[176] = v36;
                        *(uint8_t *)&local_590[15] = 1;
                        v38 = (struct s_141095310_0 *)v2->f0x11e8_64;
                        if (v38 != NULL) {
                            sub_141095310(v38, ((struct s_141095310_1 *)(local_6f8)));
                        }
                        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_590));
                        if (v39 != NULL) {
                            sub_1450cb0e0(v39, local_590);
                        }
                        v15 = (struct s_145224ba0_1 *)local_758;
                    }
                    sub_141095770(a1, 0, v15);
                }
                sub_1452a2430(local_2f0);
                sub_1452a2430(local_90);
                return ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b28:
    sub_14572d0f0(((struct s_1401774e0_36 *)(a1)), v2);
    sub_1403e9ff0(v1->f0x9c_32);
    return 0;
}

void sub_141095310(struct s_141095310_0 *a1, struct s_141095310_1 *a2)
{
    void *v1, *v3;
    uint8_t v2, v4, v5;
    v256_t v6, v7, v8, v9;

    if (a1->f0x276b_8 == 1 && a2->f0x173_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x2a30;
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 && (int32_t)a1->f0x2a4c_32 >= 0) {
        v2 = a1->f0x2a44_32 >> 31;
    }
    v3 = ((char *)((void *)a2)) + 288;
    v4 = a1->f0x2a51_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0 || (int32_t)a2->f0x13c_32 < 0) {
        v5 = 0;
    } else {
        v5 = (int32_t)a2->f0x134_32 > -1;
    }
    if (((v2 | v4) & 1) == 0) {
        if ((v5 & (a2->f0x141_8 ^ 1)) == 0) {
            return;
        }
    }
    a1->f0x2920_32 = a2->f0x10_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 0x2930)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
    v6 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(((char *)((void *)a1)) + 0x29a0) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)a1)) + 0x29b4) = v6;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 0x29e0) = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)(((char *)((void *)a1)) + 0x29f0) = v7;
    v8 = *(v256_u *)v3;
    v9 = *(v256_u *)(((char *)((void *)a2)) + 320);
    *(v256_u *)(((char *)((void *)a1)) + 0x2a10) = *(v256_u *)(((char *)((void *)a2)) + 256);
    *(v256_u *)v1 = v8;
    *(v256_u *)(((char *)((void *)a1)) + 0x2a50) = v9;
    a1->f0x2a70_32 = a2->f0x160_32;
    if ((uint64_t)a1 + 0x2910 != (uint64_t)a2) {
        sub_145302dc0(((char *)((void *)a1)) + 0x2a78, ((struct s_1400016d0_33 *)(a2->f0x168_64)));
    }
    a1->f0x2a88_16 = a2->f0x178_16;
    a1->f0x2a80_64 = a2->f0x170_64;
    a1->f0x2a70_16 = 1;
    a1->f0x2a6c_32 = *(uint32_u *)&g_14abbef40;
    if ((int32_t)a1->f0x2a20_32 <= -1) {
        a1->f0x108_8 = a1->f0x108_8 & 0xf7;
    }
    return;
}

uint64_t sub_1410954c0(struct class_146404bd0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10, *v21, *v22;
    struct s_14041e210_0 *v2;
    struct s_1410954c0_34 *v3;
    uint32_t v4, v6, v7, v8, v17, v19, v20;
    struct s_1410954c0_32 *v5;
    uint128_t v11, v12, v13, v14, v15, v25, v26, v27, v28, v30, v31, v32;
    uint64_t v16;
    struct s_1410954c0_33 *v18;
    float v23, v29, v33;
    uint8_t v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_14041e210_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1410954c0_34 *)sub_14041e210(v2);
    if ((uint8_t)(uint64_t)v3 != 0 || a1->f0x6e8_8 != 1) {
        return (uint64_t)v3;
    }
    v4 = a1->f0x6f0_32;
    if (v4 == 0x1ffff) {
        return (uint64_t)v3;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff) {
        return v6;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return v6;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return v6;
    }
    v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_98);
    v11 = local_98;
    v12 = local_b8;
    v13 = v_fsub32x4(v12, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = 64;
    v3 = (struct s_1410954c0_34 *)&local_b8;
    do {
        v17 = *(uint32_u *)(((char *)(v10)) + v16);
        if (v17 == 0x1ffff) goto continue_b23;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v3 = (struct s_1410954c0_34 *)(uint64_t)v19;
            goto continue_b23;
        }
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) {
            v3 = (struct s_1410954c0_34 *)(uint64_t)v19;
            goto continue_b23;
        }
        v3 = (struct s_1410954c0_34 *)(uint64_t)(v19 * v18->f0x8_32);
        v22 = ((char *)(v21)) + (uint64_t)v3;
        if (v22 == v2) {
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (!(*(float_u *)a4 > v23)) goto continue_b23;
            *(float_u *)a4 = v23;
        } else {
            v3 = (struct s_1410954c0_34 *)sub_145252a20(*(uint32_u *)(((char *)(v22)) + 156));
            if (v3 == NULL) goto continue_b23;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 128))) & 7) == 0) goto continue_b23;
            v24 = v3->f0x90_8 & 0x18;
            v3 = (struct s_1410954c0_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v24);
            if (v24 != 16) goto continue_b23;
            local_d8 = *(uint128_t *)(((char *)(v22)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v25 = local_c8;
            v26 = v_fsub32x4(v25, v12);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            if (v29 > *(float_u *)v1) {
                *(float_u *)v1 = v29;
                *(ptr_u *)a3 = v22;
            }
            v30 = v_fsub32x4(v25, v11);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            if (!(*(float_u *)a4 > v33)) goto continue_b23;
            *(float_u *)a4 = v33;
        }
        *(ptr_u *)a2 = v22;
    continue_b23:
        v16 = v16 + 192;
    } while (v16 != 3904);
    return (uint64_t)v3;
}

void sub_141095770(struct class_146404bd0 *a1, uint8_t a2, void *a3)
{
    struct s_141095770_32 *v1;
    struct s_141095770_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14, v21;
    void *v15, *v20;
    struct s_140392f60_0 *v16;
    v256_t v17;
    uint32_t v18, v19;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_228[228];
    uint8_t local_108[176];

    v1 = (struct s_141095770_32 *)a1->f0x10_64;
    v2 = (struct s_141095770_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_298 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_298, &local_278);
    local_2a8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_2a8, &local_288);
    v3 = v_fsub32x4(local_288, local_278);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_141095a20(v2->f0x8_64, local_268);
    v7 = *(uint128_t *)&local_268[16];
    v8 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3));
    if (0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return;
    }
    v14 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120;
    v15 = (void *)(*(uint64_u *)v14 + ((uint64_t)a2 << 2) + 56);
    if (*(uint32_u *)v15 == 0) {
        return;
    }
    if ((uint8_t)sub_140d48b80(((struct s_1401774e0_36 *)(a1))) == 0) {
        return;
    }
    if (a2 == 0) {
        v16 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
        if (v16 != NULL) {
            v17 = *(v256_u *)(((char *)((void *)v16)) + 36);
            *(v256_u *)&local_228[20] = *(v256_u *)(((char *)((void *)v16)) + 56);
            *(v256_u *)local_228 = v17;
            sub_1412e68e0(((struct s_1400554e0_0 *)(local_228)), 0, 1);
            sub_1412e68e0(((struct s_1400554e0_0 *)(local_228)), 1, 1);
            sub_14062fb00(v16, 0, 1, local_228);
        }
    }
    v18 = *(uint32_u *)&g_14abbef40;
    v19 = a1->f0x7d4_32;
    if (v19 != 0 && v19 >= v18) {
        return;
    }
    v20 = *(ptr_u *)v14;
    a1->f0x7d4_32 = v18 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(*(uint32_u *)(((char *)(v20)) + 64), *(uint32_u *)(((char *)(v20)) + 68))) * 1000.0f);
    if (*(uint64_u *)v14 != 0) {
        sub_1415b4280(((struct s_1401774e0_36 *)(a1)), ((struct s_1415b4280_1 *)(local_228)), 1, (uint32_t)sub_140e4d270(200, 500), ((uint64_t)(v1)));
        sub_1415b43c0(((struct s_1401774e0_36 *)(a1)), v15, ((struct s_1408b1e60_1 *)(local_228)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
        if (*(uint16_u *)&local_228[226] != 0) {
            v21 = *(uint64_u *)&local_228[216];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    }
    return;
}
