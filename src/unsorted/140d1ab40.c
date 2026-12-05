#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1ab40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007de0.h"
#include "unsorted/140008e10.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040870.h"
#include "unsorted/140051960.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400ff250.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401d6eb0.h"
#include "unsorted/1401ea7b0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1405902f0.h"
#include "unsorted/14074f3b0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140d1c240.h"
#include "unsorted/140d95330.h"
#include "unsorted/141f68ad0.h"
#include "unsorted/142240da0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450975b0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451540e0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14524fbf0.h"
#include "unsorted/1455db8cc.h"

void sub_140d1ab40(void)
{
    struct s_140d1aba0_1 *v1;
    struct s_140d1aba0_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140d1aba0_0 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_140d1b510(v2, v1);
            sub_140d1ac80(v2, v1);
            sub_140d1aba0(v2, v1); return;
        }
    }
    return;
}

uint64_t sub_140d1aba0(struct s_140d1aba0_0 *a1, struct s_140d1aba0_1 *a2)
{
    uint64_t v1, v3, v6;
    void *v2;
    uint8_t v4;
    uint16_t v5;
    struct s_140d1aba0_32 *v7;
    uint32_t local_3c;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    sub_142246b30(&local_3c, a2->f0x9c_32);
    v1 = sub_141f68ad0(a2);
    v2 = (void *)a1 + 704;
    v3 = sub_140d1b0b0(v2, local_38, 0x4a907740);
    v4 = *(uint8_t *)&local_38[2];
    v5 = *(uint16_u *)local_38;
    if (__builtin_expect(!!(((v5 != 0) & (v4 != 0)) != 1), 0)) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    *(uint16_u *)local_34 = v5;
    *(uint8_t *)&local_34[2] = v4;
    *(uint8_t *)&local_34[3] = 0;
    v6 = sub_140d1b010(v2, local_30, local_34);
    v7 = *(ptr_u *)&local_30[8];
    if (v7 == NULL) {
        return v6;
    }
    if (__builtin_expect(!!((uint8_t)VCALL(v7, 0)(v7, 0xbdd7e983)   == 0), 0)) {
        v6 = *(uint64_u *)local_30;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    } else {
        a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
        v6 = *(uint64_u *)local_30;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
        if ((uint8_t)v1 == 0) {
            v7->f0x18_8 = 0;
        } else {
            v6 = VCALL(v7, 10)(v7, local_3c);
        }
        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
    }
    return v6;
}

