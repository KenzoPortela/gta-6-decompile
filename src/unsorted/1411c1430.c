#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c1430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140032520.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140140740.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1404674d0.h"
#include "unsorted/14068bf70.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411c2330.h"
#include "unsorted/1416bb6c0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e327b0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e150.h"
#include "unsorted/144ed7230.h"
#include "unsorted/144fb9a80.h"
#include "unsorted/145171d80.h"
#include "unsorted/145171e80.h"
#include "unsorted/145232b40.h"
#include "unsorted/145292060.h"
#include "unsorted/145292680.h"
#include "unsorted/1452929c0.h"
#include "unsorted/1455db8cc.h"

void *sub_1411c1430(uint64_t a1, struct s_1411c1430_1 *a2, struct s_1411c1430_2 *a3)
{
    uint64_t r12;
    uint64_t v1, v2, v5, v7, v12, v30;
    uint8_t v3, v4, v9, v11, v13, v15, v16, v17, v18, v19, v20, v23, v24, v26, v27;
    uint32_t v6, v10, v28;
    uint16_t v8;
    struct s_1411c1430_34 *v14;
    void *v21, *v29;
    int32_t v22;
    uint128_t v25;
    uint8_t local_14c[8];
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[124];
    uint8_t local_bc[21];
    uint8_t local_a0[102];

    sub_1400f2130(&local_140, a1);
    *(uint32_u *)&local_14c[4] = 0x5fffffff;
    *(uint32_u *)&local_138[40] = 0;
    *(uint32_u *)&local_138[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_138[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_138[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[108] = 0xffffffff00000000;
    *(uint64_u *)&local_138[116] = 0x3f800000;
    sub_144ddb0d0(local_bc);
    *(uint64_u *)&local_bc[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_bc[10] = 255;
    *(uint64_u *)&local_bc[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_bc[19] = 0;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0x80) | 8;
    *(uint128_u *)&local_138[72] = 0;
    *(uint8_t *)&local_138[88] = 0;
    v1 = local_140;
    sub_1411c1f20(local_138, v1);
    ((void (*)(FD_ANYARGS))sub_1411c1980)(&local_144, v1, a3, a2,   &v2);
    v3 = a3->f0x391_8;
    v4 = a3->f0x396_8;
    if (v3 != 255) {
        v5 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = sub_145292060();
    }
    *(uint8_t *)&local_14c[6] = v5;
    v6 = ((r12 & 0xffffffffffffff00) | v4) << 2;
    v7 = a3->f0x2b0_64;
    if (v7 != 0) {
        v8 = (uint32_t)mulhi_u64(v7 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v8 = 0xffff;
    }
    *(uint16_u *)&local_14c[4] = v8;
    v9 = (uint8_t)v6 & 0x60;
    v10 = a3->f0x308_32;
    if (v10 != 9) {
        v11 = ((uint8_t)v10 & 0x1f) | v9;
    } else {
        v11 = v9 | 0x1f;
    }
    *(uint8_t *)&local_14c[7] = ((v4 << 1) & 0x80) | v11;
    *(uint16_u *)&local_bc[6] = a3->f0x384_16;
    sub_144fb9a80(local_bc, a3->f0x37a_16);
    *(uint8_t *)&local_bc[8] = a3->f0x380_8;
    *(uint8_t *)&local_bc[9] = a3->f0x382_8;
    *(uint64_u *)&local_138[72] = a3->f0x370_64;
    v12 = a3->f0x2e0_64;
    v13 = *(uint8_t *)&local_bc[19];
    if (v12 != 0) {
        v14 = *(ptr_u *)&g_149f148e0;
        v12 = (v12 - v14->f0x10_64) / v14->f0x28_64;
        *(uint16_u *)&local_bc[2] = v12;
        v15 = v13 | 1;
    } else {
        v15 = v13;
    }
    v16 = *(uint8_t *)&local_bc[17] & 0xc0;
    *(uint8_t *)&local_bc[16] = (*(uint8_t *)&local_bc[16] & 0x80) | (a3->f0x394_8 & 0x7f);
    *(uint8_t *)&local_bc[15] = a3->f0x395_8;
    *(uint8_t *)&local_bc[13] = a3->f0x392_8;
    *(uint8_t *)&local_bc[14] = a3->f0x393_8;
    v17 = a3->f0x397_8;
    v18 = (uint8_t)(((v12 & 0xffffffffffffff00) | v17) << 2) & 0x40;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xbf) | v18;
    v19 = a3->f0x379_8 & 0x3f;
    *(uint8_t *)&local_bc[17] = v16 | v19;
    v20 = (a3->f0x396_8 >> 4) & 2;
    *(uint8_t *)&local_bc[19] = (v15 & 0xfd) | v20;
    *(uint8_t *)&local_bc[18] = (*(uint8_t *)&local_bc[18] & 0x3f) | (v17 << 6);
    *(uint32_u *)&local_138[120] = (uint32_t)VCALL(a2, 1)(a2, v20, v19, v18);
    v21 = (void *)a3 + 836;
    *(uint32_u *)&local_138[108] = a3->f0x388_32;
    if ((void *)local_138 != v21) {
        v22 = a3->f0x36c_32;
        *(uint32_u *)&local_138[40] = v22;
        if (v22 != 0) {
            memcpy(local_138, v21, (int64_t)v22 << 2);
        }
    }
    *(uint32_u *)&local_138[100] = a3->f0x27c_32;
    *(uint8_t *)&local_bc[10] = a3->f0x277_8;
    *(uint8_t *)&local_138[88] = a3->f0x378_8;
    v23 = a3->f0x398_8;
    v24 = *(uint8_t *)&local_bc[16] & 0x7f;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xef) | ((v23 << 4) & 0x10);
    *(uint8_t *)&local_bc[16] = v24 | (a3->f0x386_8 << 7);
    sub_1404679c0(local_a0);
    *(ptr_u *)local_a0 = a2;
    *(uint64_u *)&local_a0[8] = a3->f0x2a8_64;
    *(uint128_u *)&local_a0[64] = *(uint128_u *)((void *)a3 + 48);
    v25 = *(uint128_u *)((void *)a3 + 752);
    *(uint128_u *)&local_a0[80] = v_shuffle32x4(v25, v25, 0, 1, 3, 2);
    v26 = a3->f0x396_8;
    *(uint8_t *)&local_a0[96] = (v26 >> 1) & 1;
    *(uint8_t *)&local_a0[97] = v26 >> 7;
    *(uint32_u *)&local_a0[56] = a3->f0x288_32;
    v27 = a3->f0x397_8;
    *(uint8_t *)&local_a0[98] = (v27 >> 3) & 1;
    *(uint64_u *)&local_a0[16] = a3->f0x2b8_64;
    v28 = local_144;
    *(v256_u *)&local_a0[24] = *(v256_u *)((void *)a3 + 704);
    *(uint8_t *)&local_a0[99] = (v27 & 0xc0) == 64;
    v29 = (void *)a3 + 64;
    *(uint8_t *)&local_a0[100] = (v27 >> 5) & 1;
    *(uint8_t *)&local_a0[101] = (v23 >> 1) & 1;
    if (v28 + 2 > 2) {
        v30 = sub_1416bbbb0(v28, local_14c, local_138, local_a0, v29);
    } else {
        v30 = sub_1411c1920(v1, local_14c, local_138, local_a0, v29);
    }
    sub_144de1380(local_bc);
    return (void *)v30;
}

uint64_t class_1465fb670__vf1(void)
{
    return 0x3386e848;
}

uint64_t sub_1411c1920(uint32_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    return sub_14045f6e0(sub_1411c2330(sub_144ddb100(1), a1), 0, a2, a3, a4, v1, 1);
}

void sub_1411c1980(void *a1, uint64_t a2, void *a3, struct s_1411c1980_3 *a4)
{
    uint64_t v1, v3, v7, v21, v23;
    int32_t v2, v4, v6, v8, v19, v26, v28;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint16_t v18;
    struct s_1411c1980_36 *v20;
    struct s_1411c1980_37 *v22;
    uint8_t local_228[32];
    uint32_t local_208;
    uint8_t local_204[28];
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint32_t local_174;
    uint8_t local_170[128];
    uint8_t local_f0[124];
    uint8_t local_74[21];

    *(uint32_u *)a1 = 0xffffffff;
    if (a4 == NULL) {
        return;
    }
    v1 = VCALL(a4, 1)(a4);
    *(uint32_u *)&local_170[124] = 1;
    local_174 = v1;
    v2 = *(uint32_u *)(a3 + 876);
    if (v2 > 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)&local_170[124];
            v5 = *(uint32_u *)(a3 + (v3 << 2) + 836);
            v3 = v3 + 1;
            *(uint32_u *)&local_170[124] = v4 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v4 << 2) + 180) = v5;
            if ((uint64_t)v2 == v3) break;
        }
    }
    *(uint32_u *)&local_f0[40] = 0;
    *(uint32_u *)&local_f0[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_f0[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_f0[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_f0[108] = 0xffffffff00000000;
    *(uint64_u *)&local_f0[116] = 0x3f800000;
    sub_144ddb0d0(local_74);
    *(uint64_u *)&local_74[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_74[10] = 255;
    *(uint64_u *)&local_74[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_74[19] = 0;
    *(uint8_t *)&local_74[20] = (*(uint8_t *)&local_74[20] & 0x80) | 8;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint8_t *)&local_f0[88] = 0;
    sub_1411c1f20(local_f0, a2);
    v6 = *(uint32_u *)&local_f0[68];
    if (v6 != 0 && (int32_t)(*(uint32_u *)&local_170[124] + v6) <= 31 && v6 >= 1) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)&local_170[124];
            v9 = *(uint32_u *)(local_228 + (v7 << 2) + 356);
            v7 = v7 + 1;
            *(uint32_u *)&local_170[124] = v8 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v8 << 2) + 180) = v9;
        } while ((uint32_t)v6 != v7);
    }
    VCALL(a4, 22)(a4, local_204);
    v10 = *(uint32_u *)local_204;
    *(uint128_u *)&local_1e8[12] = 0;
    *(uint128_t *)local_1e8 = 0;
    if (v10 == -1) {
        v11 = 0;
    } else {
        *(uint32_u *)local_1e8 = (uint32_t)sub_145292680(v10);
        v11 = 1;
    }
    v12 = *(uint32_u *)&local_204[4];
    if (v12 != -1) {
        *(uint32_u *)&local_1e8[4] = (uint32_t)sub_145292680(v12);
        v11 = v11 + 1;
    }
    v13 = *(uint32_u *)&local_204[8];
    if (v13 != -1) {
        *(uint32_u *)&local_1e8[8] = (uint32_t)sub_145292680(v13);
        v11 = v11 + 1;
    }
    v14 = *(uint32_u *)&local_204[12];
    if (v14 != -1) {
        *(uint32_u *)&local_1e8[12] = (uint32_t)sub_145292680(v14);
        v11 = v11 + 1;
    }
    v15 = *(uint32_u *)&local_204[16];
    if (v15 != -1) {
        *(uint32_u *)&local_1e8[16] = (uint32_t)sub_145292680(v15);
        v11 = v11 + 1;
    }
    v16 = *(uint32_u *)&local_204[20];
    if (v16 != -1) {
        *(uint32_u *)&local_1e8[20] = (uint32_t)sub_145292680(v16);
        v11 = v11 + 1;
    }
    v17 = *(uint32_u *)&local_204[24];
    if (v17 != -1) {
        *(uint32_u *)&local_1e8[24] = (uint32_t)sub_145292680(v17);
        v11 = 1;
    }
    v18 = a4->f0xa0_16;
    *(uint128_u *)&local_1a0[16] = 0;
    *(ptr_u *)local_1a0 = &local_174;
    *(uint32_u *)&local_1a0[24] = *(uint32_u *)&local_170[124];
    *(ptr_u *)&local_1a0[8] = local_1e8;
    *(uint32_u *)&local_1a0[32] = 7;
    *(uint32_u *)&local_1a0[36] = a4->f0xa8_32;
    v19 = *(uint32_u *)&g_149e38b28;
    if (v19 != 0) {
        v20 = (struct s_1411c1980_36 *)&g_149e38528;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
        for (;;) {
            if (v20->f0x14_16 == v18) {
                v22 = (struct s_1411c1980_37 *)v20->f0x0_64;
                if ((uint8_t)sub_144e32cc0(v22->f0x4_32, v22->f0x8_64, local_1a0) != 0) {
                    *(uint128_t *)local_1c8 = 0;
                    v23 = sub_144ddb100(1);
                    if ((uint8_t)sub_145171e80(v23, v20->f0x10_32, local_1c8) != 0) {
                        sub_145171d80(local_1c8, &local_208);
                        v24 = v20->f0x8_32;
                        v20->f0x8_32 = v24 - 1;
                        v25 = local_208;
                        *(uint32_u *)a1 = v25;
                        if (v24 == 1) {
                            v20->f0x14_16 = 0xffff;
                        }
                        if (v25 + 2 < 3) break;
                        v26 = *(uint32_u *)&local_170[124];
                        if (((v25 == *(uint32_u *)&g_14ab4344c) & (v26 > 1)) != 0) {
                            v27 = v26;
                            goto L_b24;
                        }
                        sub_144de1380(local_74);
                        return;
                    }
                }
            }
            if (v21 == 24) break;
            v20 = (void *)v20 + 24;
            v21 = v21 - 24;
        }
    }
    v28 = *(uint32_u *)&local_170[124];
    if (v28 < 2) {
        sub_144de1380(local_74);
        return;
    }
    v27 = v28;
