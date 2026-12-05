#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400b44f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140218100.h"
#include "unsorted/14025f410.h"
#include "unsorted/140323580.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/14034cec0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140465670.h"
#include "unsorted/140471330.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1404a0820.h"
#include "unsorted/1404a2380.h"
#include "unsorted/140577040.h"
#include "unsorted/1406b6070.h"
#include "unsorted/140890730.h"
#include "unsorted/140950df0.h"
#include "unsorted/140951040.h"
#include "unsorted/1414ddc10.h"
#include "unsorted/141555780.h"
#include "unsorted/14170c7a0.h"
#include "unsorted/141ff7f30.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f52420.h"
#include "unsorted/144fcbac0.h"
#include "unsorted/14506ce90.h"
#include "unsorted/1452af620.h"
#include "unsorted/145307830.h"
#include "unsorted/1453c2720.h"
#include "unsorted/14542a040.h"
#include "unsorted/14542a130.h"
#include "unsorted/1455db8cc.h"

void sub_14094f5e0(struct s_14094f5e0_0 *a1, struct s_14094f5e0_1 *a2)
{
    void *r12;
    v256_t v1;
    uint32_t v2, v6, v7, v10, v11, v18, v20, v21, v23, v25, v30, v31, v33, v34, v35, v40, v45, v46, v49,
        v50, v59, v61, v64, v65, v66;
    int8_t v3, v4;
    uint16_t v5;
    void *v8, *v12, *v38, *v43;
    uint64_t v9, v16, v17, v19, v22, v24, v26, v27, v28, v29, v32, v41, v47, v48, v51, v60, v62, v63;
    struct s_14170cf10_0 *v13;
    uint128_t v14, v44, v52, v53, v54, v55, v56, v57;
    uint32_t v15, v37;
    struct s_14094f5e0_36 *v36;
    struct s_1414ddc10_0 *v39;
    struct s_14170cf10_0 *v42;
    float v58;
    struct s_1404530e0_1 *v67;
    uint8_t local_ab4[28];
    uint8_t local_a94[108];
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint64_t local_9e0;
    uint8_t local_9d8[32];

    sub_14094fe30(a1);
    v1 = *(v256_t *)&g_1461612a0;
    a1->f0x19_8 = a1->f0x19_8 & 0xfd;
    *(v256_u *)local_a94 = v1;
    *(v256_u *)&local_a94[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)&local_a94[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint32_u *)&local_a94[96] = 0;
    *(uint8_t *)&local_a94[100] = 0;
    *(uint32_u *)&local_a94[104] = 0xffffffff;
    if ((*(uint8_t *)(sub_14094fd20(a1->f0x0_32) + 25) & 1) != 0) {
        v2 = *(uint32_u *)&g_14a1eb9fc;
        *(ptr_u *)&local_9d8[8] = &local_9d8[16];
        *(uint64_u *)local_9d8 = 300;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_14025f410(a1, 0);
            v3 = 1;
            v4 = 0;
            v5 = 0xffff;
            v6 = 0x3fffff;
            v7 = 0xffffffff;
        } else {
            v8 = *(ptr_u *)&g_14a1eba00;
            v9 = 0;
            v10 = v2;
            do {
                v11 = *(uint32_u *)(((char *)(v8)) + (v9 << 3));
                if ((~v11 & 0x3fffff) == 0) goto continue_b34;
                if ((uint8_t)sub_14542a040(v11) == 0) goto continue_b34;
                v12 = (void *)sub_144e929d0(v11);
                if (v12 == NULL) goto continue_b34;
                v13 = (struct s_14170cf10_0 *)sub_14094fd20(a1->f0x0_32);
                v14 = *(uint128_t *)(((char *)(v12)) + 48);
                local_a08 = *(uint128_t *)(((char *)(v12)) + 64);
                local_9f8 = v14;
                if ((uint8_t)sub_140951040(v13, &local_9f8, &local_a08) == 0) {
                    r12 = v12;
                } else {
                    sub_140058f30(((struct s_140058f30_0 *)(local_9d8)), v11);
                    v10 = *(uint32_u *)&g_14a1eb9fc;
                    v8 = *(ptr_u *)&g_14a1eba00;
                    r12 = v12;
                }
            continue_b34:
                v9 = v9 + 1;
            } while (v9 < v10);
            v15 = *(uint32_u *)&local_9d8[4];
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = *(uint64_u *)&g_146df5b88;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)&g_146df5b88 = v17;
                if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.0030517578f) > 94), 0)) {
                    v3 = 0;
                    v4 = 0;
                    v5 = 0xffff;
                    v6 = 0x3fffff;
                    v7 = 0xffffffff;
                } else {
                    v18 = *(uint32_u *)&g_14a21b750 + 1;
                    v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    *(uint32_u *)&g_14a21b750 = v18;
                    *(uint32_u *)&local_a94[4] = v18;
                    *(uint64_u *)&g_146df5b88 = v19;
                    v20 = *(uint32_u *)(*(uint64_u *)&local_9d8[8] + ((uint64_t)f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff)) << 3));
                    *(uint32_u *)local_ab4 = 0xffff4000;
                    *(uint32_u *)local_a94 = v20;
                    sub_140577180(v20, ((struct s_140577180_1 *)(&g_14a1e8a18)), local_ab4);
                    v21 = *(uint32_u *)local_ab4;
                    v22 = *(uint64_u *)&g_146df5b88;
                    *(uint32_u *)&local_a94[8] = (uint16_t)v21;
                    v23 = v21 < 0xffff0000 ? v21 >> 16 : 0xffffffff;
                    *(uint32_u *)&local_a94[12] = v23;
                    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    *(uint64_u *)&g_146df5b88 = v24;
                    v25 = (uint32_t)v24 & 0x7fff;
                    *(uint32_u *)&local_a94[20] = v25;
                    v3 = 0;
                    v4 = 1;
                    v5 = v25;
                    v6 = v20;
                    v7 = v23;
                }
            } else {
                sub_14025f410(a1, 0);
                v3 = 1;
                v4 = 0;
                v5 = 0xffff;
                v6 = 0x3fffff;
                v7 = 0xffffffff;
            }
        }
        *(uint32_u *)&local_9d8[4] = 0;
        v26 = *(uint64_u *)&local_9d8[8];
        if (__builtin_expect(!!((uint64_t)&local_9d8[16] != v26 && v26 != 0), 1)) {
            sub_144d9c130(v26);
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return;
        }
        if (v4 != 0) goto L_b3;
    } else {
        v4 = 0;
        v5 = 0xffff;
        v6 = 0x3fffff;
        v7 = 0xffffffff;
    }
    if (__builtin_expect(!!(a2->f0x28_16 != 0), 0)) {
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v28;
        v29 = 0;
        v30 = 0;
        v31 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v28 & 0x7fff) * 0.0030212402f);
        do {
            v32 = v29 << 3;
            v33 = *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + v32) + 4);
            if (v33 != 0) {
                v34 = v33 + v30;
                if (__builtin_expect(!!(v34 <= v31), 0)) {
                    v35 = v34;
                    goto continue_b22;
                }
                a1->f0x19_8 = a1->f0x19_8 | 2;
                *(uint32_u *)&local_a94[8] = 0x4000;
                *(uint32_u *)&local_ab4[4] = v31;
                *(ptr_u *)&local_ab4[12] = a2;
                v36 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v37 = (uint32_t)sub_1452afef0(v36, 2, *(uint32_u *)*(uint64_u *)(a2->f0x20_64 + v32));
                if (v37 >= 0) {
                    v38 = (void *)v36->f0x90_64;
                    *(uint32_u *)&local_ab4[8] = v37;
                    v39 = ((struct s_1404a2380_0 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 3))));
                    *(v256_u *)local_9d8 = v256(0, 0, 0, 0);
                    sub_1406b6070(v39, local_ab4, ((struct s_1414ddc10_2 *)(local_9d8)), 0);
                    v40 = *(uint32_u *)local_ab4;
                    if (__builtin_expect(!!((~v40 & 0x3fffff) != 0), 0)) {
                        v41 = ((uint64_t)(sub_144e929d0(v40)));
                        *(uint64_u *)&local_ab4[20] = v41;
                        if (v41 != 0) {
                            v42 = (struct s_14170cf10_0 *)sub_14094fd20(a1->f0x0_32);
                            v43 = *(ptr_u *)&local_ab4[20];
                            v44 = *(uint128_t *)(((char *)(v43)) + 48);
                            local_a28 = *(uint128_t *)(((char *)(v43)) + 64);
                            local_a18 = v44;
                            if ((uint8_t)sub_140951040(v42, &local_a18, &local_a28) == 0) {
                                a1->f0x19_8 = a1->f0x19_8 & 0xfd;
                                a2 = ((struct s_14094f5e0_1 *)(*(ptr_u *)&local_ab4[12]));
                                v35 = v34;
                                v31 = *(uint32_u *)&local_ab4[4];
                                goto continue_b22;
                            }
                        }
                    }
                    v45 = *(uint32_u *)&local_ab4[8];
                    v46 = *(uint32_u *)&g_14a21b750 + 1;
                    *(uint32_u *)&local_a94[4] = v46;
                    *(uint32_u *)&g_14a21b750 = v46;
                    v47 = *(uint64_u *)&g_146df5b88;
                    *(uint32_u *)local_a94 = v40;
                    *(uint32_u *)&local_a94[12] = v45;
                    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                    *(uint64_u *)&g_146df5b88 = v48;
                    v49 = (uint32_t)v48 & 0x7fff;
                    *(uint32_u *)&local_a94[20] = v49;
                    v50 = v40;
                    v7 = v45;
                    v5 = v49;
                    goto L_b12;
                }
                a2 = ((struct s_14094f5e0_1 *)(*(ptr_u *)&local_ab4[12]));
                v35 = v34;
                v31 = *(uint32_u *)&local_ab4[4];
            } else {
                v35 = v30;
            }
        continue_b22:
            v29 = v29 + 1;
            v30 = v35;
        } while (v29 < a2->f0x28_16);
    }