uint64_t sub_140d1ac80(struct s_140d1ac80_0 *a1, struct s_140d1ac80_1 *a2)
{
    int32_t v1, v4, v7, v8;
    struct s_140d1ac80_32 *v2;
    struct s_140d1ac80_33 *v3;
    struct s_140d1ac80_34 *v5;
    struct s_140d1ac80_38 *v6;
    void *v9, *v11, *v15, *v16, *v20, *v21;
    uint64_t v10, v26;
    uint8_t v12, v17, v27, v31;
    uint16_t v13, v18, v28;
    struct s_140d1ac80_35 *v14;
    struct s_140d1ac80_36 *v19;
    float v22, v23, v25;
    uint128_t v24;
    struct s_140d1ac80_37 *v29;
    struct s_140d1ac80_39 *v30;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint8_t local_64[3];
    uint8_t local_60[3];
    uint8_t local_5c[3];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140d1ac80_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        v3 = (struct s_140d1ac80_33 *)v2->f0x90_64;
    } else {
        v3 = (struct s_140d1ac80_33 *)v2->f0x88_64;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_140d1ac80_34 *)sub_144eaa5a0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                }
            }
        }
    } else {
        v5 = NULL;
    }
    sub_140d1b090(&local_80, v5);
    v10 = sub_140d1b210(a2);
    v11 = (void *)a1 + 704;
    sub_140d1b0b0(v11, local_5c, 0xa70df6e1);
    v12 = *(uint8_t *)&local_5c[2];
    if (v12 != 0) {
        v13 = *(uint16_u *)local_5c;
        if (v13 != 0) {
            *(uint16_u *)local_7c = v13;
            *(uint8_t *)&local_7c[2] = v12;
            *(uint8_t *)&local_7c[3] = 0;
            sub_140d1b010(v11, local_78, local_7c);
            v14 = *(ptr_u *)&local_78[8];
            if (v14 != NULL) {
                if ((uint8_t)VCALL(v14, 0)(v14, 0xbdd7e983)   == 0) {
                    v15 = *(ptr_u *)local_78;
                    *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v16 = *(ptr_u *)local_78;
                    *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
                        v14->f0x18_8 = 0;
                    } else {
                        VCALL(v14, 10)(v14, local_80);
                    }
                    a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                }
            }
        }
    }
    sub_140d1b0b0(v11, local_60, 0x5256d049);
    v17 = *(uint8_t *)&local_60[2];
    if (v17 != 0) {
        v18 = *(uint16_u *)local_60;
        if (v18 != 0) {
            *(uint16_u *)local_7c = v18;
            *(uint8_t *)&local_7c[2] = v17;
            *(uint8_t *)&local_7c[3] = 0;
            sub_140d1b010(v11, local_78, local_7c);
            v19 = *(ptr_u *)&local_78[8];
            if (v19 != NULL) {
                if (__builtin_expect(!!((uint8_t)VCALL(v19, 0)(v19, 0x5d424ebb)   == 0), 1)) {
                    v20 = *(ptr_u *)local_78;
                    *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v21 = *(ptr_u *)local_78;
                    *(uint32_u *)v21 = *(uint32_u *)v21 - 1;
                    if ((uint8_t)v10 == 0) {
                        v19->f0x18_8 = 0;
                        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                    } else if ((uint8_t)sub_140d1b1a0(v5) != 0) {
                        v22 = v5->f0x11a8_f32;
                        v23 = *(float_u *)&g_146df5b80;
                        v24 = sub_14504fc60(a2);
                        v25 = as_f32((uint32_t)v24) * v23;
                        if (__builtin_expect(!!(!(v25 * v22 >= 1.0f)), 0)) {
                            v19->f0x18_8 = 0;
                            a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        } else {
                            sub_140d1cb80(v19, local_80, v22, insert128(v24, as_u32(v25), 0, 32));
                            a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        }
                    } else {
                        v19->f0x18_8 = 0;
                        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                    }
                }
            }
        }
    }
    v26 = sub_140d1b0b0(v11, local_64, 0x89bf641a);
    v27 = *(uint8_t *)&local_64[2];
    v2 = (struct s_140d1ac80_32 *)((v26 & 0xffffffffffffff00) | v27);
    if (v27 == 0) {
        return (uint64_t)v2;
    }
    v28 = *(uint16_u *)local_64;
    if (v28 == 0) {
        return (uint64_t)v2;
    }
    *(uint16_u *)local_7c = v28;
    *(uint8_t *)&local_7c[2] = v27;
    *(uint8_t *)&local_7c[3] = 0;
    v2 = (struct s_140d1ac80_32 *)sub_140d1b010(v11, local_78, local_7c);
    v29 = *(ptr_u *)&local_78[8];
    if (__builtin_expect(!!(v29 == NULL), 1)) {
        return (uint64_t)v2;
    }
    if ((uint8_t)VCALL(v29, 0)(v29, 0xff51a23b)   != 0) {
        a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
        v2 = *(ptr_u *)local_78;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        if (v5 != NULL) {
            v30 = (struct s_140d1ac80_39 *)v5->f0x11c0_64;
            v31 = v30 == NULL;
            if (__builtin_expect(!!((((uint8_t)v10 ^ 1) | v31) != 0), 0)) {
                v2 = (struct s_140d1ac80_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v31);
            } else {
                v2 = (struct s_140d1ac80_32 *)sub_140d1b2d0(v5);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    v2 = (struct s_140d1ac80_32 *)sub_140d1b470(a2);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        v2 = (struct s_140d1ac80_32 *)VCALL(v29, 12)(v29, v30->f0x20_32, (void *)v30 + 40);
                        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        return (uint64_t)v2;
                    }
                }
            }
        }
        v29->f0x18_8 = 0;
        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)local_78;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    return (uint64_t)v2;
}

uint64_t sub_140d1b010(struct s_140d1b010_0 *a1, struct s_140d1b010_1 *a2, struct s_140d1b010_2 *a3)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a3->f0x2_8 != 0) {
        v2 = a3->f0x0_16;
        if (v2 != 0) {
            v3 = *(uint64_u *)(a1->f0xd0_64 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40);
            if (v3 != 0) {
                a2->f0x0_64 = (uint64_t)&a1->f0x28_32;
                a2->f0x8_64 = v3;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                return sub_144d9dab0(v1);
            }
        }
    }
    *(uint128_u *)a2 = 0;
    return sub_144d9dab0(v1);
}