L_b24:
    *(uint128_u *)&local_1c8[16] = 0;
    *(ptr_u *)local_1c8 = local_170;
    *(uint32_u *)&local_1c8[24] = v27;
    *(ptr_u *)&local_1c8[8] = local_1e8;
    *(uint32_u *)&local_1c8[32] = 7;
    *(uint32_u *)&local_1c8[36] = a4->f0xa8_32;
    sub_1452929c0(&local_208, 0, 0xffffffff, local_1c8);
    v29 = local_208;
    *(uint32_u *)a1 = v29;
    if (v29 + 2 <= 2) {
        sub_1452929c0(&local_208, 1, a4->f0xa8_32, local_1c8);
        v30 = local_208;
        *(uint32_u *)a1 = v30;
        if (v30 + 2 > 2 || v11 == 0) {
            sub_144de1380(local_74);
            return;
        }
        v31 = *(uint32_u *)local_204;
        if (v31 == -1) {
            v32 = v30;
        } else {
            sub_1452929c0(&local_208, 0, v31, local_1c8);
            v33 = local_208;
            if (v33 + 2 > 2) {
                v34 = v33;
                *(uint32_u *)a1 = v34;
                sub_144de1380(local_74);
                return;
            }
            v32 = v33;
        }
        v35 = *(uint32_u *)&local_204[4];
        if (v35 != -1) {
            sub_1452929c0(&local_208, 0, v35, local_1c8);
            v36 = local_208;
            if (v36 + 2 > 2) {
                v37 = v36;
                *(uint32_u *)a1 = v37;
                sub_144de1380(local_74);
                return;
            }
            v32 = v36;
        }
        v38 = *(uint32_u *)&local_204[8];
        if (v38 != -1) {
            sub_1452929c0(&local_208, 0, v38, local_1c8);
            v39 = local_208;
            if (v39 + 2 > 2) {
                v40 = v39;
                *(uint32_u *)a1 = v40;
                sub_144de1380(local_74);
                return;
            }
            v32 = v39;
        }
        v41 = *(uint32_u *)&local_204[12];
        if (v41 != -1) {
            sub_1452929c0(&local_208, 0, v41, local_1c8);
            v42 = local_208;
            if (v42 + 2 > 2) {
                v43 = v42;
                *(uint32_u *)a1 = v43;
                sub_144de1380(local_74);
                return;
            }
            v32 = v42;
        }
        v44 = *(uint32_u *)&local_204[16];
        if (v44 != -1) {
            sub_1452929c0(&local_208, 0, v44, local_1c8);
            v45 = local_208;
            if (v45 + 2 > 2) {
                v46 = v45;
                *(uint32_u *)a1 = v46;
                sub_144de1380(local_74);
                return;
            }
            v32 = v45;
        }
        v47 = *(uint32_u *)&local_204[20];
        if (v47 != -1) {
            sub_1452929c0(&local_208, 0, v47, local_1c8);
            v48 = local_208;
            if (v48 + 2 > 2) {
                v49 = v48;
                *(uint32_u *)a1 = v49;
                sub_144de1380(local_74);
                return;
            }
            v32 = v48;
        }
        v50 = *(uint32_u *)&local_204[24];
        if (v50 == -1) {
            *(uint32_u *)a1 = v32;
        } else {
            sub_1452929c0(&local_208, 0, v50, local_1c8);
            v51 = local_208;
            *(uint32_u *)a1 = v51;
        }
    }
    sub_144de1380(local_74);
    return;
}