L_b3:
    if (v4 != 0) {
        v50 = v6;
    } else {
        v51 = a1->f0x10_64;
        v52 = a1->f0xc_32;
        *(uint128_t *)&g_147f0bfb0 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v52, 0, 1, 2, 4);
        ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(a1->f0x0_32,   &v53);
        *(uint32_u *)&g_147f0d2c4 = v53;
        ((void (*)(FD_ANYARGS))sub_14094fdc0)(a1->f0x0_32,   &v54);
        *(uint32_u *)&g_147f0d2c8 = v54;
        ((void (*)(FD_ANYARGS))sub_14094fde0)(a1->f0x0_32,   &v55);
        *(uint32_u *)&g_147f0d2cc = v55;
        *(uint32_u *)&g_147f0d2d8 = 0xbf800000;
        *(uint64_u *)&g_147f0bfd4 = 0xffffffff00004000;
        if (__builtin_expect(!!((a2->f0xbc_8 & 2) != 0), 0)) {
            ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(a1->f0x0_32,   &v56);
            *(float_u *)&g_147f0d2d0 = as_f32((uint32_t)v56) * 0.8f;
            ((void (*)(FD_ANYARGS))sub_14094fdc0)(a1->f0x0_32,   &v57);
            *(float_u *)&g_147f0d2d4 = as_f32((uint32_t)v57) * 0.8f;
        } else {
            *(uint64_u *)&g_147f0d2d0 = 0xbf800000bf800000;
            if ((*(uint32_u *)(sub_14094fd20(a1->f0x0_32) + 24) >> 10) & 1) {
                v58 = 0.0f;
            } else {
                v58 = 0.75f;
            }
            *(float_u *)&g_147f0d2c4 = v58 + as_f32((uint32_t)v53);
        }
        *(float_u *)&g_147f0d2c8 = f32_fma(*(float_u *)(sub_14094fd20(a1->f0x0_32) + 44), 0.5f, as_f32((uint32_t)v54));
        sub_140950480(local_9d8, ((struct s_140950480_1 *)(&g_147f0bfb0)));
        v59 = *(uint32_u *)local_9d8;
        if ((~v59 & 0x3fffff) == 0) {
            v50 = v6;
        } else {
            v60 = *(uint64_u *)&g_147f0bfd4;
            v61 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)&local_a94[4] = v61;
            *(uint32_u *)&g_14a21b750 = v61;
            v62 = *(uint64_u *)&g_146df5b88;
            *(uint32_u *)local_a94 = v59;
            *(uint64_u *)&local_a94[8] = v60;
            v63 = (uint64_t)(uint32_t)v62 * 0x5cdcfaa7 + (v62 >> 32);
            *(uint64_u *)&g_146df5b88 = v63;
            v64 = (uint32_t)v63 & 0x7fff;
            *(uint32_u *)&local_a94[20] = v64;
            v65 = v59;
            v7 = v60 >> 32;
            v5 = v64;
            v50 = v65;
        }
    }