void sub_140d1b090(void *a1, struct s_140d1b090_1 *a2)
{
    uint32_t v1;
    struct s_140d1b090_32 *v2;
    struct s_140d1b090_33 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140d1b090_32 *)a2->f0x28_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_140d1b090_33 *)v2->f0x28_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x20_32;
            }
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_140d1b0b0(struct s_140d1b0b0_0 *a1, struct s_140d1b0b0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v7;
    int32_t v2, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (a3 != 0) {
        v2 = a1->f0xb8_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0xc0_64;
            v4 = (uint8_t)a3 & 0x7f;
            v5 = a3 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = v3 + (uint64_t)v6 * 144;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a3) goto continue_140d1b134;
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) goto break_b11;
                        v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
                        a2->f0x0_16 = *(uint16_u *)(v13 + 20);
                        a2->f0x2_8 = *(uint8_t *)(v13 + 22);
                        a2->f0x3_8 = 0;
                        return sub_144d9dab0(v1);
                    continue_140d1b134:
                        v14 = (v10 - 1) & v10;
                        v10 = v14;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    }
break_b11:
    a2->f0x0_16 = 0;
    a2->f0x2_8 = 0;
    a2->f0x3_8 = 0;
    return sub_144d9dab0(v1);
}

int8_t sub_140d1b1a0(struct s_140d1b1a0_0 *a1)
{
    struct s_140d1b1a0_32 *v1;
    struct s_140d1b1a0_34 *v2;
    uint32_t v3;
    struct s_140d1b1a0_35 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140d1b1a0_32 *)a1->f0x780_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(v1->f0x28_64 + 4) == 7) {
        return 1;
    }
    v2 = (struct s_140d1b1a0_34 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x4_32 != 7) {
        return 0;
    }
    v3 = v1->f0xc4_32;
    v1 = (struct s_140d1b1a0_32 *)sub_1450aae20(v3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v4 = (struct s_140d1b1a0_35 *)a1->f0x28_64;
        v1 = (struct s_140d1b1a0_32 *)sub_1401ea7b0(*(uint32_u *)(v4->f0x10_64 + 64), v4->f0x28_64);
        if ((uint32_t)(uint64_t)v1 != 0 || a1->f0x1058_8 != 3) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140d1b210(struct s_140d1b210_0 *a1)
{
    uint32_t v1, v4;
    struct s_140d1b210_32 *v2;
    struct s_140d1b210_33 *v3;
    uint64_t v5;
    uint128_t local_38;
    uint8_t local_20[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d1b210_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d1b210_33 *)v2->f0x1080_64;
    if (v3 == NULL || v3->f0xb8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d1b300(v1) != 0) {
        return 0;
    }
    sub_144da3570(local_20);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) {
        if ((uint8_t)sub_144ead890(a1) == 0) {
            v4 = a1->f0x9c_32;
            local_38 = *(uint128_t *)((void *)a1 + 112);
            if ((uint8_t)sub_144f68bd0(&local_38, v4, 47) == 0) {
                v5 = sub_140b2f3d0(a1->f0x9c_32);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_140d1b2d0(struct s_140d1b2d0_0 *a1)
{
    struct s_140d1b2d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d1b2d0_32 *)a1->f0x780_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x28_64 + 4);
    return (v2 != 8) & (v2 != 15);
}

int8_t sub_140d1b300(uint32_t a1)
{
    struct s_140d1b300_32 *v1, *v5;
    uint32_t v2;
    int32_t v3, v6, v9;
    uint64_t v4, v7, v8, v10, v11, v13;
    uint8_t v12;

    v1 = (struct s_140d1b300_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0x3c0_64;
    if ((v2 >> 18) & 1) {
        v3 = v1->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if (__builtin_expect(!!((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 == 0x120000), 0)) {
                    v5 = (struct s_140d1b300_32 *)sub_144f3ea40(v1->f0x650_64, 18);
                    if (v5 == NULL) break;
                    v1 = v5;
                    return (uint8_t)(uint64_t)v1 & 0;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2 >> 13) & 1) {
        v6 = v1->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v7 << 2) + 850) << 16 != 0xd0000) goto continue_140d1b3be;
                v8 = sub_144f3ea40(v1->f0x650_64, 13);
                if (v8 == 0) break;
                v1 = (struct s_140d1b300_32 *)((v8 & 0xffffffffffffff00) | 1);
                return (uint8_t)(uint64_t)v1 & 1;
            continue_140d1b3be:
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if ((v2 >> 27) & 1) {
        v9 = v1->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if (__builtin_expect(!!((uint32_t)*(uint16_u *)((void *)v1 + (v10 << 2) + 850) << 16 == 0x15b0000), 0)) {
                    v8 = sub_144f3ea40(v1->f0x650_64, 347);
                    if (v8 == 0) break;
                    v1 = (struct s_140d1b300_32 *)((v8 & 0xffffffffffffff00) | 1);
                    return (uint8_t)(uint64_t)v1 & 1;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = sub_144f3ea40(v1->f0x650_64, 354);
    v12 = 1;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        return (uint8_t)((v11 & 0xffffffffffffff00) | 1) & v12;
    }
    v13 = sub_144f3ea40(v1->f0x658_64, 354);
    return (uint8_t)((v13 & 0xffffffffffffff00) | (uint8_t)(v13 != 0)) & v12;
}

int8_t sub_140d1b470(struct s_140d1b470_0 *a1)
{
    uint32_t v1;
    struct s_140d1b470_32 *v2;
    struct s_140d1b470_33 *v3;
    uint128_t local_18;

    v1 = a1->f0x9c_32;
    local_18 = *(uint128_t *)((void *)a1 + 112);
    if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_18, v1, 5) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140d1b470_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_140d1b470_32 *)v2->f0x10b0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_140d1b470_33 *)v2->f0x4e0_64;
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144fe0120(a1, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140d1b470_32 *)sub_140d1b500(a1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_140d1b500(struct s_140d1bb00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140d1bb00(a1, 0);
}

uint64_t sub_140d1b510(struct s_140d1b510_0 *a1, struct s_140d1b510_1 *a2)
{
    struct s_140d1b510_32 *v1;
    struct s_140d1b510_33 *v2;
    uint8_t v3, v5, v8, v13, v19, v24, v30, v34, v36, v38, v44;
    uint32_t v4, v42, v48;
    uint64_t v6, v29, v31, v35;
    void *v7, *v11, *v12, *v16, *v17, *v22, *v23, *v27, *v28, *v47, *v49;
    uint16_t v9, v14, v20, v25, v32, v37, v45;
    struct s_140d1b510_34 *v10;
    struct s_140d1b510_35 *v15;
    struct s_140d1b510_41 *v18;
    struct s_140d1b510_36 *v21;
    struct s_140d1b510_37 *v26;
    struct s_140d1b510_38 *v33;
    struct s_140d1b510_39 *v39, *v40, *v41, *v43;
    struct s_140d1b510_40 *v46;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[3];
    uint8_t local_50[3];
    uint8_t local_4c[3];
    uint8_t local_48[3];
    uint8_t local_44[3];

    v1 = (struct s_140d1b510_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140d1b510_33 *)v1->f0x898_64;
    v3 = (v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0);
    if (v3 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    local_58 = 0;
    local_5c = 0;
    v4 = (uint32_t)sub_14074f3b0(a2);
    v5 = (v4 == 3) | ((v4 & 0xfffffffd) == 0);
    sub_140d1bc90(v2, &local_58, &local_5c, v5);
    v6 = sub_140d1bab0(a2->f0x9c_32, v2->f0x9c_32, v2->f0xfa_8);
    v7 = (void *)a1 + 704;
    sub_140d1b0b0(v7, local_44, 0x737e6262);
    v8 = *(uint8_t *)&local_44[2];
    if (v8 != 0) {
        v9 = *(uint16_u *)local_44;
        if (v9 != 0 && v2->f0xfa_8 != 8) {
            *(uint16_u *)local_74 = v9;
            *(uint8_t *)&local_74[2] = v8;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v7, local_70, local_74);
            v10 = *(ptr_u *)&local_70[8];
            if (v10 != NULL) {
                if ((uint8_t)VCALL(v10, 0)(v10, 0xbdd7e983)   == 0) {
                    v11 = *(ptr_u *)local_70;
                    *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v12 = *(ptr_u *)local_70;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    v10->f0x18_8 = 0;
                    a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                }
            }
        }
    }
    sub_140d1b0b0(v7, local_48, 0xd62950f2);
    v13 = *(uint8_t *)&local_48[2];
    if (v13 != 0) {
        v14 = *(uint16_u *)local_48;
        if (v14 != 0) {
            *(uint16_u *)local_74 = v14;
            *(uint8_t *)&local_74[2] = v13;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v7, local_70, local_74);
            v15 = *(ptr_u *)&local_70[8];
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                if ((uint8_t)VCALL(v15, 0)(v15, 0xbdd7e983)   == 0) {
                    v16 = *(ptr_u *)local_70;
                    *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v17 = *(ptr_u *)local_70;
                    *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
                    if ((uint8_t)v6 != 0) {
                        v18 = (struct s_140d1b510_41 *)sub_1450572a0(v2->f0x9c_32);
                        if (v18 == NULL) {
                            v15->f0x18_8 = 0;
                            a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        } else if ((v18->f0x10_8 & 4) != 0) {
                            v15->f0x18_8 = 0;
                            a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        } else {
                            VCALL(v15, 10)(v15, local_58);
                            a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                        }
                    } else {
                        v15->f0x18_8 = 0;
                        a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                    }
                }
            }
        }
    }
    sub_140d1b0b0(v7, local_4c, 0xd4e417bb);
    v19 = *(uint8_t *)&local_4c[2];
    if (v19 != 0) {
        v20 = *(uint16_u *)local_4c;
        if (v20 != 0) {
            *(uint16_u *)local_74 = v20;
            *(uint8_t *)&local_74[2] = v19;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v7, local_70, local_74);
            v21 = *(ptr_u *)&local_70[8];
            if (v21 != NULL) {
                if ((uint8_t)VCALL(v21, 0)(v21, 0xbdd7e983)   == 0) {
                    v22 = *(ptr_u *)local_70;
                    *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v23 = *(ptr_u *)local_70;
                    *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
                    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                        VCALL(v21, 10)(v21, local_5c);
                    } else {
                        v21->f0x18_8 = 0;
                    }
                    a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                }
            }
        }
    }
    sub_140d1b0b0(v7, local_50, 0x7642d7da);
    v24 = *(uint8_t *)&local_50[2];
    if (v24 != 0) {
        v25 = *(uint16_u *)local_50;
        if (v25 != 0) {
            *(uint16_u *)local_74 = v25;
            *(uint8_t *)&local_74[2] = v24;
            *(uint8_t *)&local_74[3] = 0;
            sub_140d1b010(v7, local_70, local_74);
            v26 = *(ptr_u *)&local_70[8];
            if (v26 != NULL) {
                if ((uint8_t)VCALL(v26, 0)(v26, 0xbdd7e983)   == 0) {
                    v27 = *(ptr_u *)local_70;
                    *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v28 = *(ptr_u *)local_70;
                    *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                    if (__builtin_expect(!!((uint8_t)v6 != 0 && v2->f0xfa_8 == 8 && v4 <= 3 && v4 != 1), 0)) {
                        VCALL(v26, 10)(v26, local_58);
                    } else {
                        v26->f0x18_8 = 0;
                    }
                    a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                }
            }
        }
    }
    v29 = sub_140d1b0b0(v7, local_54, 0x9a13eb37);
    v30 = *(uint8_t *)&local_54[2];
    v31 = (v29 & 0xffffffffffffff00) | v30;
    if (v30 != 0) {
        v32 = *(uint16_u *)local_54;
        if (v32 != 0) {
            *(uint16_u *)local_74 = v32;
            *(uint8_t *)&local_74[2] = v30;
            *(uint8_t *)&local_74[3] = 0;
            v31 = sub_140d1b010(v7, local_70, local_74);
            v33 = *(ptr_u *)&local_70[8];
            if (v33 != NULL) {
                if ((uint8_t)VCALL(v33, 0)(v33, 0xbdd7e983)   == 0) {
                    v31 = *(uint64_u *)local_70;
                    *(uint32_u *)v31 = *(uint32_u *)v31 - 1;
                } else {
                    a1->f0x2e8_32 = a1->f0x2e8_32 + 1;
                    v31 = *(uint64_u *)local_70;
                    *(uint32_u *)v31 = *(uint32_u *)v31 - 1;
                    if (__builtin_expect(!!((uint8_t)v6 != 0 && v2->f0xfa_8 == 8), 0)) {
                        v31 = VCALL(v33, 10)(v33, *(uint32_u *)(v5 != 0 ? (uint64_t)&local_5c : (uint64_t)&local_58));
                    } else {
                        v33->f0x18_8 = 0;
                    }
                    a1->f0x2e8_32 = a1->f0x2e8_32 - 1;
                }
            }
        }
    }
    v34 = *(uint8_t *)&g_147453cc1;
    v1 = (struct s_140d1b510_32 *)((v31 & 0xffffffffffffff00) | v34);
    if (v34 == 0) {
        return (uint64_t)v1;
    }
    if ((v34 & 1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d1b0b0)(v7, local_74, 0xf9c7a4c0,   &v35);
        v36 = *(uint8_t *)&local_74[2];
        v37 = *(uint16_u *)local_74;
        v38 = v36 != 0;
        if (((v37 != 0) & v38) != 1) {
            v39 = (struct s_140d1b510_39 *)((v35 & 0xffffffffffffff00) | v38);
            v1 = (struct s_140d1b510_32 *)(((uint64_t)v39 & 0xffffffffffffff00) | *(uint8_t *)&g_147453cc1);
        } else {
            sub_142246b60(v7, local_70, v37, v36);
            v40 = *(ptr_u *)&local_70[8];
            if (__builtin_expect(!!((((uint8_t)v6 ^ 1) | (v40 == NULL)) != 0), 0)) {
                if (v40 != NULL) {
                    v41 = *(ptr_u *)local_70;
                    v41->f0x0_32 = v41->f0x0_32 - 1;
                    v1 = (struct s_140d1b510_32 *)(((uint64_t)v41 & 0xffffffffffffff00) | *(uint8_t *)&g_147453cc1);
                } else {
                    v1 = (struct s_140d1b510_32 *)(((uint64_t)v40 & 0xffffffffffffff00) | *(uint8_t *)&g_147453cc1);
                }
            } else {
                v42 = *(uint8_t *)&g_147453cc2;
                v40->f0x28_8 = 1;
                v40->f0x29_16 = v42 << 8;
                v40->f0x18_8 = 1;
                v43 = *(ptr_u *)local_70;
                v43->f0x0_32 = v43->f0x0_32 - 1;
                v1 = (struct s_140d1b510_32 *)(((uint64_t)v43 & 0xffffffffffffff00) | *(uint8_t *)&g_147453cc1);
            }
        }
    }
    if (((uint8_t)(uint64_t)v1 & 2) != 0) {
        sub_140d1b0b0(v7, local_74, 0xd8864fa1);
        v44 = *(uint8_t *)&local_74[2];
        v45 = *(uint16_u *)local_74;
        if (__builtin_expect(!!(((v45 != 0) & (v44 != 0)) == 1), 1)) {
            sub_142246b60(v7, local_70, v45, v44);
            v46 = *(ptr_u *)&local_70[8];
            if ((((uint8_t)v6 ^ 1) | (v46 == NULL)) != 0) {
                if (v46 != NULL) {
                    v47 = *(ptr_u *)local_70;
                    *(uint32_u *)v47 = *(uint32_u *)v47 - 1;
                }
            } else {
                v48 = *(uint8_t *)&g_147453cc2;
                v46->f0x28_8 = 1;
                v46->f0x29_16 = v48 << 8;
                v46->f0x18_8 = 1;
                v49 = *(ptr_u *)local_70;
                *(uint32_u *)v49 = *(uint32_u *)v49 - 1;
            }
        }
    }
    *(uint8_t *)&g_147453cc1 = 0;
    *(uint8_t *)&g_147453cc2 = 0;
    return 0;
}