void sub_1411c1f20(struct s_1411c1f20_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v7, v8, v10, v11, v12, v15, v17, v20;
    uint32_t v2, v3, v6, v16, v19;
    int32_t v4, v18;
    struct s_1411c1f20_33 *v9;
    struct s_144dd3550_0 *v13;
    struct s_1411c1f20_40 *v14;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_11e[254];

    local_128 = 0;
    v1 = sub_1411c22c0(a2, &local_128);
    if (v1 != 0) {
        v2 = local_128;
        if (v2 != 0) {
            v3 = a1->f0x44_32;
            if (v3 != 6) {
                v4 = v3;
                v5 = 0;
                for (;;) {
                    if (v4 != 6) {
                        v6 = *(uint32_u *)(v1 + (v5 << 2));
                        v7 = (int64_t)v4 << 2;
                        if (v4 != 0) {
                            v8 = 0;
                            for (;;) {
                                if (*(uint32_u *)((void *)a1 + v8 + 44) == v6) goto L_1411c1f85;
                                v8 = v8 + 4;
                                if (v7 == v8) break;
                            }
                        }
                        a1->f0x44_32 = v4 + 1;
                        *(uint32_u *)((void *)a1 + v7 + 44) = v6;
                    }
                L_1411c1f85:
                    v5 = v5 + 1;
                    if (v5 == v2) break;
                    v4 = a1->f0x44_32;
                }
            }
        }
    }
    v9 = (struct s_1411c1f20_33 *)sub_1411c22d0(a2);
    if (v9 == NULL || v9->f0x0_8 != 6) {
        return;
    }
    *(uint8_t *)local_11e = 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint16_u *)&local_11e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[10] = 0;
        *(uint64_u *)&local_11e[3] = 0;
    }
    *(uint64_u *)&local_11e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[22] = 0;
    }
    *(uint32_u *)&local_11e[34] = 0;
    *(uint64_u *)&local_11e[26] = 0;
    *(uint16_u *)&local_11e[38] = 0xffff;
    *(uint128_u *)&local_11e[40] = 0;
    *(uint32_u *)&local_11e[56] = 0xffffffff;
    *(uint16_u *)&local_11e[60] = 100;
    *(uint32_u *)&local_11e[62] = 0;
    *(uint16_u *)&local_11e[66] = 0x5dc0;
    *(uint32_u *)&local_11e[75] = 0;
    *(uint64_u *)&local_11e[68] = 0;
    *(uint16_u *)&local_11e[79] = 100;
    *(uint8_t *)&local_11e[81] = 0;
    *(uint64_u *)&local_11e[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint8_t *)&local_11e[90] = 0;
    }
    *(v256_u *)&local_11e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11e[211] = 0x64006400640064;
    *(uint8_t *)&local_11e[219] = 0;
    *(uint16_u *)&local_11e[220] = 71;
    *(uint8_t *)&local_11e[222] = 0;
    *(uint64_u *)&local_11e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_11e[231] = 0x4700015dc0;
    *(uint64_u *)&local_11e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_11e[247] = 100;
    *(uint8_t *)&local_11e[249] = 0;
    *(uint32_u *)&local_11e[250] = 0;
    *(uint32_u *)&local_11e[10] = 0xffffffff;
    *(uint64_u *)&local_11e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_11e[1] = 4095;
    v12 = sub_144ed7230(v9, local_11e) + 8;
    if ((uint32_t)sub_144e66270(*(uint32_u *)v12) == 0) {
        return;
    }
    v13 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330(*(uint32_u *)v12, &local_124);
    v14 = (struct s_1411c1f20_40 *)sub_144dd3550(v13, local_124, 57);
    if (v14 == NULL) {
        return;
    }
    v15 = sub_145232b40(v14->f0x3d_32, &local_128);
    if (v15 == 0) {
        return;
    }
    v16 = local_128;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = a1->f0x44_32;
        if (v18 != 6) {
            v19 = *(uint32_u *)(v15 + (v17 << 2));
            if (v18 != 0) {
                v20 = 0;
                do {
                    if (*(uint32_u *)((void *)a1 + v20 + 44) == v19) goto L_1411c223e;
                    v20 = v20 + 4;
                } while ((uint64_t)((int64_t)v18 << 2) != v20);
            }
            a1->f0x44_32 = v18 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v18 << 2) + 44) = v19;
        }
    L_1411c223e:
        v17 = v17 + 1;
        if (v17 == v16) break;
    }
    return;
}

uint64_t sub_1411c22c0(uint64_t a1, void *a2)
{
    return sub_145232b40(a1 >> 32, a2);
}

void *sub_1411c22d0(uint64_t a1)
{
    struct s_144e7e150_0 *v1;
    void *v2;
    uint8_t v3;
    uint64_t local_10;

    sub_1400f2130(&local_10, a1);
    v1 = (struct s_144e7e150_0 *)sub_144ddb100(1);
    v2 = (void *)sub_1411c2330(v1, local_10);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}