L_b12:
    if (__builtin_expect(!!((~v50 & 0x3fffff) == 0), 0)) {
        sub_14025f410(a1, 0);
        return;
    }
    if ((int32_t)v7 >= 0) {
        *(uint16_u *)local_ab4 = v5;
        *(uint32_u *)&local_a94[16] = (uint32_t)sub_140950110(v7, v50, local_9d8, local_ab4);
    }
    if ((a1->f0x19_8 & 2) == 0) {
        sub_140950df0(((struct s_140950df0_0 *)(local_9d8)), ((struct s_140950df0_1 *)(local_a94)), a1);
    }
    sub_14094fd80(a1, local_a94);
    sub_14094fd90(a1, ((struct s_140950df0_0 *)(&local_9e0)));
    sub_140950560(a1, local_9d8);
    v66 = *(uint32_u *)&local_a94[96];
    v67 = (struct s_1404530e0_1 *)sub_14094ffb0(a1->f0x0_32);
    sub_1404530e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 8)), v67, ((struct s_1403303f0_32 *)(&local_a94[24])), v66, ((uint64_t)(local_9d8)), local_9e0, 2, 0);
    return;
}

uint64_t sub_14094fd20(uint32_t a1)
{
    return ((uint64_t)(sub_14094fd30(a1)));
}

void *sub_14094fd30(uint32_t a1)
{
    struct s_14094fd30_32 *v1;
    uint32_t v2;

    if ((uint16_t)a1 < *(uint16_u *)&g_14a951d10) {
        v1 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)a1 << 3))));
        if (v1 != NULL) {
            v2 = (a1 >> 16) & 0xff;
            if (v2 < v1->f0x8_16) {
                return *(ptr_u *)(v1->f0x0_64 + ((uint64_t)v2 << 3));
            }
        }
    }
    return NULL;
}

uint64_t sub_14094fd80(struct s_14094fd80_0 *a1, void *a2)
{
    a1->f0x19_8 = a1->f0x19_8 | 0x40;
    return sub_140950760(a1->f0x0_32, a2);
}