int8_t sub_140d1bab0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0 || (a3 <= 14 && ((uint32_t)0x718c >> ((uint32_t)a3 & 0x1f)) & 1) || (uint8_t)(a3 - 9) < 3) {
        if (__builtin_expect(!!((uint8_t)sub_144eb36c0(a2, 1) != 0), 0)) {
            v1 = sub_140b2f3a0(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_140d1bb00(struct s_140d1bb00_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v11;
    uint64_t v2, v16;
    struct s_140d1bb00_32 *v3;
    struct s_140d1bb00_33 *v5;
    struct s_140d1bb00_34 *v6;
    struct s_140d1bb00_35 *v7;
    struct s_140d1bb00_36 *v8;
    uint8_t v9, v13, v15;
    struct s_140d1c240_2 *v10;
    struct s_140d1bb00_37 *v12;
    struct s_140d1bb00_38 *v14;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144f3a1d0(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140d1bb00_32 *)sub_1450975b0(v2 + 5136, a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140d1bb00_33 *)sub_144da6540(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_140d1bb00_34 *)v5->f0x10c8_64;
    }
    v7 = (struct s_140d1bb00_35 *)sub_144da6540(v4);
    if (v7 == NULL || v6 == NULL) {
        return 0;
    }
    v8 = (struct s_140d1bb00_36 *)v7->f0x10b0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = 1;
    if (v8->f0x15f0_8 != 0 || v8->f0x15f2_8 != 0 || v8->f0x15f3_8 != 0) {
        return v9;
    }
    v10 = (struct s_140d1c240_2 *)v8->f0xf70_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = v6->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v11, v6->f0x1010_8) != 0) {
            v10 = (struct s_140d1c240_2 *)sub_144de7c70(v11);
            if (v10 != NULL) {
                rbp = v11;
                goto L_b17;
            }
        }
        v10 = (struct s_140d1c240_2 *)v8->f0x4e0_64;
        if (v10 == NULL) {
            return 0;
        }
        rbp = v11;
    }