void sub_14094fd90(struct s_14094ff80_1 *a1, struct s_140950df0_0 *a2)
{
    sub_14094ff80(a2, a1); return;
}

struct s_14094fda0_16 *sub_14094fda0(uint32_t a1)
{
    return (struct s_14094fda0_16 *)sub_14094fd20(a1);
}

void sub_14094fdc0(uint32_t a1)
{
    sub_14094fd20(a1);
    return;
}

void sub_14094fde0(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint32_u *)(sub_14094fd20(a1) + 28);
    sub_14094fe00(v1); return;
}

void sub_14094fe00(uint16_t a1)
{
    (void)(sub_1404714f0(a1) == 0);
    return;
}

uint64_t sub_14094fe30(struct s_14094fe30_0 *a1)
{
    a1->f0x19_8 = a1->f0x19_8 & 0xbf;
    sub_140950760(a1->f0x0_32, 0);
    return sub_14094fe60(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 8)));
}

uint64_t sub_14094fe60(struct s_14094fe60_0 *a1)
{
    int16_t v1, v2, v7;
    void *v3, *v5;
    uint64_t v4, v6, v11;
    struct s_14094fe60_34 *v8;
    struct s_14094fe60_35 *v9;
    uint32_t v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (a1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v1 = a1->f0x0_16;
    if (v1 == -1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v2 = a1->f0x2_16;
    if (v2 == -1 || *(uint32_u *)&g_148d7a9f4 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    if (v2 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v3 = (void *)(((uint64_t)(uint32_t)v1 << 6) + *(uint64_u *)&g_148d7a9f8);
    if ((int32_t)sub_144fcbac0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)v3 + 56)))) <= v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v4 = (uint32_t)v2;
    v5 = ((char *)(v3)) + 32;
    v6 = v4 << 1;
    v7 = *(uint16_u *)(*(uint64_u *)v5 + v6);
    if (__builtin_expect(!!(v7 >= 0), 1)) {
        sub_1453c2720((uint16_t)v7);
        *(uint16_u *)(*(uint64_u *)v5 + v6) = 0xffff;
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + (v4 << 3))));
        if (v8 != NULL) {
            if (v8->f0x30_8 == 2) {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = (uint32_t)(((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                sub_141555780((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10);
            }
        }
    }
    a1->f0x2_16 = 0xffff;
    v11 = v4 << 3;
    *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + 16) + v11) = 0;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + v11) == 0) {
        sub_1430ee560(((struct s_140e82040_33 *)(v3)), (uint32_t)v2);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
}

void sub_14094ff80(struct s_140950df0_0 *a1, struct s_14094ff80_1 *a2)
{
    sub_140950df0(a1, ((struct s_140950df0_1 *)(sub_14094ffe0(a2->f0x0_32))), a2); return;
}

uint64_t sub_14094ffb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14094ffe0(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (__builtin_expect(!!((~v2 & 0x3fffff) != 0), 0)) {
            return ((uint64_t)(sub_144e929d0(v2)));
        }
    }
    return 0;
}

uint64_t sub_14094ffe0(uint32_t a1)
{
    return sub_14094fff0(a1);
}

uint64_t sub_14094fff0(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
            v2 = *(uint32_u *)&g_14a9522f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9522f8 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = ((uint64_t)(sub_14542a130(a1)));
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9522f8)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = *(uint32_u *)&g_14a9522f8;
            v7 = v1 == v6;
            *(uint32_u *)&g_14a9522f8 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
            v9 = *(uint64_u *)&g_14a952300;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_14a952300;
                } else {
                    v11 = *(uint64_u *)&g_14a952300;
                    v12 = v9 == v11;
                    *(uint64_u *)&g_14a952300 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_14a952300;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14a952300, 1, &local_38) != 0) goto L_b16;
                }
                v15 = *(uint64_u *)&g_14a952300;
                v16 = v14 == v15;
                *(uint64_u *)&g_14a952300 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int32_t sub_140950110(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140950110_32 *v1;
    struct s_14049fe10_0 *v2;
    uint64_t v3, v4;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0xffffffff;
    if ((int32_t)a1 < 0) {
        return 0xffffffff;
    }
    v1 = ((struct s_1400ffe30_32 *)(*(ptr_u *)&g_14a9ec8e0));
    if (v1->f0x98_16 <= a1) {
        return 0xffffffff;
    }
    *(uint64_u *)a3 = 0;
    v2 = ((struct s_14049fe10_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)a1 << 3))));
    local_10 = 0;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v3 = sub_14049fe10(v2, a2, &local_10, &local_14);
    } else {
        v3 = sub_1409501b0(v2, a2, *(uint16_u *)a4, &local_10, ((uint64_t)(&local_14)));
    }
    v4 = local_10;
    if (__builtin_expect(!!(((v4 != 0) & (uint8_t)v3) == 1), 0)) {
        *(uint64_u *)a3 = v4;
    }
    return local_14;
}

int32_t sub_1409501b0(struct s_1409501b0_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v13, v14, v21, v24, v27, v33;
    uint16_t v2, v9;
    uint32_t v4, v7, v8, v11, v15, v16, v20, v22, v25, v28, v30;
    struct s_1409501b0_32 *v5, *v10;
    float v12, v26, v29;
    void *v17, *v18, *v19, *v31, *v32;
    struct s_1409501b0_33 *v23;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_6c[20];

    v1 = a5;
    if (((uint64_t)a4 | v1) == 0) {
        v2 = a1->f0x18_16;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = a2 & 0x3fffff;
        v5 = (struct s_1409501b0_32 *)a1->f0x10_64;
        v6 = (uint64_t)v2 - 1;
        do {
            sub_144f52420(v5, local_88);
            v7 = *(uint32_u *)local_88 & 0x3fffff;
            v8 = v7 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v7) & (v4 != 0x3fffff));
            if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                v3 = v8;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v5 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v5)) + 72));
            v6 = v6 - 1;
        } while (v6 != -1);
        v3 = v8;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = 0;
    }
    if (v1 != 0) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    v9 = a1->f0x18_16;
    if (v9 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v10 = (struct s_1409501b0_32 *)a1->f0x10_64;
    v11 = a2 & 0x3fffff;
    *(ptr_u *)&local_6c[4] = a4;
    *(uint16_u *)&local_88[8] = a3;
    *(uint64_u *)&local_88[16] = 0xffffffff;
    local_89 = v11 != 0x3fffff;
    *(ptr_u *)&local_6c[12] = v10;
    v12 = 0.0f;
    v13 = 0;
    v14 = 0;
    do {
        sub_144f52420(v10, local_88);
        v15 = *(uint32_u *)local_88 & 0x3fffff;
        v16 = v11 == 0x3fffff;
        if ((uint8_t)(v15 == 0x3fffff ? v16 : (uint32_t)((v11 == v15) & local_89)) == 1) {
            v12 = v12 + v10->f0x10_f32;
            *(uint64_u *)&local_88[16] = (uint32_t)v14;
            v13 = (uint32_t)v13 + 1;
        }
        v14 = v14 + 1;
        v10 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v10)) + 72));
    } while (v9 != v14);
    if (__builtin_expect(!!((uint32_t)v13 == 0), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint32_t)v13 == 1) {
        v17 = *(ptr_u *)&local_6c[4];
        v18 = (void *)a5;
        v19 = *(ptr_u *)&local_6c[12];
        v20 = *(uint64_u *)&local_88[16];
        if (v17 != NULL) {
            *(uint64_u *)v17 = ((uint64_u)(sub_14506ce90(((struct s_1400bf7d0_0 *)(((char *)(v19)) + (uint64_t)v20 * 72)), 1)));
        }
        v3 = (v13 & 0xffffffffffffff00) | 1;
        if (v18 == NULL) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        *(uint32_u *)v18 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144e523e0(local_88, *(uint16_u *)&local_88[8]);
    v21 = *(uint64_u *)local_88;
    v22 = *(uint64_u *)&local_88[16];
    v23 = ((struct s_1400bf7d0_0 *)(*(ptr_u *)&local_6c[12]));
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)local_88 = v24;
    if ((int32_t)v22 < 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint64_u *)&local_88[8] = v22;
    v25 = 0xffffffff;
    v26 = v12 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v24 & 0x7fffff);
    v27 = 0;
    v3 = ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
    do {
        sub_144f52420(v23, local_6c);
        v28 = *(uint32_u *)local_6c & 0x3fffff;
        if ((uint8_t)(v28 == 0x3fffff ? v16 : (uint32_t)((v11 == v28) & local_89)) != 1) goto continue_b26;
        v29 = v23->f0x10_f32;
        v30 = v25 + 1;
        if (v29 >= v26) {
            v31 = *(ptr_u *)&local_6c[4];
            if (v31 != NULL) {
                *(uint64_u *)v31 = ((uint64_u)(sub_14506ce90(v23, 1)));
            }
            v32 = (void *)a5;
            if (v32 == NULL) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            *(uint32_u *)v32 = v30;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v25 = v30;
        v26 = v26 - v29;
    continue_b26:
        v33 = v27 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v27 < *(uint64_u *)&local_88[8]);
        v23 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v23)) + 72));
        v27 = v33;
    } while (v22 + 1 != v27);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140950480(void *a1, struct s_140950480_1 *a2)
{
    void *v1, *v5;
    uint128_t v2;
    uint32_t v3;
    bool v4;
    uint128_t local_58;
    uint32_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a2)) + 4912;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint128_t *)&g_149e25670;
    v3 = *(uint32_u *)&g_149e25680;
    local_48 = a2->f0x1340_32;
    local_58 = *(uint128_u *)v1;
    local_38 = v2;
    v4 = (uint8_t)sub_145307d90(&local_38, v3) == 0;
    if (!v4) {
        sub_140890730(((struct s_1408906f0_0 *)(v1)), ((struct s_14010ff10_33 *)(&g_149e25670)));
    }
    if (a2->f0x2c_8 == 0) {
        sub_145307830(a2);
    }
    *(uint32_u *)a1 = 0x3fffff;
    v5 = ((char *)((void *)a2)) + 48;
    if (a2->f0x23_8 != 1 || a2->f0x1378_64 == 0) {
        sub_1452af620(a1, v5, a2);
    } else {
        sub_1430f55f0(a1, v5, a2);
    }
    if (!v4) {
        a2->f0x1340_32 = local_48;
        *(uint128_u *)v1 = local_58;
    }
    return;
}