L_b17:
    v12 = (struct s_140d1bb00_37 *)v3->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v12, 44) != 0), 0)) {
        v13 = v3->f0x14_32 == *(uint32_u *)(v12->f0x28_64 + 56);
    } else {
        v13 = 1;
    }
    v14 = (struct s_140d1bb00_38 *)sub_144fa1860(v4);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = (v14->f0xe6f_8 & 0x20) >> 5;
    }
    if ((v13 | v15) == 1) {
        v16 = sub_140d1c240(a1, v12->f0x28_64, v10);
        if ((uint8_t)v16 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140d1bc90(struct s_140d1bc90_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_140d1bc90_33 *v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v16, v17, v18, v26, v27, v28, v36, v37, v38;
    struct s_144e409c0_0 *v5;
    struct s_140d1bc90_42 *v9;
    uint32_t v10, v12, v20, v22, v30, v32, v40, v42;
    int64_t v11, v21, v31, v41;
    struct s_140d1bc90_43 *v13;
    struct s_140d1bc90_45 *v14;
    struct s_144e409c0_0 *v15;
    struct s_140d1bc90_46 *v19;
    struct s_140d1bc90_47 *v23;
    struct s_140d1bc90_49 *v24;
    struct s_144e409c0_0 *v25;
    struct s_140d1bc90_38 *v29;
    struct s_140d1bc90_39 *v33;
    struct s_140d1bc90_41 *v34;
    struct s_144e409c0_0 *v35;
    struct s_140d1bc90_34 *v39;
    struct s_140d1bc90_35 *v43;
    struct s_140d1bc90_37 *v44;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d1bc90_33 *)sub_1450572a0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 4) != 0) {
        v3 = (a1->f0xfa_8 != 8) | a4;
        ((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(v1,   &v4);
        if (!(as_f32((uint32_t)v4) > 0.8f)) {
            if (!(as_f32((uint32_t)v4) > 0.4f)) {
                if (!(as_f32((uint32_t)v4) > 0.2f)) {
                    *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x24edc873 : 0x58132ff3;
                    v5 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                    if (v5 == NULL) {
                        v6 = 0;
                    } else {
                        sub_144e409c0(v5, &local_58);
                        v6 = local_58;
                    }
                    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                        return;
                    }
                    v9 = (struct s_140d1bc90_42 *)sub_14515d910(a1->f0x9c_32);
                    if (v9 == NULL) {
                        *(uint32_u *)a3 = 0x58132ff3;
                        return;
                    }
                    v10 = v9->f0x94_32;
                    if (v10 < 1) {
                        *(uint32_u *)a3 = 0x58132ff3;
                        return;
                    }
                    v11 = 0;
                    v12 = v10;
                    do {
                        v13 = *(ptr_u *)(v9->f0x98_64 + (v11 << 3));
                        if (v13 == NULL) goto continue_b57;
                        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v14 = (struct s_140d1bc90_45 *)v13->f0x1188_64;
                        if (v14 == NULL) {
                            v14 = *(ptr_u *)&g_14a01fe40;
                        }
                        if (v14->f0x60_32 != 0) {
                            *(uint32_u *)a3 = 0xead4bcef;
                            return;
                        }
                        v12 = v9->f0x94_32;
                    continue_b57:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                    *(uint32_u *)a3 = 0x58132ff3;
                } else {
                    *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x5c9729e1 : 0xae0899e9;
                    v15 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        sub_144e409c0(v15, &local_58);
                        v16 = local_58;
                    }
                    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                        v19 = (struct s_140d1bc90_46 *)sub_14515d910(a1->f0x9c_32);
                        if (v19 == NULL) {
                            *(uint32_u *)a3 = 0xae0899e9;
                            return;
                        }
                        v20 = v19->f0x94_32;
                        if (v20 < 1) {
                            *(uint32_u *)a3 = 0xae0899e9;
                            return;
                        }
                        v21 = 0;
                        v22 = v20;
                        do {
                            v23 = *(ptr_u *)(v19->f0x98_64 + (v21 << 3));
                            if (v23 == NULL) goto continue_b71;
                            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(&g_14a01fe50);
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v24 = (struct s_140d1bc90_49 *)v23->f0x1188_64;
                            if (v24 == NULL) {
                                v24 = *(ptr_u *)&g_14a01fe40;
                            }
                            if (v24->f0x60_32 != 0) {
                                *(uint32_u *)a3 = 0xaa983871;
                                return;
                            }
                            v22 = v19->f0x94_32;
                        continue_b71:
                            v21 = v21 + 1;
                        } while (v21 < v22);
                        *(uint32_u *)a3 = 0xae0899e9;
                    } else {
                        *(uint32_u *)a3 = 0x947a9c1a;
                    }
                }
            } else {
                *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0xb1f79941 : 0x5c65a15;
                v25 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    v26 = 0;
                } else {
                    sub_144e409c0(v25, &local_58);
                    v26 = local_58;
                }
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) {
                    v29 = (struct s_140d1bc90_38 *)sub_14515d910(a1->f0x9c_32);
                    if (v29 == NULL) {
                        *(uint32_u *)a3 = 0x5c65a15;
                        return;
                    }
                    v30 = v29->f0x94_32;
                    if (v30 < 1) {
                        *(uint32_u *)a3 = 0x5c65a15;
                        return;
                    }
                    v31 = 0;
                    v32 = v30;
                    do {
                        v33 = *(ptr_u *)(v29->f0x98_64 + (v31 << 3));
                        if (v33 == NULL) goto continue_b41;
                        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v34 = (struct s_140d1bc90_41 *)v33->f0x1188_64;
                        if (v34 == NULL) {
                            v34 = *(ptr_u *)&g_14a01fe40;
                        }
                        if (v34->f0x60_32 != 0) {
                            *(uint32_u *)a3 = 0x8d450c85;
                            return;
                        }
                        v32 = v29->f0x94_32;
                    continue_b41:
                        v31 = v31 + 1;
                    } while (v31 < v32);
                    *(uint32_u *)a3 = 0x5c65a15;
                } else {
                    *(uint32_u *)a3 = 0x6692549a;
                }
            }
        } else {
            *(uint32_u *)a2 = v3 != 0 ? (uint32_t)0x4f208c92 : 0x84d6ce11;
            v35 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v35 == NULL) {
                v36 = 0;
            } else {
                sub_144e409c0(v35, &local_58);
                v36 = local_58;
            }
            v37 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
                v39 = (struct s_140d1bc90_34 *)sub_14515d910(a1->f0x9c_32);
                if (v39 == NULL) {
                    *(uint32_u *)a3 = 0x84d6ce11;
                    return;
                }
                v40 = v39->f0x94_32;
                if (v40 < 1) {
                    *(uint32_u *)a3 = 0x84d6ce11;
                    return;
                }
                v41 = 0;
                v42 = v40;
                do {
                    v43 = *(ptr_u *)(v39->f0x98_64 + (v41 << 3));
                    if (v43 == NULL) goto continue_b22;
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(&g_14a01fe50);
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v44 = (struct s_140d1bc90_37 *)v43->f0x1188_64;
                    if (v44 == NULL) {
                        v44 = *(ptr_u *)&g_14a01fe40;
                    }
                    if (v44->f0x60_32 != 0) {
                        *(uint32_u *)a3 = 0xd6f00731;
                        return;
                    }
                    v42 = v39->f0x94_32;
                continue_b22:
                    v41 = v41 + 1;
                } while (v41 < v42);
                *(uint32_u *)a3 = 0x84d6ce11;
            } else {
                *(uint32_u *)a3 = 0x63202313;
            }
        }
    } else {
        *(uint32_u *)a2 = 0x13f5330f;
        *(uint32_u *)a3 = 0x13f5330f;
    }
    return;
}