void sub_140950560(struct s_140950560_0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3, v7, v8;
    uint32_t v4;
    struct s_140950560_32 *v5;
    struct s_140950560_33 *v6;
    uint128_t local_68;
    uint8_t local_50[8];

    sub_140950650(a1->f0x0_32, &local_68);
    v1 = a1->f0x14_f32;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = a1->f0x0_32;
    v5 = (struct s_140950560_32 *)sub_14542a130(v4);
    if (v5 != NULL) {
        sub_144e523e0(local_50, v5->f0x14_32);
        if ((uint8_t)sub_1409506b0(v4, local_50) == 0) {
            local_68 = local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v6 = (struct s_140950560_33 *)sub_144e929d0(v5->f0x0_32);
        if (v6 != NULL) {
            v3 = v_shuffle32x4(v3, (uint128_t)as_u32(v1 - v6->f0x38_f32), 0, 1, 4, 3);
        }
    }
    v7 = local_68;
    v8 = local_68;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)(((char *)(a2)) + 16) = v8;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = v3;
    return;
}

uint64_t sub_140950650(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_14094fd20(a1);
    return VCALL(v1, 9)(v1, a2, a1 >> 24);
}

void *class_1463ccba0::vf9(void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = this->f0x7c_64;
    v2 = this->f0x78_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    return a2;
}

int8_t sub_1409506b0(uint32_t a1, void *a2)
{
    struct s_1409506b0_32 *v1;
    float v2;
    uint64_t v3, v5, v6, v7;
    uint8_t v4;

    v1 = (struct s_1409506b0_32 *)sub_14094fd20(a1);
    v2 = v1->f0x3c_f32;
    v3 = sub_140950720(v1->f0x28_32, v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = 1;
    } else {
        v5 = *(uint64_u *)a2;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)a2 = v7;
        v4 = v2 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
    }
    return v4;
}

uint64_t sub_140950720(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0x3e4ccccd, a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_ole32x4(0x3f800000, a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_140950760(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v30, v31,
        v32, v33, v42, v43, v50, v51, v52, v53, v54, v56, v58, v59, v62, v63, v64, v65, v66, v67, v68,
        v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v87, v88, v89, v90, v91, v94, v95, v98, v99,
        v100, v101, v103, v105, v107;
    bool v3, v104, v109, v113;
    void *v8, *v12, *v24, *v28, *v36, *v45, *v49, *v57, *v60, *v92, *v96;
    uint128_t v9, v13, v25, v41, v61, v93, v97;
    uint64_t v21, v22, v23, v29, v34, v35, v40, v44, v70, v71, v82, v86, v102;
    v256_t v37, v38, v39, v46, v47, v48, v81, v83, v84, v85;
    uint8_t v55;
    uint64_t v106, v108, v110, v111, v112;
    uint8_t local_70[24];

    v1 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9522f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9522f8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (!(a2 == NULL || (~*(uint32_u *)a2 & 0x3fffff) == 0)) {
                v52 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                v54 = (v53 >> 16) ^ v53;
                v55 = (uint8_t)v54 & 0x7f;
                for (;;) {
                    v56 = *(uint32_u *)&g_14a952330;
                    if (__builtin_expect(!!(v56 != 0), 1)) {
                        v57 = *(ptr_u *)&g_14a952338;
                        v58 = v56 - 1;
                        v59 = (v54 >> 7) & v58;
                        for (;;) {
                            v60 = ((char *)(v57)) + (uint64_t)v59 * 1808;
                            v61 = *(uint128_t *)v60;
                            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v62 != 0), 0)) {
                                v63 = (uint16_t)v62;
                                for (;;) {
                                    v64 = ctz32(v63);
                                    if (*(uint32_u *)(((char *)(v60)) + 16 + (uint64_t)v64 * 112) == a1) {
                                        v65 = v56 << 4;
                                        v66 = v64 | (v59 << 4);
                                        if (v66 == v65) {
                                            v67 = v65;
                                        } else {
                                            v68 = v66;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v68 >> 4) * 1808 + (v68 & 0xf)))) {
                                                    v67 = v68;
                                                    goto L_b67;
                                                }
                                                v69 = v68 + 1;
                                                v68 = v69;
                                            } while (v65 != v68);
                                            v67 = v65;
                                        }
                                    L_b67:
                                        v70 = v67 >> 4;
                                        v71 = v67 & 0xf;
                                        goto break_b68;
                                    }
                                    v72 = (v63 - 1) & v63;
                                    if (v72 == 0) break;
                                    v63 = v72;
                                }
                            }
                            v73 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                            if (v73 != 0) break;
                            v59 = (v59 + 1) & v58;
                        }
                        v74 = *(uint32_u *)&g_14a952334;
                        if (v74 == v56 * 1392 / 100) {
                            v75 = v74;
                            goto continue_b53;
                        }
                        v76 = ctz32(v73);
                        *(uint8_t *)(((char *)(v60)) + v76) = v55;
                        *(uint32_u *)&g_14a952334 = *(uint32_u *)&g_14a952334 + 1;
                        v77 = (v59 << 4) | v76;
                        v57 = *(ptr_u *)&g_14a952338;
                        v78 = *(uint32_u *)&g_14a952330 << 4;
                        if (v77 == v78) {
                            v79 = v77;
                        } else {
                            v79 = v77;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v79 >> 4) * 1808 + (v79 & 0xf)))) break;
                                v80 = v79 + 1;
                                if (v78 == v80) {
                                    v79 = v78;
                                    break;
                                }
                                v79 = v80;
                            }
                        }
                        v81 = *(v256_t *)&g_1461612a0;
                        v71 = v79 & 0xf;
                        v70 = v79 >> 4;
                        v82 = v71 * 112 + (v70 * 1808 + (uint64_t)v57);
                        *(uint32_u *)(v82 + 16) = a1;
                        *(v256_u *)(v82 + 20) = v81;
                        *(v256_u *)(v82 + 52) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                        *(v256_u *)(v82 + 84) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                        *(uint32_u *)(v82 + 116) = 0;
                        *(uint8_t *)(v82 + 120) = 0;
                        *(uint32_u *)(v82 + 124) = 0xffffffff;
                        break;
                    }
                    v75 = 0;
                continue_b53:
                    sub_141ff7f30(v75 << 1);
                }
            break_b68:
                v83 = *(v256_u *)a2;
                v84 = *(v256_u *)(((char *)(a2)) + 32);
                v85 = *(v256_u *)(((char *)(a2)) + 64);
                v86 = v71 * 112 + (v70 * 1808 + (uint64_t)v57);
                *(v256_u *)(v86 + 96) = *(v256_u *)(((char *)(a2)) + 76);
                *(v256_u *)(v86 + 84) = v85;
                *(v256_u *)(v86 + 52) = v84;
                *(v256_u *)(v86 + 20) = v83;
            } else {
                v4 = *(uint32_u *)&g_14a952330;
                if (__builtin_expect(!!(v4 != 0), 1)) {
                    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                    v7 = (v6 >> 16) ^ v6;
                    v8 = *(ptr_u *)&g_14a952338;
                    v9 = (uint8_t)v7 & 0x7f;
                    v10 = v7 >> 7;
                    for (;;) {
                        v11 = v10 & (v4 - 1);
                        v12 = ((char *)(v8)) + (uint64_t)v11 * 1808;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 112) != a1) goto continue_140950900;
                                v17 = (v11 << 4) | v16;
                                if (v17 == -1) goto break_b69;
                                v18 = v17 >> 4;
                                v19 = v18;
                                v20 = v16 & 0xf;
                                v21 = v4;
                                for (;;) {
                                    v22 = v18;
                                    v23 = v22 * 1808;
                                    v24 = ((char *)(v8)) + v23;
                                    v25 = *(uint128_t *)v24;
                                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                                    v27 = v26 == 0 ? 16 : ctz32(v26);
                                    if (__builtin_expect(!!(v18 != v19), 0)) {
                                        if (v27 == 0) break;
                                        *(uint32_u *)&local_70[12] = v21 - 1;
                                        *(uint64_u *)&local_70[16] = v27;
                                        v28 = ((char *)(v24)) + 16;
                                        v29 = 0;
                                        while ((v30 = *(uint32_u *)v28, v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b, v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35, v33 = ((v32 >> 7) ^ (v32 >> 23)) & *(uint32_u *)&local_70[12], (v19 < v33 ? (uint32_t)v21 : 0) + (v19 - v33) > (v18 < v33 ? (uint32_t)v21 : 0) + (v18 - v33))) {
                                            v29 = v29 + 1;
                                            if (*(uint64_u *)&local_70[16] == v29) {
                                                v34 = v27;
                                                goto L_b33;
                                            }
                                            v28 = ((char *)(v28)) + 112;
                                        }
                                        v35 = v20;
                                        v36 = ((char *)(v8)) + (uint64_t)v19 * 1808;
                                        *(uint8_t *)(((char *)(v36)) + v35) = *(uint8_t *)(((char *)(v24)) + v29);
                                        v37 = *(v256_u *)v28;
                                        v38 = *(v256_u *)(((char *)(v28)) + 32);
                                        v39 = *(v256_u *)(((char *)(v28)) + 64);
                                        v40 = v35 * 112 + (uint64_t)v36;
                                        *(v256_u *)(v40 + 96) = *(v256_u *)(((char *)(v28)) + 80);
                                        *(v256_u *)(v40 + 80) = v39;
                                        *(v256_u *)(v40 + 48) = v38;
                                        *(v256_u *)(v40 + 16) = v37;
                                        v8 = *(ptr_u *)&g_14a952338;
                                        v24 = ((char *)(v8)) + v23;
                                        v41 = *(uint128_t *)v24;
                                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                        v34 = v42 == 0 ? 16 : ctz32(v42);
                                    } else {
                                        v34 = v27;
                                        v29 = v20;
                                    }
                                    v43 = v34 - 1;
                                    if (v43 == (uint32_t)v29) {
                                        v19 = v22;
                                        v20 = v29;
                                    } else {
                                        v44 = (uint32_t)v29;
                                        *(uint8_t *)(((char *)(v24)) + v44) = *(uint8_t *)(((char *)(v24)) + v43);
                                        v45 = ((char *)(v24)) + (uint64_t)v43 * 112;
                                        v46 = *(v256_u *)(((char *)(v45)) + 16);
                                        v47 = *(v256_u *)(((char *)(v45)) + 48);
                                        v48 = *(v256_u *)(((char *)(v45)) + 80);
                                        v49 = ((char *)(v24)) + v44 * 112;
                                        *(v256_u *)(((char *)(v49)) + 96) = *(v256_u *)(((char *)(v45)) + 96);
                                        *(v256_u *)(((char *)(v49)) + 80) = v48;
                                        *(v256_u *)(((char *)(v49)) + 48) = v47;
                                        *(v256_u *)(((char *)(v49)) + 16) = v46;
                                        v8 = *(ptr_u *)&g_14a952338;
                                        v19 = v22;
                                        v20 = v43;
                                    }
                                L_b33:
                                    if ((uint32_t)v34 != 16) break;
                                    v50 = *(uint32_u *)&g_14a952330;
                                    v18 = (v18 + 1) & (v50 - 1);
                                    v21 = v50;
                                }
                                *(uint8_t *)(((char *)(v8)) + (uint64_t)v19 * 1808 + v20) = 128;
                                *(uint32_u *)&g_14a952334 = *(uint32_u *)&g_14a952334 - 1;
                                goto break_b69;
                            continue_140950900:
                                v51 = (v15 - 1) & v15;
                                v15 = v51;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                        v10 = v11 + 1;
                    }
                }
            }
        break_b69:
            v87 = *(uint32_u *)&g_14a951d70;
            if (v87 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
            }
            v88 = (uint16_t)a1;
            v89 = v88 * 0x85ebca6b;
            v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
            v91 = (v90 >> 16) ^ v90;
            v92 = *(ptr_u *)&g_14a951d78;
            v93 = (uint8_t)v91 & 0x7f;
            v94 = v91 >> 7;
            for (;;) {
                v95 = v94 & (v87 - 1);
                v96 = ((char *)(v92)) + (uint64_t)v95 * 80;
                v97 = *(uint128_t *)v96;
                v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v98 != 0) {
                    v99 = (uint16_t)v98;
                    do {
                        v100 = ctz32(v99);
                        if (*(uint32_u *)(((char *)(v96)) + ((uint64_t)v100 << 2) + 16) != v88) goto continue_140950d98;
                        if ((v100 | (v95 << 4)) == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
                        }
                        *(uint8_t *)&g_14a952342 = 1;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
                    continue_140950d98:
                        v101 = (v99 - 1) & v99;
                        v99 = v101;
                    } while (v99 != 0);
                }
                if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                v94 = v95 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
        }
        v102 = v1;
        v103 = *(uint32_u *)&g_14a9522f8;
        v104 = v1 == v103;
        *(uint32_u *)&g_14a9522f8 = v104 ? v1 + 0x10000 : v103;
        if (v1 != v103) {
            v1 = v104 ? v102 : (uint64_t)v103;
            continue;
        }
        v105 = ((uint32_t)*(uint64_u *)&g_14a952308 >> 7) & 0xffffff;
        v106 = *(uint64_u *)&g_14a952308;
        v107 = v105;
        while (v107 != 0) {
            if (v106 < 4294967296) {
                pause();
                v106 = *(uint64_u *)&g_14a952308;
            } else {
                v108 = *(uint64_u *)&g_14a952308;
                v109 = v106 == v108;
                *(uint64_u *)&g_14a952308 = v109 ? v106 + -4294967296 : v108;
                v110 = v109 ? v106 : v108;
                if (v106 == v110) goto L_b16;
                v106 = v110;
            }
            v107 = v107 - 1;
        }
        v111 = *(uint64_u *)&g_14a952308;
        do {
            *(uint64_u *)local_70 = v111;
            for (; v111 <= 4294967295; v111 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_14a952308, 1, local_70) != 0) goto L_b16;
            }
            v112 = *(uint64_u *)&g_14a952308;
            v113 = v111 == v112;
            *(uint64_u *)&g_14a952308 = v113 ? v111 + -4294967296 : v112;
            v111 = v113 ? v111 : v112;
        } while (*(uint64_u *)local_70 != (uint64_t)v111);
    L_b16:
        v1 = v102;
    }
}
