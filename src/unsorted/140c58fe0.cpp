#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004330.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140006bb0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14017c310.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402651e0.h"
#include "unsorted/1402e5170.h"
#include "unsorted/140301860.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040c570.h"
#include "unsorted/14040c660.h"
#include "unsorted/140437800.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140465670.h"
#include "unsorted/14046ac80.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404f8590.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140624d20.h"
#include "unsorted/140876f40.h"
#include "unsorted/14088fa20.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a4d440.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/140e5b240.h"
#include "unsorted/140fc6050.h"
#include "unsorted/140fc7590.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/1412a8530.h"
#include "unsorted/141476620.h"
#include "unsorted/141734050.h"
#include "unsorted/141911590.h"
#include "unsorted/141f93a80.h"
#include "unsorted/141f93c00.h"
#include "unsorted/143411030.h"
#include "unsorted/14399eff0.h"
#include "unsorted/143c7d5b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd1920.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aa10.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145097680.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145118560.h"
#include "unsorted/14519f120.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145255c10.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452be290.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145311f50.h"
#include "unsorted/1453b2fa0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454164a0.h"
#include "unsorted/145449c70.h"
#include "unsorted/1454a3da0.h"
#include "unsorted/145579690.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d9a860.h"

uint64_t sub_140c58fe0(struct s_140c58fe0_0 *a1, uint128_t a2)
{
    struct s_140c58fe0_32 *v1;
    uint8_t v2, v6, v7;
    uint64_t v3, v5, v8;
    void *v4;
    uint8_t local_78[64];

    v1 = (struct s_140c58fe0_32 *)a1->f0x0_64;
    v2 = a1->f0x450_8;
    v3 = sub_144e52850(v1->f0x9c_32);
    a1->f0x450_8 = (v2 & 0xfb) | (uint8_t)(v3 << 2);
    if (((uint8_t)v3 & ((v2 & 4) >> 2)) != 0) {
        return v3;
    }
    v4 = ((char *)((void *)a1)) + 1112;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = sub_140c59440(a1, v1);
    v6 = a1->f0x450_8;
    v7 = v6 & 4;
    if (__builtin_expect(!!(v7 != 0 || (uint8_t)v5 == (uint8_t)((v6 & 2) == 0)), 0)) {
        sub_140c5a9c0(a1, (uint64_t)(v7 >> 2) * 3 + 2, 0);
        if (a1->f0x2d0_16 != 0) {
            a1->f0x450_8 = a1->f0x450_8 | 0x40;
        }
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        sub_140c59120(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1401013c0_1 *)(local_78)));
        v8 = sub_140c592d0(((struct s_1401013c0_1 *)(local_78)));
        if (a1->f0x44c_32 != (uint32_t)v8) {
            sub_140c5a9c0(a1, 6, ((struct s_1401013c0_1 *)(local_78)));
        }
    }
    sub_1454a3da0(a1);
    sub_140c59610(a1, a2);
    sub_140c59e20(a1);
    sub_140c5a2b0(a1, (uint8_t)v5);
    v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
    return v3;
}

void sub_140c59120(uint32_t a1, struct s_140c59130_0 *a2)
{
    sub_140c59130(a2, a1); return;
}

void sub_140c59130(struct s_140c59130_0 *a1, uint32_t a2)
{
    struct s_140c59130_32 *v1;
    int32_t v2, v5;
    void *v3, *v11;
    uint64_t v4, v7, v14, v15;
    uint32_t v6, v9, v10;
    struct s_140c59130_33 *v8;
    struct s_144f3ea40_0 *v12;
    struct s_145311de0_0 *v13;
    struct s_140e5e070_0 *v16;
    struct s_140c59130_34 *v17;

    v1 = (struct s_140c59130_32 *)sub_144da10f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_145118560(a1); return;
    }
    v2 = v1->f0x1a4_32;
    if (v2 >= 1) {
        v3 = ((char *)((void *)v1)) + 424;
        v4 = v2;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + 4);
            if (((uint32_t)v5 & 0x7fffffff) != 0x6f175677) goto continue_140c59172;
            if (v5 < 0) break;
            v6 = *(uint32_u *)(((char *)(v3)) + 8);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) break;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) break;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) break;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) break;
            sub_145224ba0(a1, ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)), 1); return;
        continue_140c59172:
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v12 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v13 = (struct s_145311de0_0 *)sub_140c592c0(v12);
    if (v13 != NULL) {
        v14 = ((uint64_t)(sub_145311de0(v13)));
    } else {
        v15 = sub_144f3ea40(v12, 338);
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v16 = (struct s_140e5e070_0 *)sub_144f3ea40(v12, 343);
            if (v16 != NULL) {
                sub_140e5dff0(v16, a1); return;
            }
            sub_145118560(a1); return;
        }
        v14 = v15 + 336;
    }
    v17 = (struct s_140c59130_34 *)sub_144edcb00(((void *)(v14)));
    *(uint128_t *)a1 = *(uint128_t *)v17;
    a1->f0xd_64 = v17->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v17)) + 24)));
    a1->f0x30_64 = v17->f0x30_64;
    return;
}

uint64_t sub_140c592c0(struct s_144f3ea40_0 *a1)
{
    return sub_144f3ea40(a1, 398);
}

int32_t sub_140c592d0(struct s_140c592d0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!((uint8_t)sub_145311e80(a1) != 0), 1)) {
        v1 = a1->f0x10_32;
        v2 = (int32_t)(v1 << 25) >> 25;
        local_24 = v2;
        v3 = sub_144dd1920(&local_24, 4, 0);
        v4 = (uint32_t)v3;
        if (__builtin_expect(!!(((uint8_t)v1 & 0x7f) != 0), 0)) {
            v5 = v2 - 1;
            if (__builtin_expect(!!(v5 > 3), 1)) {
                v6 = v4 * 9;
                return ((v6 >> 11) ^ v6) * 0x8001;
            }
            switch ((uint64_t)v5) {
            case 0:
                local_28 = a1->f0x28_32;
                v7 = (uint64_t)&local_28;
                v8 = (uint32_t)sub_144dd1920(((void *)(v7)), 4, v4);
                break;
            case 1:
                v9 = a1->f0x28_32;
                if (sub_144dd0bd0(v9) != 0) {
                    local_28 = v9;
                    v4 = (uint32_t)sub_144dd1920(&local_28, 4, (uint32_t)v3);
                }
                v8 = (uint32_t)v4;
                break;
            case 2:
                local_28 = a1->f0x28_32;
                v10 = (uint32_t)sub_144dd1920(&local_28, 4, (uint32_t)v3);
                v11 = (uint64_t)a1 + 48;
                v8 = (uint32_t)sub_144dd1920(((void *)(v11)), 4, v10);
                break;
            case 3:
                v12 = sub_144dd1920(a1, 4, (uint32_t)v3);
                v13 = sub_144dd1920(((char *)((void *)a1)) + 4, 4, (uint32_t)v12);
                v14 = sub_144dd1920(((char *)((void *)a1)) + 8, 4, (uint32_t)v13);
                v15 = (uint64_t)a1 + 52;
                v4 = (uint32_t)v14;
                v4 = (uint32_t)sub_144dd1920(((void *)(v15)), 4, v4);
                v6 = v4 * 9;
                return ((v6 >> 11) ^ v6) * 0x8001;
            default:
                __unreachable();
            }
            v16 = sub_144dd1920(a1, 4, v8);
            v14 = sub_144dd1920(((char *)((void *)a1)) + 4, 4, (uint32_t)v16);
            v15 = (uint64_t)a1 + 8;
            v4 = (uint32_t)v14;
            v4 = (uint32_t)sub_144dd1920(((void *)(v15)), 4, v4);
            v6 = v4 * 9;
            return ((v6 >> 11) ^ v6) * 0x8001;
        }
        local_28 = a1->f0x28_32;
        v15 = (uint64_t)&local_28;
        v4 = (uint32_t)sub_144dd1920(((void *)(v15)), 4, v4);
        v6 = v4 * 9;
        return ((v6 >> 11) ^ v6) * 0x8001;
    }
    return 0;
}

int32_t sub_140c59440(struct s_140c59440_0 *a1, struct s_140c59440_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140c59440_32 *v2;
    struct s_140c59440_33 *v3;
    int32_t v6, v8;
    uint64_t v7, v9;
    uint8_t v10, v11, v13;
    struct s_140c59440_35 *v12;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140c59440_32 *)sub_144fa1860(v1);
    v3 = (struct s_140c59440_33 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v2->f0xe58_8 & 0x40) != 0), 1)) {
        return v4;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return v4;
    }
    if (v3 != NULL) {
        v5 = v3->f0x3c0_64;
        if ((v5 >> 23) & 1) {
            v6 = v3->f0x3b8_32;
            if (v6 >= 1) {
                v7 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v7 << 2) + 850) << 16 == 0x1570000) {
                        return v4;
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)v6 != v7);
            }
        }
        if ((v5 >> 29) & 1) {
            v8 = v3->f0x3b8_32;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v9 << 2) + 850) << 16 == 0x19d0000) {
                        return v4;
                    }
                    v9 = v9 + 1;
                } while ((uint64_t)v8 != v9);
            }
        }
    }
    v10 = a1->f0x450_8;
    v11 = v10;
    if ((v10 & 0x10) == 0) {
        if (sub_140a404f0(a1->f0x344_32) == 0) goto L_b11;
    } else if ((v10 & 8) != 0) goto L_b11;
    if ((uint8_t)sub_140c595d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        return v4;
    }
    v11 = a1->f0x450_8;
L_b11:
    if ((v11 & 0x10) == 0) {
        if (sub_140a404f0(a1->f0x344_32) == 0) {
            return 0;
        }
        v12 = (struct s_140c59440_35 *)sub_140a404f0(a1->f0x344_32);
    } else {
        v13 = v11 & 8;
        if (v13 != 0) {
            return 0;
        }
        v12 = (struct s_140c59440_35 *)(v13 == 0 ? (uint64_t)a1 + 584 : 0);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v12->f0x33_8 & 2) >> 1);
}

int8_t sub_140c595d0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144f3aef0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1450e52e0(((void *)(v1 + 16)), 97);
        v2 = *(uint32_u *)&g_14abbef40 - (uint32_t)v3 < 8000;
    }
    return v2;
}

uint64_t sub_140c59610(struct s_140c59610_0 *a1, float a2)
{
    uint8_t v1;
    struct s_140c59610_32 *v2;
    struct s_140c59c70_0 *v3;
    struct s_140c59a00_0 *v4;
    struct s_140c59610_36 *v5;
    uint32_t v6, v7, v12, v21, v22;
    uint128_t v8;
    struct s_140c59610_33 *v9;
    void *v10, *v15;
    uint64_t v11, v13, v14, v17, v19;
    struct s_140c59610_34 *v16;
    struct s_140c59610_35 *v18;
    struct s_140437e10_0 *v20;
    uint8_t local_1a8[60];
    uint128_t local_168;
    uint8_t local_158[258];

    v1 = a1->f0x450_8;
    if ((v1 & 4) == 0) {
        if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
            v2 = (struct s_140c59610_32 *)sub_140a404f0(a1->f0x344_32);
            if (v2 == NULL) goto L_b26;
        } else {
            if ((v1 & 8) != 0) goto L_b26;
            v2 = ((struct s_140c59610_32 *)(((char *)((void *)a1)) + 584));
        }
        if (v2->f0x70_32 != 0) {
            v3 = (struct s_140c59c70_0 *)sub_145311f50(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v3 != NULL) {
                sub_140c59c70(v3);
            }
        }
        v4 = (struct s_140c59a00_0 *)v2->f0x20_64;
        if (v4 == NULL) {
        L_b26:
            v5 = (struct s_140c59610_36 *)sub_14526f780(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v5 == NULL) goto L_b28;
            v4 = (struct s_140c59a00_0 *)v5->f0x15c0_64;
            if (v4 == NULL) goto L_b28;
        }
        if (a1->f0x358_64 != (uint64_t)v4) {
            a1->f0x380_64 = 0;
            a1->f0x388_64 = 0xffffffff00000000;
            a1->f0x358_64 = (uint64_t)v4;
            v6 = *(uint32_u *)&g_14abbef40;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            if (a1->f0x3e0_32 == v7) {
                return v7;
            }
            v8 = (uint128_t)as_u32(a2);
            a1->f0x380_64 = v_fadd32x4((uint128_t)a1->f0x380_64, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            v6 = v7;
        }
        a1->f0x3e0_32 = v6;
        v9 = (struct s_140c59610_33 *)a1->f0x0_64;
        a1->f0x350_64 = (uint64_t)v9;
        v10 = (void *)sub_140c59aa0(v9->f0x9c_32);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            sub_140c59dd0(*(uint32_u *)(a1->f0x0_64 + 156), local_158);
            v11 = (uint64_t)local_158;
        } else {
            local_168 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_168, local_158);
            v11 = (uint64_t)local_158;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 880) = *(uint128_t *)v11;
        *(ptr_u *)local_1a8 = (void *)&g_146202eb8;
        v12 = *(uint32_u *)&g_14abbef40;
        *(uint16_u *)local_158 = 0;
        *(uint8_t *)&local_158[2] = 1;
        *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_158[72] = 0;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_158[112] = 0;
        *(v256_u *)&local_158[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[28] = v256(0, 0, 0, 0);
        if (v12 <= a1->f0x388_32) {
            v13 = 0;
        } else {
            sub_144ed0120(local_158, 0, ((void *)(a1->f0x0_64)));
            sub_144ed0120(local_158, 1, v10);
            v14 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x0_64 + 156))));
            if (v14 == 0) {
                v13 = (uint64_t)local_158;
            } else {
                v15 = (void *)(v14 + 5136);
                v16 = (struct s_140c59610_34 *)sub_140c599a0(((struct s_140407090_0 *)(v15)), 0);
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    v17 = 0;
                } else {
                    v17 = v16->f0x78_64;
                }
                *(ptr_u *)&local_1a8[8] = v16;
                *(uint64_u *)&local_1a8[16] = 0;
                *(uint64_u *)&local_1a8[24] = v17;
                v18 = (struct s_140c59610_35 *)sub_140c599a0(((struct s_140407090_0 *)(v15)), 1);
                if (v18 != NULL) {
                    v19 = v18->f0x78_64;
                } else {
                    v19 = 0;
                }
                *(ptr_u *)&local_1a8[32] = v18;
                *(uint64_u *)&local_1a8[40] = 0;
                *(uint64_u *)&local_1a8[48] = v19;
                sub_144f3aa10(((struct s_144f3aa10_0 *)(local_158)), ((struct class_146202eb8 *)(local_1a8)));
                v13 = (uint64_t)local_158;
            }
        }
        a1->f0x360_64 = v13;
        a1->f0x3b4_32 = 0;
        v20 = (struct s_140437e10_0 *)sub_140c59ae0(v4, ((struct s_140c59ae0_1 *)(((char *)((void *)a1)) + 848)));
        if (a1->f0x360_64 != 0) {
            v21 = (uint32_t)sub_140c59a00(v4, a1->f0x38c_32) + v12;
            a1->f0x388_32 = v21;
            v20 = (struct s_140437e10_0 *)(uint64_t)v21;
        }
        v22 = a1->f0x3b4_32;
        if (__builtin_expect(!!(v22 == 0), 1)) {
            return (uint64_t)v20;
        }
        v20 = (struct s_140437e10_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        if (v20 == NULL) {
            return (uint64_t)v20;
        }
        v20 = (struct s_140437e10_0 *)sub_140437e10(v20, v22, 0);
        return (uint64_t)v20;
    }
L_b28:
    a1->f0x3e0_32 = 0;
    a1->f0x398_32 = 0xffffffff;
    a1->f0x380_64 = 0;
    a1->f0x388_64 = 0xffffffff00000000;
    a1->f0x358_64 = 0;
    return 0;
}

uint64_t sub_140c599a0(struct s_140c599a0_0 *a1, uint32_t a2)
{
    struct s_140c599a0_32 *v1;

    v1 = (struct s_140c599a0_32 *)sub_145097680(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x8_64 != 0) {
            if (v1->f0x10_64 != 0) {
                return sub_140c599e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 8)));
            }
        }
    }
    return 0;
}

uint64_t sub_140c599e0(struct s_140c599e0_0 *a1, struct s_140c59a30_1 *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140c59a30(a1->f0x9c_32, a2);
}

int32_t sub_140c59a00(struct s_140c59a00_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    if (a1->f0x10_16 > a2) {
        v1 = *(uint32_u *)(a1->f0x8_64 + (uint64_t)a2 * 48 + 36);
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return v1;
        }
    }
    v2 = a1->f0x18_32;
    return ~(v2 >> 31) & v2;
}

uint64_t sub_140c59a30(uint32_t a1, struct s_140c59a30_1 *a2)
{
    struct s_140c59a30_32 *v1;
    struct s_140c59a30_33 *v2;

    if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
        v1 = (struct s_140c59a30_32 *)sub_1450ab0d0(a1);
        if (v1 != NULL) {
            v2 = (struct s_140c59a30_33 *)v1->f0x10_64;
            return ((uint64_t)(sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), a2)));
        }
    }
    return 0;
}

void *sub_140c59a70(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_1454164a0(a1, a2, a3);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x4dd307d3)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_140c59aa0(uint32_t a1)
{
    void *v1;
    uint8_t local_58[44];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_140c59120(a1, ((struct s_1401013c0_1 *)(local_58)));
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144f200a0(*(uint32_u *)&local_58[40]);
    }
    return v1;
}

uint64_t sub_140c59ae0(struct s_140c59ae0_0 *a1, struct s_140c59ae0_1 *a2)
{
    int16_t v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6;
    struct class_146600350 *v7, *v8, *v9;

    v1 = a1->f0x10_16;
    if (a2->f0x10_64 == 0 || v1 == 0) {
        v2 = a2->f0x3c_32;
        if (v2 >= v1) {
            return v2;
        }
        return sub_140c59bb0(((struct s_140c59bb0_0 *)((uint64_t)v2 * 48 + a1->f0x8_64)), a2);
    }
    v3 = a2->f0x3c_32;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x8_64 + v4;
        v7 = ((struct class_146600350 *)(*(ptr_u *)(v6 + 8)));
        v8 = ((struct class_146600350 *)(*(ptr_u *)v6));
        v9 = (struct class_146600350 *)(v3 != v5 ? (uint64_t)v8 : (v7 == NULL ? (uint64_t)v8 : (uint64_t)v7));
        if (v9 == NULL) break;
        if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(a2->f0x10_64))) != 0) break;
        v5 = v5 + 1;
        if (v1 == v5) {
            v2 = a2->f0x3c_32;
            if (v2 >= v1) {
                return v2;
            }
            return sub_140c59bb0(((struct s_140c59bb0_0 *)((uint64_t)v2 * 48 + a1->f0x8_64)), a2);
        }
        v4 = v4 + 48;
    }
    if (a2->f0x3c_32 != (uint32_t)v5) {
        a2->f0x3c_32 = v5;
        a2->f0x40_32 = 0xffffffff;
        a2->f0x34_32 = 0;
        a2->f0x64_32 = *(uint32_u *)(v6 + 32);
    }
    v2 = a2->f0x3c_32;
    if (__builtin_expect(!!(v2 >= v1), 1)) {
        return v2;
    }
    return sub_140c59bb0(((struct s_140c59bb0_0 *)((uint64_t)v2 * 48 + a1->f0x8_64)), a2);
}

double sub_140c59bb0(struct s_140c59bb0_0 *a1, struct s_140c59bb0_1 *a2)
{
    float v1, v6, v8;
    uint32_t v2, v10, v12;
    uint128_t v3;
    uint16_t v4;
    struct s_140c59bb0_32 *v5;
    uint64_t v7, v11;
    uint8_t v9;

    v1 = a1->f0x28_f32;
    v2 = a2->f0x34_32;
    if (!(0.0f > v1)) {
        v3 = fmodf(v2, v1);
    } else {
        v3 = v2;
    }
    v4 = a1->f0x18_16;
    if (v4 == 0) {
        a2->f0x48_32 = 0xffffffff;
        return as_f64((uint64_t)v3);
    }
    v5 = (struct s_140c59bb0_32 *)a1->f0x10_64;
    v6 = 0.0f;
    v7 = 0;
    for (;;) {
        v8 = v5->f0x24_f32;
        if (0.0f > v8) break;
        v6 = v8 + v6;
        if (v6 > as_f32((uint32_t)v3)) break;
        v7 = v7 + 1;
        if (v4 == v7) {
            a2->f0x48_32 = 0xffffffff;
            return as_f64((uint64_t)v3);
        }
        v5 = ((struct s_140c59bb0_32 *)(((char *)((void *)v5)) + 40));
    }
    v9 = v5->f0x20_8;
    v10 = v5->f0x8_32;
    a2->f0x44_64 = v5->f0x0_64;
    a2->f0x4c_32 = v10;
    a2->f0x60_8 = v9;
    v11 = v5->f0x10_64;
    a2->f0x50_64 = v11;
    a2->f0x58_64 = v5->f0x18_64;
    if (__builtin_expect(!!(a2->f0x40_32 != (uint32_t)v7), 0)) {
        v12 = v5->f0xc_32;
        if (v12 != 0) {
            a2->f0x64_32 = v12;
        }
    }
    a2->f0x40_32 = v7;
    return as_f64((uint64_t)(uint128_t)v11);
}

uint128_t sub_140c59c70(struct s_140c59c70_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_140c59c70_32 *v2;
    bool v6;
    void *v8, *v9;
    struct s_1405bd7b0_1 *v10;
    uint128_t v11;

    if (__builtin_expect(!!(a1->f0x2c0_64 == 0), 1)) {
        v1 = a1->f0x8_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c34090)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf40));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_14653d5e0 *)((struct class_14653d5e0 *)v9))->ctor(((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)));
                a1->f0x2c0_64 = (uint64_t)v9;
                v10 = (struct s_1405bd7b0_1 *)sub_1403744e0(((char *)((void *)a1)) + 2064);
                if ((uint8_t)sub_145311e80(v10) != 0) {
                    sub_141734050(((struct class_14653d5e0 *)(v9)), v10);
                }
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147c34090,   &v11);
                if (a1->f0x2c0_64 != 0) goto L_b11;
                return v11;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b11:
    sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1600))), a1);
    sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1616))), a1);
    sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1624))), a1);
    return sub_1453b2fa0(((struct class_146377de0 *)(a1)));
}

void sub_140c59dd0(uint32_t a1, void *a2)
{
    uint8_t local_58[64];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_140c59120(a1, ((struct s_1401013c0_1 *)(local_58)));
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0), 0)) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_58)), a2);
    } else {
        *(uint128_t *)a2 = 0;
    }
    return;
}

uint64_t sub_140c59e20(struct s_140c59e20_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v24;
    struct s_140c59e20_32 *v2;
    struct s_140c59e20_34 *v3;
    uint64_t v4, v7, v8, v13, v27;
    uint16_t v5;
    struct s_140c59e20_36 *v6;
    void *v9, *v10, *v28, *v30;
    int32_t v11, v12, v17, v18, v19, v23, v29, v38;
    struct s_140c59e20_33 *v14, *v20, *v31;
    float v15, v21, v25;
    struct s_140c59e20_35 *v16, *v22;
    struct s_140c59e20_37 *v26;
    uint128_t v32, v33, v34, v35, v36;
    struct s_140c59e20_40 *v37;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x450_8;
    v2 = (struct s_140c59e20_32 *)((rax & 0xffffffffffffff00) | v1);
    if ((v1 & 4) != 0) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!((v1 & 0x10) != 0), 1)) {
        if ((v1 & 8) != 0) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_140c59e20_32 *)(((char *)((void *)a1)) + 584));
    } else {
        v2 = (struct s_140c59e20_32 *)sub_140a404f0(a1->f0x344_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_140c59e20_34 *)sub_14526f780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x1880_64;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    *(ptr_u *)&local_158[56] = v3;
    v5 = v2->f0x68_16;
    *(uint64_u *)&local_158[40] = v4;
    if (v5 == 0) {
        v6 = (struct s_140c59e20_36 *)(uint64_t)v5;
    } else {
        v7 = *(uint64_u *)&local_158[40];
        *(uint64_u *)&local_158[48] = v7 + 0x2a030;
        *(uint64_u *)&local_158[72] = v7 + 0x7680;
        *(uint64_u *)&local_158[64] = v7 + 32;
        v8 = 0;
        do {
            v9 = (void *)v2->f0x60_64;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[16] = 0x412000000001ffff;
            *(uint64_u *)&local_158[24] = 0;
            v10 = ((char *)(v9)) + v8;
            v11 = *(uint32_u *)(((char *)(v10)) + 16) - 1;
            if (v11 > 3) {
                v12 = 0;
                v13 = 0;
            } else {
                switch ((uint64_t)v11) {
                case 0:
                    v14 = (struct s_140c59e20_33 *)a1->f0x0_64;
                    local_108 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_108, local_158);
                    v15 = *(float_u *)(((char *)(v10)) + 8);
                    v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                    *(uint32_u *)&local_158[20] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v15));
                    *(uint32_u *)&local_158[24] = 3;
                    v12 = ((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32;
                    v13 = (uint64_t)local_158;
                    break;
                case 1:
                    v6 = ((struct s_140c59e20_36 *)(*(ptr_u *)(*(uint64_u *)&local_158[56] + 7144)));
                    if (v6 == NULL) goto continue_b27;
                    *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v6)) + 16);
                    *(uint32_u *)&local_158[20] = *(uint32_u *)(((char *)((void *)v6)) + 36);
                    v17 = *(uint32_u *)(((char *)((void *)v6)) + 68);
                    v18 = *(uint32_u *)(((char *)((void *)v6)) + 232);
                    *(uint32_u *)&local_158[24] = (v17 > v18 ? v17 : v18) << 1;
                    v19 = *(uint32_u *)(((char *)((void *)v6)) + 32);
                    *(uint32_u *)&local_158[28] = v19;
                    v12 = v19;
                    v13 = (uint64_t)local_158;
                    break;
                case 2:
                    v6 = (struct s_140c59e20_36 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
                    if (v6 == NULL) goto continue_b27;
                    v20 = (struct s_140c59e20_33 *)v6->f0x8a8_64;
                    if (v20 == NULL) goto continue_b27;
                    local_f8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                    sub_144dc3790(&local_f8, local_158);
                    v21 = *(float_u *)(((char *)(v10)) + 8);
                    v22 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
                    *(uint32_u *)&local_158[20] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v21), u128(0x40c0000040c00000, 0x40c0000040c00000), (uint128_t)as_u32(v21));
                    *(uint32_u *)&local_158[24] = 20;
                    v12 = ((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32;
                    v13 = (uint64_t)local_158;
                    break;
                case 3:
                    *(uint128_t *)local_158 = *(uint128_t *)*(uint64_u *)&local_158[48];
                    v23 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_158));
                    v24 = ~(uint8_t)v23;
                    if (__builtin_expect(!!((v24 & 7) == 0), 0)) {
                        v6 = (struct s_140c59e20_36 *)(((uint64_t)v23 & 0xffffffffffffff00) | v24);
                        goto continue_b27;
                    }
                    v25 = *(float_u *)(((char *)(v10)) + 8);
                    v26 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499748e8));
                    v27 = *(uint64_u *)&local_158[40];
                    *(uint32_u *)&local_158[20] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v25), u128(0x4170000041700000, 0x4170000041700000), (uint128_t)as_u32(v25));
                    *(uint32_u *)&local_158[24] = 25;
                    v12 = (v27 - v26->f0x0_64) / v26->f0x8_32;
                    v13 = (uint64_t)local_158;
                    break;
                default:
                    __unreachable();
                }
            }
            v28 = ((char *)(v10)) + 12;
            v29 = *(uint32_u *)v28;
            if (((uint8_t)v29 & 1) == 0) {
                v6 = (struct s_140c59e20_36 *)(uint64_t)v29;
            } else {
                sub_140a4d440(((struct class_1463708a0 *)(*(uint64_u *)&local_158[72])), *(uint32_u *)v10, *(uint32_u *)(((char *)(v10)) + 4), 2500, v13, v12);
                v6 = (struct s_140c59e20_36 *)(uint64_t)*(uint32_u *)v28;
            }
            if (((uint8_t)(uint64_t)v6 & 2) != 0) {
                v6 = (struct s_140c59e20_36 *)sub_140a4d440(((struct class_1463708a0 *)(*(uint64_u *)&local_158[64])), *(uint32_u *)v10, *(uint32_u *)(((char *)(v10)) + 4), 2500, v13, v12);
            }
        continue_b27:
            v8 = v8 + 20;
        } while ((uint64_t)((uint32_t)v5 << 2) * 5 != v8);
    }
    v30 = *(ptr_u *)&local_158[40];
    if ((int8_t)v2->f0x34_8 < 0) {
        v2 = (struct s_140c59e20_32 *)v6;
    } else {
        v2 = (struct s_140c59e20_32 *)sub_140bdfe00(((char *)(v30)) + 0x2a020, &local_b8, 0);
        v31 = (struct s_140c59e20_33 *)a1->f0x0_64;
        v32 = local_b8;
        v33 = *(uint128_t *)(((char *)((void *)v31)) + 112);
        local_d8 = v33;
        sub_144dc3790(&local_d8, &local_c8);
        v34 = v_fsub32x4(local_c8, v32);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), u128(0x461c4000461c4000, 0x461c4000461c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)local_158 = 0;
            *(uint32_u *)&local_158[16] = 0x1ffff;
            *(uint64_u *)&local_158[24] = 0;
            local_e8 = v33;
            sub_144dc3790(&local_e8, local_158);
            v37 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            *(uint32_u *)&local_158[20] = 0x40a00000;
            v38 = ((uint64_t)v31 - v37->f0x0_64) / v37->f0x8_32;
            v2 = (struct s_140c59e20_32 *)sub_140a4d440(((struct class_1463708a0 *)(((char *)(v30)) + 0x7680)), 0x79efaa7e, 5.0f, 2500, ((uint64_t)(local_158)), v38);
        }
    }
    return (uint64_t)v2;
}

void sub_140c5a2b0(struct s_140c5a2b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v15, v17, v25, v26, v27, v36, v42, v45, v47;
    void *v2, *v18, *v23, *v28, *v29, *v30, *v40, *v41;
    struct s_1400b25e0_0 *v3;
    struct s_140c5a2b0_33 *v4;
    uint32_t v5, v14, v19, v20, v34, v39;
    int32_t v6, v35, v43, v46, v48;
    uint8_t v7;
    struct s_140c5a2b0_34 *v8;
    int16_t v9, v12, v31, v33, v37, v44;
    struct s_140c5a2b0_35 *v10, *v11;
    struct s_140c5a2b0_36 *v13, *v16, *v24, *v32, *v38;
    float v21, v22;

    if (__builtin_expect(!!((a1->f0x450_8 & 0x40) == 0), 1)) {
        return;
    }
    v1 = a1->f0x0_64 + 156;
    if (__builtin_expect(!!((uint8_t)sub_145449c70(*(uint32_u *)v1) != 0), 0)) {
        return;
    }
    v2 = (void *)sub_144e6ea40(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    if (a1->f0x3d8_16 != 0) {
        v4 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 968));
        v5 = 0;
        do {
            v6 = v5 + 1;
            *(uint8_t *)(v4->f0x8_64 + (uint64_t)v5 * 40 + 36) = 0;
            if (v6 < v4->f0x10_16) {
                v5 = v6;
            } else {
                v5 = 0;
                v4 = NULL;
            }
        } while (((v4 != NULL) | (v5 != 0)) != 0);
    }
    if (a2 != 0) {
        v7 = a1->f0x450_8;
        if ((v7 & 4) == 0) {
            if (__builtin_expect(!!((v7 & 0x10) == 0), 0)) {
                v8 = (struct s_140c5a2b0_34 *)sub_140a404f0(a1->f0x344_32);
                if (v8 == NULL) goto L_b46;
            } else {
                if ((v7 & 8) != 0) goto L_b46;
                v8 = ((struct s_140c5a2b0_34 *)(((char *)((void *)a1)) + 584));
            }
            v9 = v8->f0x88_16;
            if (v9 != 0) {
                v10 = (struct s_140c5a2b0_35 *)v8->f0x80_64;
                v11 = v10;
                do {
                    v12 = a1->f0x3d8_16;
                    v13 = (struct s_140c5a2b0_36 *)a1->f0x3d0_64;
                    if (v12 != 0) {
                        v14 = v11->f0x0_32;
                        v15 = v12;
                        v16 = v13;
                        do {
                            v17 = v15 >> 1;
                            v18 = ((char *)((void *)v16)) + v17 * 40;
                            v19 = *(uint32_u *)v18;
                            v15 = v19 >= v14 ? v17 : ~v17 + v15;
                            v16 = (struct s_140c5a2b0_36 *)(v19 < v14 ? (uint64_t)v18 + 40 : (uint64_t)v16);
                        } while ((int64_t)v15 > 0);
                        if ((uint64_t)v16 != (uint64_t)v13 + (uint64_t)v12 * 40 && v16->f0x0_32 == v14) {
                            v20 = v16->f0x10_32;
                            if (__builtin_expect(!!(v20 == v11->f0xc_32 && v20 <= 3), 0)) {
                                switch ((uint64_t)v20) {
                                case 0:
                                    if (v16->f0x14_8 == v11->f0x10_8) {
                                        v16->f0x24_8 = 1;
                                        goto continue_b26;
                                    }
                                    break;
                                case 1:
                                    if (v16->f0x18_32 == v11->f0x14_32) {
                                        v16->f0x24_8 = 1;
                                        goto continue_b26;
                                    }
                                    break;
                                case 2:
                                    v21 = v16->f0x1c_f32;
                                    v22 = v11->f0x18_f32;
                                    if (!f32_lessgreater(v21, v22)) {
                                        if (!f32_unordered(v21, v22)) {
                                            v16->f0x24_8 = 1;
                                            goto continue_b26;
                                        }
                                    }
                                    break;
                                case 3:
                                    if (v16->f0x20_32 == v11->f0x1c_32) {
                                        v16->f0x24_8 = 1;
                                        goto continue_b26;
                                    }
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                            v23 = ((char *)((void *)v16)) + 4;
                            sub_140c5a850(((struct s_140c5a850_0 *)(v23)), v3);
                            v16->f0x24_32 = v11->f0x20_32;
                            *(v256_u *)v23 = *(v256_u *)v11;
                            sub_140c5a8a0(((struct s_140c5a850_0 *)(v23)), v2, v3);
                            v16->f0x24_8 = 1;
                            goto continue_b26;
                        }
                    }
                    a1->f0x3c8_8 = 0;
                    if (v12 == a1->f0x3da_16) {
                        v24 = (struct s_140c5a2b0_36 *)sub_144d9c140(4, (((uint64_t)v12 << 3) + 128) * 5);
                        v25 = (uint64_t)((uint32_t)v12 << 3) * 5;
                        memcpy(v24, v13, v25);
                        v26 = v25 + (uint64_t)v24;
                        if (v24 != NULL) {
                            *(uint32_u *)v26 = 0;
                            sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 4)));
                        }
                        *(uint32_u *)(v26 + 40) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 44)));
                        *(uint32_u *)(v26 + 80) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 84)));
                        *(uint32_u *)(v26 + 120) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 124)));
                        *(uint32_u *)(v26 + 160) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 164)));
                        *(uint32_u *)(v26 + 200) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 204)));
                        *(uint32_u *)(v26 + 240) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 244)));
                        *(uint32_u *)(v26 + 280) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 284)));
                        *(uint32_u *)(v26 + 320) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 324)));
                        *(uint32_u *)(v26 + 360) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 364)));
                        *(uint32_u *)(v26 + 400) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 404)));
                        *(uint32_u *)(v26 + 440) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 444)));
                        *(uint32_u *)(v26 + 480) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 484)));
                        *(uint32_u *)(v26 + 520) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 524)));
                        *(uint32_u *)(v26 + 560) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 564)));
                        *(uint32_u *)(v26 + 600) = 0;
                        sub_140c5a820(((struct s_140c5a820_0 *)(v26 + 604)));
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                        a1->f0x3da_16 = v12 + 16;
                        a1->f0x3d0_64 = (uint64_t)v24;
                        v27 = a1->f0x3d8_16;
                        v13 = v24;
                    } else {
                        v27 = v12;
                    }
                    a1->f0x3d8_16 = v27 + 1;
                    v28 = ((char *)((void *)v13)) + (uint64_t)(uint16_t)v27 * 40;
                    v29 = ((char *)(v28)) + 4;
                    *(uint32_u *)v28 = v11->f0x0_32;
                    v30 = ((char *)(v28)) + 36;
                    *(uint32_u *)v30 = v11->f0x20_32;
                    *(v256_u *)v29 = *(v256_u *)v11;
                    *(uint8_t *)v30 = 1;
                    sub_140c5a8a0(((struct s_140c5a850_0 *)(v29)), v2, v3);
                    if (a1->f0x3c8_8 != 0) goto continue_b26;
                    v31 = a1->f0x3d8_16;
                    if (v31 != 0) {
                        v32 = (struct s_140c5a2b0_36 *)a1->f0x3d0_64;
                        sub_140c5c110(v32, ((struct s_140c5a2b0_36 *)(((char *)((void *)v32)) + (uint64_t)v31 * 40)), v31);
                    }
                    a1->f0x3c8_8 = 1;
                continue_b26:
                    v11 = ((struct s_140c5a2b0_35 *)(((char *)((void *)v11)) + 36));
                } while ((uint64_t)v11 != (uint64_t)v10 + (uint64_t)v9 * 36);
            }
        }
    }
L_b46:
    v33 = a1->f0x3d8_16;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        a1->f0x450_8 = a1->f0x450_8 & 0xbf;
        return;
    }
    v34 = 0;
    v35 = v33;
    do {
        v36 = a1->f0x3d0_64 + (uint64_t)v34 * 40;
        if (*(uint8_t *)(v36 + 36) != 1) {
            sub_140c5a850(((struct s_140c5a850_0 *)(v36 + 4)), v3);
            v37 = a1->f0x3d8_16;
            if (!(a1->f0x3c8_8 != 1)) {
                v42 = (uint16_t)v34;
                v43 = (uint32_t)v37 - 1;
                if (v43 <= (uint16_t)v34) {
                    v44 = v43;
                } else {
                    v45 = (v42 << 3) + (v42 << 5);
                    do {
                        v46 = (uint32_t)v42 + 1;
                        v47 = a1->f0x3d0_64 + v45;
                        *(uint64_u *)(v47 + 32) = *(uint64_u *)(v47 + 72);
                        *(v256_u *)v47 = *(v256_u *)(v47 + 40);
                        v48 = (uint32_t)a1->f0x3d8_16 - 1;
                        v42 = (uint32_t)v46;
                        v45 = v45 + 40;
                    } while (v48 > v46);
                    v44 = v48;
                }
                a1->f0x3d8_16 = v44;
            } else {
                v38 = (struct s_140c5a2b0_36 *)a1->f0x3d0_64;
                v39 = (uint32_t)v37 - 1;
                a1->f0x3d8_16 = v39;
                v40 = ((char *)((void *)v38)) + (uint64_t)(v39 & 0xffff) * 40;
                v41 = ((char *)((void *)v38)) + (uint64_t)(v34 & 0xffff) * 40;
                *(uint64_u *)(((char *)(v41)) + 32) = *(uint64_u *)(((char *)(v40)) + 32);
                *(v256_u *)v41 = *(v256_u *)v40;
            }
            v35 = v35 - 1;
        } else {
            v34 = v34 + 1;
        }
    } while ((int32_t)v34 < v35);
    a1->f0x450_8 = a1->f0x450_8 & 0xbf;
    return;
}

struct s_140c5a820_0 *sub_140c5a820(struct s_140c5a820_0 *a1)
{
    a1->f0x0_64 = 0xbf80000000000000;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0;
    a1->f0x19_64 = 0;
    return a1;
}

void sub_140c5a850(struct s_140c5a850_0 *a1, struct s_1400b25e0_0 *a2)
{
    uint32_t v1;

    if (a1->f0x8_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1402191e0(a2, a1->f0x0_32); return;
    case 1:
        sub_1400b25e0(a2, a1->f0x0_32); return;
    case 2:
        sub_1400b25e0(a2, a1->f0x0_32); return;
    case 3:
        sub_1400b25e0(a2, a1->f0x0_32); return;
    default:
        __unreachable();
    }
}

struct s_140c5a8a0_0 *sub_140c5a8a0(struct s_140c5a8a0_0 *a1, void *a2, struct s_14017c310_0 *a3)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x4_f32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(!(0.0f > v1)), 0)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return ((struct s_140c5a850_0 *)(sub_140c5aec0(a2, a1->f0x0_32, a1->f0x10_8, f32_to_i64_trunc(v1 * 1000.0f))));
        }
        if (__builtin_expect(!!(v2 == 1), 1)) {
            return ((struct s_140c5a850_0 *)(sub_145d9a860(a2, a1->f0x0_32, a1->f0x14_32, f32_to_i64_trunc(v1 * 1000.0f))));
        }
        if (v2 == 2) {
            return ((struct s_140c5a850_0 *)(sub_140917780(a2, a1->f0x0_32, a1->f0x18_32, f32_to_i64_trunc(v1 * 1000.0f))));
        }
        if (v2 == 3) {
            return ((struct s_140c5a850_0 *)(sub_1412a8530(a2, a1->f0x0_32, a1->f0x1c_32, f32_to_i64_trunc(v1 * 1000.0f))));
        }
    } else {
        if (v2 > 3) {
            return a1;
        }
        switch ((uint64_t)v2) {
        case 0:
            return ((struct s_140c5a850_0 *)(sub_140264ac0(a3, a1->f0x0_32, ((char *)((void *)a1)) + 16, 0x8000)));
        case 1:
            return ((struct s_140c5a850_0 *)(sub_1404b8950(a3, a1->f0x0_32, ((char *)((void *)a1)) + 20, 0x8000)));
        case 2:
            return ((struct s_140c5a850_0 *)(sub_14017c310(a3, a1->f0x0_32, ((char *)((void *)a1)) + 24, 0x8000)));
        case 3:
            return ((struct s_140c5a850_0 *)(sub_1404b8950(a3, a1->f0x0_32, ((char *)((void *)a1)) + 28, 0x8000)));
        default:
            __unreachable();
        }
    }
    return a1;
}

void sub_140c5a9c0(struct s_140c5a9c0_0 *a1, uint32_t a2, struct s_140c5a9c0_2 *a3)
{
    uint64_t r12;
    struct s_140c5a9c0_32 *v1;
    uint8_t v2, v5, v15, v16;
    struct s_140c5a9c0_35 *v3;
    uint64_t v4, v6, v12, v17, v19;
    struct s_140439150_0 *v7;
    uint128_t v8;
    struct s_140c5a9c0_33 *v9;
    uint32_t v10, v11;
    struct s_140c5a9c0_34 *v13;
    bool v14;
    void *v18;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[137];

    v1 = (struct s_140c5a9c0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_145449c70(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = a1->f0x450_8;
    if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
        if (a2 == 6) {
            if (a3 == NULL) {
                sub_140c5adb0(a1);
                return;
            }
            v3 = (struct s_140c5a9c0_35 *)sub_140c5ad30(v1->f0x9c_32, a1->f0x348_32);
            if (v3 == NULL) {
                sub_140c5adb0(a1);
                return;
            }
            v3->f0xd_64 = a3->f0xd_64;
            *(uint128_t *)v3 = *(uint128_t *)a3;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
            v3->f0x30_64 = a3->f0x30_64;
            a1->f0x44c_32 = (uint32_t)sub_140c592d0(a3);
            sub_140c5adb0(a1);
            return;
        }
        v4 = sub_140c59440(a1, v1);
        v5 = (a1->f0x450_8 & 0xfd) | (uint8_t)(v4 << 1);
        v6 = (r12 & 0xffffffffffffff00) | v5;
        a1->f0x450_8 = v5;
        if ((((v2 & 2) == 0) | (uint8_t)v4) == 0 && (v1->f0xe8_32 & 0x380000) == 0x180000) {
            v7 = (struct s_140439150_0 *)sub_144eda820(v1->f0x9c_32);
            if (v7 != NULL) {
                v8 = sub_145255c10(v1->f0xf8_16, 6.0f, 10.0f);
                sub_140439150(v7, 1, 3, v8, 0);
                v6 = (r12 & 0xffffffffffffff00) | a1->f0x450_8;
            }
        }
        if (((uint8_t)v6 & 0x10) == 0) {
            v9 = (struct s_140c5a9c0_33 *)sub_140a404f0(a1->f0x344_32);
            if (v9 == NULL) goto L_b20;
        } else {
            if (((uint8_t)v6 & 8) != 0) goto L_b20;
            v9 = ((struct s_140081150_36 *)(((char *)((void *)a1)) + 584));
        }
        v10 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)((uint8_t)(v6 << 1) & 4) ^ 4));
        local_10c = v10;
        if (v10 != 0) {
            v11 = v1->f0x9c_32;
            v12 = ((uint64_t)(((uint8_t)v6 & 2) >> 1) << 3) + 1;
            v13 = (struct s_140c5a9c0_34 *)sub_140c5ad30(v11, a1->f0x348_32);
            v14 = v13 == NULL;
            if ((v14 | (a2 != 2)) == 0) {
                if (v13->f0x54_32 == (uint32_t)v12) {
                    sub_140c5adb0(a1);
                    return;
                }
                sub_143411030(v11, ((char *)((void *)a1)) + 840, v12);
                sub_140c5adb0(a1);
                return;
            }
            if ((v9->f0x40_8 & 8) != 0) {
                v15 = 1;
                if (a2 != 0 && a2 != 3) {
                    if (v14) {
                        v15 = 0;
                    } else if ((v13->f0x88_8 & 0x10) == 0) {
                        v15 = 0;
                    } else {
                        v15 = (uint8_t)sub_145579690(v11);
                    }
                }
            } else {
                v15 = 0;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_108)));
            sub_140c59120(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1401013c0_1 *)(local_108)));
            sub_140afa170(((struct s_140afa170_0 *)(local_c8)), &local_10c, v12, ((struct s_14048a690_39 *)(local_108)), 0);
            v16 = *(uint8_t *)&local_c8[136];
            if (v15 != 0) {
                *(uint8_t *)&local_c8[136] = v16 | 0x10;
                sub_140afa120(v1->f0x9c_32, ((char *)((void *)a1)) + 840, ((struct s_14007cb10_32 *)(local_c8)));
                a1->f0x44c_32 = (uint32_t)sub_140c592d0(((struct s_1401013c0_1 *)(local_108)));
                v17 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
                if (v17 != 0) {
                    v18 = (void *)(v17 + 8144);
                    sub_140a00d80(((struct s_140030170_0 *)(v18)), 0);
                }
            } else {
                *(uint8_t *)&local_c8[136] = v16 & 0xef;
                sub_140afa120(v1->f0x9c_32, ((char *)((void *)a1)) + 840, ((struct s_14007cb10_32 *)(local_c8)));
                a1->f0x44c_32 = (uint32_t)sub_140c592d0(((struct s_1401013c0_1 *)(local_108)));
            }
            if (*(uint16_u *)&local_c8[130] == 0) {
                sub_140c5adb0(a1);
                return;
            }
            v19 = *(uint64_u *)&local_c8[120];
            if (v19 == 0) {
                sub_140c5adb0(a1);
                return;
            }
            sub_144d9c130(v19);
            sub_140c5adb0(a1);
            return;
        }
    }
L_b20:
    sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)a1)) + 840);
    a1->f0x44c_32 = 0;
    sub_140c5adb0(a1);
    return;
}

uint64_t sub_140c5ad30(uint32_t a1, uint32_t a2)
{
    struct s_140c5ad30_32 *v1;
    void *v2;

    if (a2 != -1) {
        v1 = (struct s_140c5ad30_32 *)sub_144d9f7c0(a1);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x1db0_64;
            if (v2 != NULL) {
                return ((uint64_t)(sub_140afbc10(v2, a2)));
            }
        }
    }
    return 0;
}

void sub_140c5ad70(uint32_t a1, void *a2)
{
    uint32_t v1;
    struct s_140c5ad70_32 *v2;
    struct s_140afad50_0 *v3;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return;
    }
    v2 = (struct s_140c5ad70_32 *)sub_144d9f7c0(a1);
    if (v2 != NULL) {
        v3 = (struct s_140afad50_0 *)v2->f0x1db0_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140afad50(v3, v1) == 0) {
                return;
            }
        }
    }
    *(uint32_u *)a2 = 0xffffffff;
    return;
}

uint64_t sub_140c5adb0(struct s_140c5adb0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v6;
    void *v2, *v5;
    struct s_140c5adb0_32 *v3;
    uint32_t v4;

    v1 = a1->f0x450_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        v3 = (struct s_140c5adb0_32 *)sub_140a404f0(a1->f0x344_32);
        if (v3 == NULL) {
            return   (uint64_t)v3;
        }
        v2 = (void *)v3;
    } else {
        if ((v1 & 8) != 0) {
            return   (uint64_t)v2;
        }
        v3 = ((struct s_140006bb0_0 *)(((char *)((void *)a1)) + 584));
    }
    v4 = v3->f0xf4_32;
    if (v4 == 0) {
        return   (uint64_t)v2;
    }
    v2 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 == NULL) {
        return   (uint64_t)v2;
    }
    v5 = ((char *)(v2)) + 8144;
    if (((uint8_t)v4 & 1) == 0) {
        v6 = v4;
    } else {
        sub_140a00ca0(((struct s_140030170_0 *)(v5)));
        v6 = v3->f0xf4_32;
    }
    if ((v6 & 2) != 0) {
        sub_140bd3520(((struct s_140030170_0 *)(v5)));
        v6 = v3->f0xf4_32;
    }
    if ((v6 & 4) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_140a00d80)(v5, 0,   &v2);
        v6 = v3->f0xf4_32;
    }
    if (__builtin_expect(!!((v6 & 8) != 0), 0)) {
        sub_140fc8c50(((struct s_140030170_0 *)(v5)));
        v6 = v3->f0xf4_32;
    }
    if (__builtin_expect(!!((v6 & 0x10) != 0), 0)) {
        sub_140437dc0(((struct s_140030170_0 *)(v5)));
        v6 = v3->f0xf4_32;
    }
    if (__builtin_expect(!!((v6 & 0x20) != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v5,   &v2);
        v6 = v3->f0xf4_32;
    }
    if (__builtin_expect(!!((v6 & 0x40) == 0), 0)) {
        return   (uint64_t)v2;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402651e0)(((struct s_140030170_0 *)(v5)))));
}

uint64_t sub_140c5aec0(void *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e6e9f0(a1)));
    return sub_140c5af00(((struct s_140003fc0_0 *)(((char *)(a1)) + 0x40e0)), a2, a3, a4, v1);
}

uint64_t sub_140c5af00(struct s_140c5af00_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140c5af00_33 *v1;
    int32_t v2, v3, v13, v14, v17, v19, v21, v28, v31, v32;
    void *v4, *v5, *v7, *v8, *v10, *v30, *v34, *v36;
    uint64_t v6, v9, v11, v12, v16, v29, v33, v35;
    bool v15, v18, v23, v27;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = (struct s_140c5af00_33 *)a5;
    local_4e = a3;
    v2 = a4 + *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != a2) goto continue_140c5af45;
            v7 = ((char *)(v4)) + (uint64_t)(uint32_t)v6 * 12;
            v8 = ((char *)(v7)) + 4;
            v9 = a2;
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) | (v2 & 0x7fffffff);
            v10 = ((char *)(v7)) + 8;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v11 = sub_14046e530(v1, v9, 0, 0);
            v12 = sub_140264ac0(((struct s_14004d4a0_0 *)(v1)), v9, &local_4e, 0x8000);
            if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
                return v12;
            }
            v13 = v1->f0x4088_32;
            for (;;) {
                if (__builtin_expect(!!((v13 & 0x10000ff) == 0), 1)) {
                    v14 = v1->f0x4088_32;
                    v15 = v13 == v14;
                    v1->f0x4088_32 = v15 ? v13 | 0x1000000 : v14;
                    if (v13 == v14) {
                        sub_140438010(v1->f0x13d0_32, ((void *)(v1->f0x13e0_64)), v9);
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x4088)))));
                    }
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = v1->f0x4088_32;
                    v18 = v13 == v17;
                    v1->f0x4088_32 = v18 ? v13 + 0x10000 : v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = ((uint32_t)v1->f0x4098_64 >> 7) & 0xffffff;
                    v20 = v1->f0x4098_64;
                    v21 = v19;
                    while (v21 != 0) {
                        if (v20 < 4294967296) {
                            pause();
                            v20 = v1->f0x4098_64;
                        } else {
                            v22 = v1->f0x4098_64;
                            v23 = v20 == v22;
                            v1->f0x4098_64 = v23 ? v20 + -4294967296 : v22;
                            v24 = v23 ? v20 : v22;
                            if (v20 == v24) goto L_b30;
                            v20 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = v1->f0x4098_64;
                    do {
                        local_48 = v25;
                        for (; v25 <= 4294967295; v25 = local_48) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 0x4098, 1, &local_48) != 0) goto L_b30;
                        }
                        v26 = v1->f0x4098_64;
                        v27 = v25 == v26;
                        v1->f0x4098_64 = v27 ? v25 + -4294967296 : v26;
                        v25 = v27 ? v25 : v26;
                    } while (local_48 != (uint64_t)v25);
                L_b30:
                    v13 = v16;
                }
            }
        continue_140c5af45:
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 12;
        } while (v3 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_4d = 24;
    sub_140264ac0(((struct s_14004d4a0_0 *)(v1)), a2, &local_4e, 0x8000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)local_4c = 1;
    sub_14088fa20(((struct s_14004d4a0_0 *)(v1)), a2, ((uint64_t)(sub_14399eff0)), a1, ((uint64_t)(&local_4d)), ((uint64_t)(local_4c)));
    v28 = a1->f0x4_32;
    if (v28 != a1->f0x0_32) {
        v29 = v28;
        v30 = (void *)a1->f0x8_64;
    } else {
        v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
        if (v31 < 5) {
            v32 = v28;
            v30 = ((char *)((void *)a1)) + 16;
        } else {
            v30 = (void *)sub_144d9c140(4, ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3));
            v32 = a1->f0x4_32;
        }
        if (v32 != 0) {
            v33 = v32;
            memcpy(v30, ((void *)(a1->f0x8_64)), (v33 << 2) + (v33 << 3));
        }
        v34 = (void *)a1->f0x8_64;
        if (((v34 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v34)) == 0) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        a1->f0x8_64 = (uint64_t)v30;
        a1->f0x0_32 = v31;
        v29 = a1->f0x4_32;
    }
    v35 = (uint32_t)v29;
    a1->f0x4_32 = v29 + 1;
    v36 = ((char *)(v30)) + v35 * 12;
    *(uint32_u *)v36 = a2;
    *(uint32_u *)(((char *)(v36)) + 4) = v2 & 0x7fffffff;
    *(uint8_t *)(((char *)(v36)) + 8) = 0;
    *(uint16_u *)(((char *)(v36)) + 9) = *(uint16_u *)&local_4c[1];
    *(uint8_t *)(((char *)(v36)) + 11) = *(uint8_t *)&local_4c[3];
    return v35 * 3;
}

void sub_140c5b230(struct s_140c5b230_0 *a1)
{
    uint16_t v1, v12, v40, v44, v104, v107, v131;
    struct s_140c5b230_33 *v2;
    v256_t v3, v4, v5, v9, v10, v11;
    uint64_t v6, v7, v16, v18, v25, v26, v27, v37, v39, v47, v48, v50, v52, v53, v55, v105, v106, v109,
        v113, v117, v118, v120, v122, v123, v125, v126, v138;
    uint8_t v8, v17, v19, v23, v129, v130;
    bool v13, v110;
    struct s_140c5b230_34 *v14;
    uint32_t v15, v21, v22, v30, v31, v32, v33, v34, v35, v36, v38, v45, v54, v57, v58, v59, v60, v61,
        v62, v63, v66, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v97, v98,
        v99, v100, v101, v102, v111, v124, v133, v135, v136, v137, v139, v141, v142, v146;
    void *v20, *v24, *v28, *v29, *v41, *v42, *v43, *v46, *v49, *v51, *v56, *v85, *v103, *v108, *v112,
        *v115, *v116, *v119, *v121, *v127, *v128, *v140, *v145;
    int32_t v64, v65, v67, v68, v69, v83;
    float v86, v87, v88, v89, v92, v93, v94, v95, v96, v114, v143, v144;
    uint128_t v90, v91;
    struct s_140c5b230_36 *v132;
    struct s_140c5b230_37 *v134;
    struct s_140c5b230_40 *v147;
    struct s_140c5b230_39 *v148;
    uint16_t local_18a;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[96];
    uint8_t local_100[28];
    uint8_t local_e0[120];

    if ((a1->f0x450_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x3d8_16;
    v2 = (struct s_140c5b230_33 *)sub_140a404f0(a1->f0x344_32);
    if (v2 == NULL) {
        sub_140fc7590(((struct s_140fc7590_0 *)(local_160)));
        v3 = *(v256_u *)&local_160[16];
        *(v256_u *)&a1->f0x248_32 = *(v256_u *)local_160;
        *(v256_u *)&a1->f0x258_32 = v3;
        *(uint128_u *)&a1->f0x278_32 = *(uint128_u *)&local_160[48];
        a1->f0x288_64 = *(uint64_u *)&local_160[64];
        *(uint128_u *)&a1->f0x290_32 = *(uint128_u *)&local_160[72];
        a1->f0x2a0_64 = *(uint64_u *)&local_160[88];
        sub_141f93a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 680)), ((struct s_140040120_33 *)(local_100)));
        a1->f0x2b8_32 = *(uint32_u *)&local_100[16];
        a1->f0x2bc_64 = *(uint64_u *)&local_100[20];
        sub_141f93c00(((struct s_140123730_33 *)(((char *)((void *)a1)) + 712)), ((struct s_140040120_33 *)(local_e0)));
        v4 = *(v256_u *)&local_e0[16];
        v5 = *(v256_u *)&local_e0[48];
        *(v256_u *)&a1->f0x308_32 = *(v256_u *)&local_e0[64];
        *(v256_u *)&a1->f0x2f8_32 = v5;
        *(v256_u *)&a1->f0x2d8_32 = v4;
        *(uint128_u *)(((char *)((void *)a1)) + 808) = *(uint128_u *)&local_e0[96];
        a1->f0x338_8 = *(uint8_t *)&local_e0[112];
        a1->f0x33c_32 = *(uint32_u *)&local_e0[116];
        if (__builtin_expect(!!(*(uint16_u *)&local_e0[10] != 0), 0)) {
            v6 = *(uint64_u *)local_e0;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)&local_100[10] != 0) {
            v7 = *(uint64_u *)local_100;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        v8 = a1->f0x450_8 | 8;
    } else {
        v9 = *(v256_u *)v2;
        *(v256_u *)&a1->f0x258_32 = *(v256_u *)(((char *)((void *)v2)) + 16);
        *(v256_u *)&a1->f0x248_32 = v9;
        *(uint128_u *)&a1->f0x278_32 = *(uint128_u *)(((char *)((void *)v2)) + 48);
        a1->f0x288_64 = v2->f0x40_64;
        *(uint128_u *)&a1->f0x290_32 = *(uint128_u *)(((char *)((void *)v2)) + 72);
        a1->f0x2a0_64 = v2->f0x58_64;
        sub_141f93a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 680)), ((struct s_140040120_33 *)(((char *)((void *)v2)) + 96)));
        a1->f0x2b8_32 = v2->f0x70_32;
        a1->f0x2bc_64 = v2->f0x74_64;
        sub_141f93c00(((struct s_140123730_33 *)(((char *)((void *)a1)) + 712)), ((struct s_140040120_33 *)(((char *)((void *)v2)) + 128)));
        v10 = *(v256_u *)(((char *)((void *)v2)) + 144);
        v11 = *(v256_u *)(((char *)((void *)v2)) + 176);
        *(v256_u *)&a1->f0x308_32 = *(v256_u *)(((char *)((void *)v2)) + 192);
        *(v256_u *)&a1->f0x2f8_32 = v11;
        *(v256_u *)&a1->f0x2d8_32 = v10;
        *(uint128_u *)(((char *)((void *)a1)) + 808) = *(uint128_u *)(((char *)((void *)v2)) + 224);
        a1->f0x338_8 = v2->f0xf0_8;
        a1->f0x33c_32 = v2->f0xf4_32;
        v8 = a1->f0x450_8 & 0xf7;
    }
    v12 = *(uint16_u *)&g_147ed0ca0;
    v13 = v12 == 0;
    if (v13) {
        v14 = NULL;
    } else {
        v15 = (uint32_t)((uint64_t)v12 + 31) >> 5;
        v16 = v15 << 2;
        v14 = (struct s_140c5b230_34 *)sub_144f97130(v16);
        if (v15 != 1) {
            memset(v14, 0, v16);
        } else {
            v14->f0x0_32 = 0;
        }
    }
    v17 = v8 & 0xcf;
    a1->f0x450_8 = v17;
    v18 = 152;
    v19 = v17;
    do {
        v20 = ((char *)((void *)a1)) + v18;
        if (*(uint32_u *)(((char *)(v20)) - 16) == 0) goto continue_b18;
        v21 = *(uint32_u *)v20;
        if (v21 >= v12) goto continue_b18;
        v22 = *(uint32_u *)(((char *)(v20)) - 4);
        if (v22 != 0) {
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v22 >> 5) << 2) + 808) >> (v22 & 0x1f)) & 1) goto continue_b18;
        }
        v23 = v19 | 0x10;
        v24 = ((char *)((void *)v14)) + ((uint64_t)(v21 >> 5) << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
        a1->f0x450_8 = v23;
        v19 = v23;
    continue_b18:
        v18 = v18 + 28;
    } while (v18 != 600);
    if ((v19 & 0x10) != 0) {
        local_18a = v1;
        if (__builtin_expect(!!(v13), 0)) {
            v25 = v12;
        } else {
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            local_188 = (uint64_t)v14;
            local_170 = v12;
            local_168 = v26 + 5192;
            v27 = 0;
            v25 = v12;
            do {
                if (!((*(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)((uint32_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1)) goto continue_b88;
                v28 = *(ptr_u *)&g_147ed0c98;
                if (((v28 == NULL) | (v27 >= *(uint16_u *)&g_147ed0ca0)) != 0) goto continue_b88;
                v29 = ((char *)(v28)) + v27 * 296;
                v30 = *(uint32_u *)(((char *)(v29)) + 16);
                if (v30 != 0) {
                    a1->f0x248_32 = v30;
                }
                v31 = *(uint32_u *)(((char *)(v29)) + 20);
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    a1->f0x24c_32 = v31;
                }
                v32 = *(uint32_u *)(((char *)(v29)) + 24);
                if (v32 != 0) {
                    a1->f0x250_32 = v32;
                }
                v33 = *(uint32_u *)(((char *)(v29)) + 28);
                if (v33 != 0) {
                    a1->f0x254_32 = v33;
                }
                v34 = *(uint32_u *)(((char *)(v29)) + 32);
                if (v34 != 0) {
                    a1->f0x258_32 = v34;
                }
                v35 = *(uint32_u *)(((char *)(v29)) + 36);
                if (v35 != 0) {
                    a1->f0x25c_32 = v35;
                }
                v36 = *(uint32_u *)(((char *)(v29)) + 40);
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    a1->f0x260_32 = v36;
                }
                v37 = *(uint64_u *)(((char *)(v29)) + 48);
                if (v37 != 0 && (a1->f0x27f_8 & 2) == 0) {
                    a1->f0x268_64 = v37;
                }
                v38 = *(uint32_u *)(((char *)(v29)) + 152);
                if (v38 != 0 && (a1->f0x27f_8 & 1) == 0) {
                    a1->f0x2b8_32 = v38;
                }
                v39 = *(uint64_u *)(((char *)(v29)) + 56);
                if (v39 != 0 && (a1->f0x27f_8 & 4) == 0) {
                    a1->f0x270_64 = v39;
                }
                v40 = *(uint16_u *)(((char *)(v29)) + 176);
                if (v40 != 0) {
                    v41 = *(ptr_u *)(((char *)(v29)) + 168);
                    v42 = ((char *)(v41)) + (uint64_t)v40 * 36;
                    do {
                        v43 = (void *)a1->f0x2c8_64;
                        v44 = a1->f0x2d0_16;
                        if (v44 != 0) {
                            v45 = *(uint32_u *)v41;
                            v46 = v43;
                            v47 = ((uint64_t)v44 << 2) + ((uint64_t)v44 << 5);
                            do {
                                if (v45 == *(uint32_u *)v46) goto continue_b55;
                                v46 = ((char *)(v46)) + 36;
                                v47 = v47 - 36;
                            } while (v47 != 0);
                        }
                        if (v44 == a1->f0x2d2_16) {
                            v48 = (uint64_t)v44 << 2;
                            local_180 = (uint64_t)v42;
                            v49 = (void *)sub_144d9c140(4, (v48 + 64) * 9);
                            v50 = v48 + ((uint64_t)v44 << 5);
                            memcpy(v49, v43, v50);
                            v51 = ((char *)(v49)) + v50;
                            if (v49 != NULL) {
                                sub_140c5a820(((struct s_140c5a820_0 *)(v51)));
                            }
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 36)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 72)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 108)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 144)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 180)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 216)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 252)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 288)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 324)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 360)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 396)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 432)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 468)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 504)));
                            sub_140c5a820(((struct s_140c5a820_0 *)(((char *)(v51)) + 540)));
                            if (v43 != NULL) {
                                sub_144d9c130(((uint64_t)(v43)));
                            }
                            v14 = (struct s_140c5b230_34 *)local_188;
                            v42 = (void *)local_180;
                            a1->f0x2d2_16 = v44 + 16;
                            a1->f0x2c8_64 = (uint64_t)v49;
                            v52 = a1->f0x2d0_16;
                            v53 = v52;
                            v25 = local_170;
                            a1->f0x2d0_16 = (uint32_t)v52 + 1;
                            v46 = ((char *)(v49)) + v53 * 36;
                        } else {
                            v54 = v44;
                            v55 = v44;
                            a1->f0x2d0_16 = v54 + 1;
                            v46 = ((char *)(v43)) + v55 * 36;
                        }
                    continue_b55:
                        *(uint32_u *)(((char *)(v46)) + 32) = *(uint32_u *)(((char *)(v41)) + 32);
                        v56 = ((char *)(v41)) + 36;
                        *(v256_u *)v46 = *(v256_u *)v41;
                        v41 = v56;
                    } while (v41 != v42);
                }
                v57 = a1->f0x278_32 | *(uint32_u *)(((char *)(v29)) + 64);
                v58 = a1->f0x27c_32;
                a1->f0x278_32 = v57;
                v59 = v58 | *(uint32_u *)(((char *)(v29)) + 68);
                a1->f0x27c_32 = v59;
                v60 = a1->f0x280_32 | *(uint32_u *)(((char *)(v29)) + 72);
                a1->f0x280_32 = v60;
                v61 = a1->f0x284_32 | *(uint32_u *)(((char *)(v29)) + 76);
                a1->f0x284_32 = v61;
                v62 = a1->f0x288_32 | *(uint32_u *)(((char *)(v29)) + 80);
                a1->f0x288_32 = v62;
                v63 = a1->f0x28c_32 | *(uint32_u *)(((char *)(v29)) + 84);
                a1->f0x28c_32 = v63;
                a1->f0x278_32 = ~*(uint32_u *)(((char *)(v29)) + 88) & v57;
                a1->f0x27c_32 = ~*(uint32_u *)(((char *)(v29)) + 92) & v59;
                a1->f0x280_32 = ~*(uint32_u *)(((char *)(v29)) + 96) & v60;
                a1->f0x284_32 = ~*(uint32_u *)(((char *)(v29)) + 100) & v61;
                a1->f0x288_32 = ~*(uint32_u *)(((char *)(v29)) + 104) & v62;
                a1->f0x28c_32 = ~*(uint32_u *)(((char *)(v29)) + 108) & v63;
                v64 = *(uint32_u *)(((char *)(v29)) + 184);
                v65 = a1->f0x2d8_32;
                v66 = *(uint32_u *)(((char *)(v29)) + 188);
                v67 = v64 == -1 ? v65 : (v64 < 4 ? v64 : v65);
                if (((v67 > 3) | (v67 == -1)) == 0) {
                    v68 = v66 + v67;
                    v69 = v68 > 2 ? 3 : v68;
                    v70 = ~(v69 >> 31) & v69;
                } else {
                    v71 = v66 + 2;
                    if (v71 > 4) {
                        v70 = 0xffffffff;
                    } else {
                        v70 = *(uint32_u *)(g_146205dc0 + ((uint64_t)v71 << 2));
                    }
                }
                a1->f0x2d8_32 = v70;
                v72 = *(uint32_u *)(((char *)(v29)) + 192);
                if (v72 != -1) {
                    a1->f0x2dc_32 = v72;
                }
                v73 = *(uint32_u *)(((char *)(v29)) + 196);
                if (v73 != -1) {
                    a1->f0x2e0_32 = v73;
                }
                v74 = *(uint32_u *)(((char *)(v29)) + 200);
                if (v74 != -1) {
                    a1->f0x2e4_32 = v74;
                }
                v75 = *(uint32_u *)(((char *)(v29)) + 204);
                if (v75 != -1) {
                    a1->f0x2e8_32 = v75;
                }
                v76 = *(uint32_u *)(((char *)(v29)) + 208);
                if (v76 != -1) {
                    a1->f0x2ec_32 = v76;
                }
                v77 = *(uint32_u *)(((char *)(v29)) + 212);
                if (v77 != 0) {
                    a1->f0x2f0_32 = v77;
                }
                v78 = *(uint32_u *)(((char *)(v29)) + 216);
                if (v78 != 0) {
                    a1->f0x2f4_32 = v78;
                }
                v79 = *(uint32_u *)(((char *)(v29)) + 220);
                if (v79 != 0) {
                    a1->f0x2f8_32 = v79;
                }
                v80 = *(uint32_u *)(((char *)(v29)) + 224);
                if (v80 != 0) {
                    a1->f0x2fc_32 = v80;
                }
                v81 = *(uint32_u *)(((char *)(v29)) + 228);
                if (v81 != 0x8451f94f) {
                    a1->f0x300_32 = v81;
                }
                v82 = *(uint32_u *)(((char *)(v29)) + 232);
                if (v82 != 0) {
                    a1->f0x33c_32 = a1->f0x33c_32 | v82;
                }
                v83 = *(uint32_u *)(((char *)(v29)) + 236);
                if (v83 > -1) {
                    v84 = v83;
                } else {
                    v84 = a1->f0x304_32;
                }
                a1->f0x304_32 = v84;
                v85 = ((char *)(v29)) + 277;
                if (__builtin_expect(!!((*(uint8_t *)v85 & 1) != 0), 0)) {
                    v86 = a1->f0x308_f32;
                    if (0.0f >= v86) {
                        v87 = *(float_u *)(((char *)(v29)) + 240);
                        a1->f0x308_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v87), (uint128_t)as_u32(v86), (uint128_t)as_u32(v87));
                    }
                    v88 = a1->f0x30c_f32;
                    if (0.0f >= v88) {
                        v89 = *(float_u *)(((char *)(v29)) + 244);
                        a1->f0x30c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v89), (uint128_t)as_u32(v88), (uint128_t)as_u32(v89));
                    }
                } else {
                    v90 = *(uint64_u *)(((char *)(v29)) + 240);
                    a1->f0x308_64 = v_select32x4(v_fcmp_ugt32x4(0, v90), (uint128_t)a1->f0x308_64, v90);
                }
                v91 = *(uint64_u *)(((char *)(v29)) + 248);
                a1->f0x310_64 = v_select32x4(v_fcmp_ugt32x4(0, v91), (uint128_t)a1->f0x310_64, v91);
                v92 = *(float_u *)(((char *)(v29)) + 256);
                a1->f0x318_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v92), (uint128_t)a1->f0x318_32, (uint128_t)as_u32(v92));
                v93 = *(float_u *)(((char *)(v29)) + 264);
                a1->f0x31c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v93), (uint128_t)as_u32(*(float_u *)(((char *)(v29)) + 260) * a1->f0x31c_f32), (uint128_t)as_u32(v93));
                v94 = *(float_u *)(((char *)(v29)) + 268);
                if (v94 >= 0.0f) {
                    v95 = a1->f0x320_f32;
                    if (0.0f > v95 || v95 > v94) {
                        a1->f0x320_f32 = v94;
                    }
                }
                v96 = *(float_u *)(((char *)(v29)) + 272);
                if (__builtin_expect(!!(v96 >= 0.0f), 0)) {
                    a1->f0x324_f32 = v96;
                }
                v97 = *(uint32_u *)(((char *)(v29)) + 116);
                if (v97 != 0) {
                    a1->f0x294_32 = v97;
                }
                v98 = *(uint32_u *)(((char *)(v29)) + 128);
                if (v98 != 0) {
                    a1->f0x2a0_32 = v98;
                }
                v99 = *(uint32_u *)(((char *)(v29)) + 112);
                if (v99 != 0) {
                    a1->f0x290_32 = v99;
                }
                v100 = *(uint32_u *)(((char *)(v29)) + 124);
                if (v100 != 0) {
                    a1->f0x29c_32 = v100;
                }
                v101 = *(uint32_u *)(((char *)(v29)) + 120);
                if (__builtin_expect(!!(v101 != 0), 0)) {
                    a1->f0x298_32 = v101;
                }
                v102 = *(uint32_u *)(((char *)(v29)) + 132);
                if (__builtin_expect(!!(v102 != 0), 0)) {
                    a1->f0x2a4_32 = v102;
                }
                v103 = ((char *)(v29)) + 144;
                v104 = *(uint16_u *)v103;
                if (__builtin_expect(!!(v104 != 0), 0)) {
                    v105 = 0;
                    v106 = v104;
                    for (;;) {
                        v107 = a1->f0x2b0_16;
                        v108 = (void *)a1->f0x2a8_64;
                        v109 = v105 * 20 + *(uint64_u *)(((char *)(v29)) + 136);
                        v110 = v107 == 0;
                        if (!v110) {
                            v111 = *(uint32_u *)v109;
                            v112 = v108;
                            v113 = v107;
                            do {
                                if (*(uint32_u *)v112 != v111) goto continue_140c5bcf2;
                                v114 = *(float_u *)(v109 + 4);
                                v115 = ((char *)(v112)) + 4;
                                if (v114 > *(float_u *)v115) {
                                    *(float_u *)v115 = v114;
                                    v116 = ((char *)(v112)) + 12;
                                    *(uint32_u *)v116 = *(uint32_u *)v116 | *(uint32_u *)(v109 + 12);
                                    *(uint32_u *)(((char *)(v112)) + 16) = *(uint32_u *)(v109 + 16);
                                }
                                v14 = (struct s_140c5b230_34 *)local_188;
                                goto L_b129;
                            continue_140c5bcf2:
                                v112 = ((char *)(v112)) + 20;
                                v113 = v113 - 1;
                            } while (v113 != 0);
                        }
                        if (v107 != a1->f0x2b2_16) {
                            v117 = v107;
                        } else {
                            v118 = (uint64_t)v107 << 2;
                            v119 = (void *)sub_144d9c140(4, (v118 + 64) * 5);
                            if (__builtin_expect(!!(!v110), 0)) {
                                v120 = 0;
                                do {
                                    v121 = ((char *)(v119)) + v120;
                                    if (v121 != NULL) {
                                        v122 = (uint64_t)v108 + 16 + v120;
                                        *(uint32_u *)(((char *)(v121)) + 8) = *(uint32_u *)(v122 - 8);
                                        *(uint64_u *)v121 = *(uint64_u *)(v122 - 16);
                                        *(uint32_u *)(((char *)(v121)) + 12) = *(uint32_u *)(v122 - 4);
                                        *(uint32_u *)(((char *)(v121)) + 16) = *(uint32_u *)v122;
                                    }
                                    v120 = v120 + 20;
                                } while (v118 + ((uint64_t)v107 << 4) != v120);
                            }
                            local_180 = (uint64_t)v108;
                            v123 = 0;
                            v124 = (uint64_t)v107 + 16;
                            do {
                                v125 = (uint64_t)v119 + (uint64_t)v107 * 20 + v123;
                                if (v125 == 0) goto continue_b123;
                                *(uint32_u *)v125 = 0;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    local_174 = v124;
                                    sub_1455db994();
                                    v124 = local_174;
                                }
                                if (*(uint64_u *)local_168 == 0) {
                                    *(uint32_u *)(v125 + 12) = 0;
                                }
                            continue_b123:
                                v123 = v123 + 20;
                            } while (v123 != 320);
                            v126 = local_180;
                            if (__builtin_expect(!!(v126 != 0), 1)) {
                                sub_144d9c130(v126);
                                v124 = v124;
                            }
                            a1->f0x2b2_16 = v124;
                            a1->f0x2a8_64 = (uint64_t)v119;
                            v117 = a1->f0x2b0_16;
                            v108 = v119;
                        }
                        a1->f0x2b0_16 = v117 + 1;
                        v127 = ((char *)(v108)) + (uint64_t)(uint16_t)v117 * 20;
                        *(uint32_u *)(((char *)(v127)) + 8) = *(uint32_u *)(v109 + 8);
                        *(uint64_u *)v127 = *(uint64_u *)v109;
                        *(uint32_u *)(((char *)(v127)) + 12) = *(uint32_u *)(v109 + 12);
                        v14 = (struct s_140c5b230_34 *)local_188;
                        *(uint32_u *)(((char *)(v127)) + 16) = *(uint32_u *)(v109 + 16);
                        v106 = *(uint16_u *)v103;
                        v25 = local_170;
                    L_b129:
                        v105 = v105 + 1;
                        if (v105 >= (uint16_t)v106) break;
                    }
                } else {
                    v106 = v104;
                }
                v128 = ((char *)(v29)) + 156;
                if (__builtin_expect(!!(*(uint32_u *)v128 != 0), 0)) {
                    v106 = *(uint64_u *)v128;
                    a1->f0x2bc_64 = v106;
                }
                v129 = a1->f0x450_8 & 0xe7;
                a1->f0x450_8 = ((v106 & 0xffffffffffffff00) | v129) + 16;
                if ((*(uint8_t *)v85 & 1) == 0) {
                    a1->f0x450_8 = v129 | 0x30;
                }
            continue_b88:
                v27 = v27 + 1;
            } while (v27 != v25);
        }
        v130 = (v14->f0x8_32 & 0x4000014) != 0;
        v131 = local_18a;
        sub_144d9c130(((uint64_t)(v14)));
    } else if (v14 != NULL) {
        v130 = 0;
        v131 = v1;
        sub_144d9c130(((uint64_t)(v14)));
    } else {
        v130 = 0;
        v131 = v1;
    }
    v132 = (struct s_140c5b230_36 *)a1->f0x0_64;
    v133 = v132->f0x9c_32;
    v134 = (struct s_140c5b230_37 *)sub_14526f780(v133);
    if (v134 != NULL) {
        v135 = a1->f0x250_32;
        if (v134->f0x17f4_32 == v135) {
            v136 = v133;
        } else {
            v134->f0x17f4_32 = v135;
            v137 = v134->f0x17f8_32;
            if (v137 != 0) {
                v138 = v137;
            } else if (v135 != 0) {
                v138 = v135;
            } else {
                v139 = v134->f0x17f0_32;
                v138 = v139 != 0 ? v139 : 0xd6ff6d61;
            }
            sub_140fc68b0(((struct s_1404c2bb0_0 *)(((char *)((void *)v134)) + 6016)), v138, 1);
            v132 = (struct s_140c5b230_36 *)a1->f0x0_64;
            v136 = v132->f0x9c_32;
        }
        if (sub_144e58980(v136) == 0 && (a1->f0x285_8 & 2) != 0) {
            v140 = (void *)v134->f0x1888_64;
            if (v140 != NULL) {
                *(uint8_t *)(((char *)(v140)) + 0x2bb0) = 1;
            }
        }
        v141 = a1->f0x2bc_32;
        v142 = a1->f0x3c0_32;
        if (v142 == 0) {
            if (v141 == 0) goto L_b172;
        } else {
            if (v141 == 0) goto L_b172;
            if (v141 == v142) {
                v143 = a1->f0x2c0_f32;
                v144 = a1->f0x3c4_f32;
                if (__builtin_expect(!!(!f32_lessgreater(v143, v144)), 0)) {
                    if (!f32_unordered(v143, v144)) goto L_b172;
                }
            }
        }
        v145 = (void *)v134->f0x1888_64;
        if (v145 != NULL) {
            *(uint8_t *)(((char *)(v145)) + 0x2bb1) = 1;
        }
    L_b172:
        if (v130 != 0 && (int8_t)a1->f0x280_8 <= -1) {
            sub_141911720(v134);
            v132 = (struct s_140c5b230_36 *)a1->f0x0_64;
        }
    }
    a1->f0x3c0_64 = a1->f0x2bc_64;
    v146 = v132->f0x9c_32;
    if ((int8_t)a1->f0x27c_8 < 0) {
        v147 = (struct s_140c5b230_40 *)sub_1450bd950(v146);
        if (v147 != NULL) {
            v147->f0x11_8 = v147->f0x11_8 & 0xf7;
        }
    } else if ((*(uint8_t *)(sub_144e59150(v146) + 16) & 2) == 0) {
        v148 = (struct s_140c5b230_39 *)sub_14040c570(v132);
        if (v148 != NULL) {
            v148->f0x11_8 = v148->f0x11_8 | 8;
        }
    }
    if ((v131 | a1->f0x2d0_16) != 0) {
        a1->f0x450_8 = a1->f0x450_8 | 0x40;
    }
    return;
}

void sub_140c5c110(struct s_140c5c110_0 *a1, struct s_140c5c110_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v13, v14, v20, v26, v37, v82, v83, v88, v94, v95, v106, v111, v117;
    struct s_140c5c110_0 *v2, *v5, *v9, *v57, *v58, *v59, *v60, *v64, *v67, *v73, *v102, *v122, *v123,
        *v126, *v127;
    void *v3, *v10, *v15, *v18, *v21, *v23, *v27, *v30, *v31, *v32, *v35, *v36, *v39, *v41, *v43, *v44,
        *v46, *v48, *v52, *v53, *v56, *v68, *v70, *v74, *v76, *v77, *v79, *v81, *v85, *v86, *v89, *v96,
        *v97, *v99, *v100, *v101, *v113, *v114, *v115, *v116, *v119, *v120, *v121;
    uint32_t v6, v7, v16, v17, v25, v28, v38, v40, v49, v50, v61, v62, v65, v66, v90, v103, v124;
    v256_t v8, v11, v12, v19, v22, v24, v29, v33, v34, v42, v45, v47, v51, v54, v55, v63, v69, v71, v72,
        v75, v78, v80, v91, v104, v125;
    int64_t v84, v87, v92, v93, v98, v105, v107, v108, v109, v110, v112, v118;
    uint8_t local_68[32];
    uint8_t local_48[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1319), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 40;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((struct s_140c5a2b0_36 *)(((char *)((void *)a1)) + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -3689348814741910323) >> 1) * 40));
                if ((int64_t)v4 < 1601) {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x20_64;
                        v8 = *(v256_u *)v5;
                        *(v256_u *)local_68 = v8;
                        v5->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        a1->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)a1 = v8;
                        v7 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v9 = v5;
                    } else {
                        v10 = ((char *)((void *)a2)) - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v10;
                        v11 = *(v256_u *)v3;
                        *(v256_u *)local_68 = v11;
                        *(uint64_u *)v10 = v5->f0x20_64;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        v5->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)v5 = v11;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x20_64;
                            v12 = *(v256_u *)v5;
                            *(v256_u *)local_68 = v12;
                            v5->f0x20_64 = a1->f0x20_64;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            a1->f0x20_64 = *(uint64_u *)local_48;
                            *(v256_u *)a1 = v12;
                            v9 = v5;
                        }
                    }
                } else {
                    v13 = ((v4 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                    v14 = v13 * 40;
                    v15 = ((char *)((void *)a1)) + v14;
                    v16 = *(uint32_u *)v15;
                    if (v16 >= a1->f0x0_32) {
                        v17 = v16;
                    } else {
                        v18 = ((char *)(v15)) + 32;
                        *(uint64_u *)local_48 = *(uint64_u *)v18;
                        v19 = *(v256_u *)v15;
                        *(v256_u *)local_68 = v19;
                        *(uint64_u *)v18 = a1->f0x20_64;
                        *(v256_u *)v15 = *(v256_u *)a1;
                        a1->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)a1 = v19;
                        v17 = *(uint32_u *)v15;
                    }
                    v20 = v13 * 80 + (uint64_t)a1;
                    if (*(uint32_u *)v20 < v17) {
                        v21 = (void *)(v20 + 32);
                        *(uint64_u *)local_48 = *(uint64_u *)v21;
                        v22 = *(v256_u *)v20;
                        *(v256_u *)local_68 = v22;
                        v23 = ((char *)(v15)) + 32;
                        *(uint64_u *)v21 = *(uint64_u *)v23;
                        *(v256_u *)v20 = *(v256_u *)v15;
                        *(uint64_u *)v23 = *(uint64_u *)local_48;
                        *(v256_u *)v15 = v22;
                        if (*(uint32_u *)v15 < a1->f0x0_32) {
                            *(uint64_u *)local_48 = *(uint64_u *)v23;
                            v24 = *(v256_u *)v15;
                            *(v256_u *)local_68 = v24;
                            *(uint64_u *)v23 = a1->f0x20_64;
                            *(v256_u *)v15 = *(v256_u *)a1;
                            a1->f0x20_64 = *(uint64_u *)local_48;
                            *(v256_u *)a1 = v24;
                        }
                    }
                    v25 = v5->f0x0_32;
                    v26 = ((-v13 << 2) - v13) << 3;
                    v27 = ((char *)((void *)v5)) + v26;
                    if (v25 >= *(uint32_u *)v27) {
                        v28 = v25;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x20_64;
                        v29 = *(v256_u *)v5;
                        *(v256_u *)local_68 = v29;
                        v30 = ((char *)(v27)) + 32;
                        v5->f0x20_64 = *(uint64_u *)v30;
                        *(v256_u *)v5 = *(v256_u *)v27;
                        *(uint64_u *)v30 = *(uint64_u *)local_48;
                        *(v256_u *)v27 = v29;
                        v28 = v5->f0x0_32;
                    }
                    v31 = ((char *)((void *)v5)) + v14;
                    if (*(uint32_u *)v31 < v28) {
                        v32 = ((char *)(v31)) + 32;
                        *(uint64_u *)local_48 = *(uint64_u *)v32;
                        v33 = *(v256_u *)v31;
                        *(v256_u *)local_68 = v33;
                        *(uint64_u *)v32 = v5->f0x20_64;
                        *(v256_u *)v31 = *(v256_u *)v5;
                        v5->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)v5 = v33;
                        if (v5->f0x0_32 < *(uint32_u *)v27) {
                            *(uint64_u *)local_48 = v5->f0x20_64;
                            v34 = *(v256_u *)v5;
                            *(v256_u *)local_68 = v34;
                            v35 = ((char *)(v27)) + 32;
                            v5->f0x20_64 = *(uint64_u *)v35;
                            *(v256_u *)v5 = *(v256_u *)v27;
                            *(uint64_u *)v35 = *(uint64_u *)local_48;
                            *(v256_u *)v27 = v34;
                        }
                    }
                    v36 = ((char *)(v3)) + v26;
                    v37 = v13 << 1;
                    v38 = *(uint32_u *)v36;
                    v39 = ((char *)(v3)) + (((-v37 << 2) - v37) << 3);
                    if (v38 >= *(uint32_u *)v39) {
                        v40 = v38;
                    } else {
                        v41 = ((char *)(v36)) + 32;
                        *(uint64_u *)local_48 = *(uint64_u *)v41;
                        v42 = *(v256_u *)v36;
                        *(v256_u *)local_68 = v42;
                        v43 = ((char *)(v39)) + 32;
                        *(uint64_u *)v41 = *(uint64_u *)v43;
                        *(v256_u *)v36 = *(v256_u *)v39;
                        *(uint64_u *)v43 = *(uint64_u *)local_48;
                        *(v256_u *)v39 = v42;
                        v40 = *(uint32_u *)v36;
                    }
                    if (*(uint32_u *)v3 < v40) {
                        v44 = ((char *)((void *)a2)) - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v44;
                        v45 = *(v256_u *)v3;
                        *(v256_u *)local_68 = v45;
                        v46 = ((char *)(v36)) + 32;
                        *(uint64_u *)v44 = *(uint64_u *)v46;
                        *(v256_u *)v3 = *(v256_u *)v36;
                        *(uint64_u *)v46 = *(uint64_u *)local_48;
                        *(v256_u *)v36 = v45;
                        if (*(uint32_u *)v36 < *(uint32_u *)v39) {
                            *(uint64_u *)local_48 = *(uint64_u *)v46;
                            v47 = *(v256_u *)v36;
                            *(v256_u *)local_68 = v47;
                            v48 = ((char *)(v39)) + 32;
                            *(uint64_u *)v46 = *(uint64_u *)v48;
                            *(v256_u *)v36 = *(v256_u *)v39;
                            *(uint64_u *)v48 = *(uint64_u *)local_48;
                            *(v256_u *)v39 = v47;
                        }
                    }
                    v49 = v5->f0x0_32;
                    if (v49 >= *(uint32_u *)v15) {
                        v50 = v49;
                    } else {
                        *(uint64_u *)local_48 = v5->f0x20_64;
                        v51 = *(v256_u *)v5;
                        *(v256_u *)local_68 = v51;
                        v52 = ((char *)(v15)) + 32;
                        v5->f0x20_64 = *(uint64_u *)v52;
                        *(v256_u *)v5 = *(v256_u *)v15;
                        *(uint64_u *)v52 = *(uint64_u *)local_48;
                        *(v256_u *)v15 = v51;
                        v50 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v36 >= v50) {
                        v9 = v5;
                    } else {
                        v53 = ((char *)(v36)) + 32;
                        *(uint64_u *)local_48 = *(uint64_u *)v53;
                        v54 = *(v256_u *)v36;
                        *(v256_u *)local_68 = v54;
                        *(uint64_u *)v53 = v5->f0x20_64;
                        *(v256_u *)v36 = *(v256_u *)v5;
                        v5->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)v5 = v54;
                        if (v5->f0x0_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            *(uint64_u *)local_48 = v5->f0x20_64;
                            v55 = *(v256_u *)v5;
                            *(v256_u *)local_68 = v55;
                            v56 = ((char *)(v15)) + 32;
                            v5->f0x20_64 = *(uint64_u *)v56;
                            *(v256_u *)v5 = *(v256_u *)v15;
                            *(uint64_u *)v56 = *(uint64_u *)local_48;
                            *(v256_u *)v15 = v55;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v57 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v9)) - 40));
                    if (v9->f0x0_32 != v57->f0x0_32) break;
                    v9 = v57;
                }
                v58 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v5)) + 40));
                while ((uint64_t)v58 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v58->f0x0_32) break;
                    v58 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v58)) + 40));
                }
                v59 = v58;
                v60 = v9;
                for (;;) {
                    if ((uint64_t)v58 < (uint64_t)a2) {
                        v61 = v9->f0x0_32;
                        v62 = v58->f0x0_32;
                        if (v61 >= v62) {
                            if (v61 > v62) goto L_140c5c6be;
                            if (v58 != v59) {
                                *(uint64_u *)local_48 = v59->f0x20_64;
                                v63 = *(v256_u *)v59;
                                *(v256_u *)local_68 = v63;
                                v59->f0x20_64 = v58->f0x20_64;
                                *(v256_u *)v59 = *(v256_u *)v58;
                                v58->f0x20_64 = *(uint64_u *)local_48;
                                *(v256_u *)v58 = v63;
                            }
                            v59 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v59)) + 40));
                        }
                        v58 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v58)) + 40));
                        continue;
                    }
                L_140c5c6be:
                    if ((uint64_t)v60 <= (uint64_t)a1) {
                        v64 = v60;
                    } else {
                        do {
                            v65 = v9->f0x0_32;
                            v64 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v60)) - 40));
                            v66 = v64->f0x0_32;
                            if (v66 >= v65) {
                                if (v66 > v65) {
                                    v64 = v60;
                                    goto L_b61;
                                }
                                v67 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v9)) - 40));
                                if (v60 == v9) {
                                    v9 = v67;
                                } else {
                                    v68 = ((char *)((void *)v9)) - 8;
                                    *(uint64_u *)local_48 = *(uint64_u *)v68;
                                    v69 = *(v256_u *)v67;
                                    *(v256_u *)local_68 = v69;
                                    v70 = ((char *)((void *)v60)) - 8;
                                    *(uint64_u *)v68 = *(uint64_u *)v70;
                                    *(v256_u *)v67 = *(v256_u *)v64;
                                    *(uint64_u *)v70 = *(uint64_u *)local_48;
                                    *(v256_u *)v64 = v69;
                                    v9 = v67;
                                }
                            }
                            v60 = v64;
                        } while ((uint64_t)v60 > (uint64_t)a1);
                    }
                L_b61:
                    if (v58 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        if (v59 != v58) {
                            *(uint64_u *)local_48 = v9->f0x20_64;
                            v71 = *(v256_u *)v9;
                            v9->f0x20_64 = v59->f0x20_64;
                            *(v256_u *)v9 = *(v256_u *)v59;
                            v59->f0x20_64 = *(uint64_u *)local_48;
                            *(v256_u *)v59 = v71;
                        }
                        *(uint64_u *)local_48 = v9->f0x20_64;
                        v72 = *(v256_u *)v9;
                        *(v256_u *)local_68 = v72;
                        v9->f0x20_64 = v58->f0x20_64;
                        *(v256_u *)v9 = *(v256_u *)v58;
                        v58->f0x20_64 = *(uint64_u *)local_48;
                        *(v256_u *)v58 = v72;
                        v58 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v58)) + 40));
                        v9 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v9)) + 40));
                        v59 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v59)) + 40));
                        v60 = a1;
                    } else {
                        v60 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v64)) - 40));
                        if (v58 == a2) {
                            v73 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v9)) - 40));
                            if (v64 != v9) {
                                v74 = ((char *)((void *)v64)) - 8;
                                *(uint64_u *)local_48 = *(uint64_u *)v74;
                                v75 = *(v256_u *)v60;
                                v76 = ((char *)((void *)v9)) - 8;
                                *(uint64_u *)v74 = *(uint64_u *)v76;
                                *(v256_u *)v60 = *(v256_u *)v73;
                                *(uint64_u *)v76 = *(uint64_u *)local_48;
                                *(v256_u *)v73 = v75;
                            }
                            v77 = ((char *)((void *)v9)) - 8;
                            *(uint64_u *)local_48 = *(uint64_u *)v77;
                            v78 = *(v256_u *)v73;
                            *(v256_u *)local_68 = v78;
                            v79 = ((char *)((void *)v59)) - 8;
                            *(uint64_u *)v77 = *(uint64_u *)v79;
                            v59 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v59)) - 40));
                            *(v256_u *)v73 = *(v256_u *)v59;
                            *(uint64_u *)v79 = *(uint64_u *)local_48;
                            *(v256_u *)v59 = v78;
                            v9 = v73;
                        } else {
                            *(uint64_u *)local_48 = v58->f0x20_64;
                            v80 = *(v256_u *)v58;
                            *(v256_u *)local_68 = v80;
                            v81 = ((char *)((void *)v64)) - 8;
                            v58->f0x20_64 = *(uint64_u *)v81;
                            *(v256_u *)v58 = *(v256_u *)v60;
                            *(uint64_u *)v81 = *(uint64_u *)local_48;
                            *(v256_u *)v60 = v80;
                            v58 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v58)) + 40));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                    sub_140c5c110(v59, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_140c5c110(a1, v9, a3);
                    v2 = a2;
                    a1 = v59;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1320) goto L_b1;
            } while (a3 != 0);
        }
        v82 = (v1 >> 3) * 0xcccccccccccccccd;
        v83 = v82 - 1;
        v84 = v83 >> 1;
        v85 = ((char *)((void *)a1)) + v83 * 40;
        v86 = ((char *)((void *)a1)) + v84 * 40;
        v87 = v82 >> 1;
        for (;;) {
            v88 = v87 - 1;
            v89 = ((char *)((void *)a1)) + v88 * 40;
            v90 = *(uint32_u *)v89;
            *(uint32_u *)local_48 = *(uint32_u *)(((char *)(v89)) + 36);
            v91 = *(v256_u *)(((char *)(v89)) + 4);
            if (v87 > v84) {
                v92 = v88;
            } else {
                v93 = v88;
                do {
                    v94 = v93 << 1;
                    v95 = v94 + 2;
                    v92 = v94 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + v95 * 40) >= *(uint32_u *)(((char *)((void *)a1)) + v92 * 40)) {
                        v92 = v95;
                    }
                    v96 = ((char *)((void *)a1)) + v92 * 40;
                    v97 = ((char *)((void *)a1)) + v93 * 40;
                    *(uint64_u *)(((char *)(v97)) + 32) = *(uint64_u *)(((char *)(v96)) + 32);
                    *(v256_u *)v97 = *(v256_u *)v96;
                    v93 = v92;
                } while (v93 < v84);
            }
            if (((uint8_t)v82 & 1) == 0 && v92 == v84) {
                *(uint64_u *)(((char *)(v86)) + 32) = *(uint64_u *)(((char *)(v85)) + 32);
                *(v256_u *)v86 = *(v256_u *)v85;
                v92 = v83;
            }
            if (v92 >= v87) {
                for (;;) {
                    v98 = (v92 - 1) >> 1;
                    v99 = ((char *)((void *)a1)) + v98 * 40;
                    if (*(uint32_u *)v99 >= v90) break;
                    v100 = ((char *)((void *)a1)) + v92 * 40;
                    *(uint64_u *)(((char *)(v100)) + 32) = *(uint64_u *)(((char *)(v99)) + 32);
                    *(v256_u *)v100 = *(v256_u *)v99;
                    if (v98 < v87) {
                        v92 = v98;
                        break;
                    }
                    v92 = v98;
                }
            }
            v101 = ((char *)((void *)a1)) + v92 * 40;
            *(uint32_u *)v101 = v90;
            *(v256_u *)(((char *)(v101)) + 4) = v91;
            *(uint32_u *)(((char *)(v101)) + 36) = *(uint32_u *)local_48;
            if (v87 > 1) {
                v87 = v88;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
            return;
        }
        for (;;) {
            v102 = ((struct s_140c5a2b0_36 *)(((char *)((void *)a2)) - 40));
            v103 = v102->f0x0_32;
            *(uint32_u *)local_48 = *(uint32_u *)(((char *)((void *)a2)) - 4);
            v104 = *(v256_u *)(((char *)((void *)a2)) - 36);
            *(v256_u *)v102 = *(v256_u *)a1;
            *(uint64_u *)(((char *)((void *)a2)) - 8) = a1->f0x20_64;
            v105 = (uint64_t)v102 - (uint64_t)a1;
            v106 = (v105 >> 3) * -3689348814741910323;
            v107 = v106 - 1;
            v108 = v107 >> 1;
            if (v108 < 1) {
                v109 = 0;
            } else {
                v110 = 0;
                do {
                    v111 = v110 << 1;
                    v112 = v111 + 2;
                    v109 = v111 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + v112 * 40) >= *(uint32_u *)(((char *)((void *)a1)) + v109 * 40)) {
                        v109 = v112;
                    }
                    v113 = ((char *)((void *)a1)) + v109 * 40;
                    v114 = ((char *)((void *)a1)) + v110 * 40;
                    *(uint64_u *)(((char *)(v114)) + 32) = *(uint64_u *)(((char *)(v113)) + 32);
                    *(v256_u *)v114 = *(v256_u *)v113;
                    v110 = v109;
                } while (v110 < v108);
            }
            if (((uint8_t)v106 & 1) == 0 && v109 == v108) {
                v115 = ((char *)((void *)a1)) + v107 * 40;
                v116 = ((char *)((void *)a1)) + v108 * 40;
                *(uint64_u *)(((char *)(v116)) + 32) = *(uint64_u *)(((char *)(v115)) + 32);
                *(v256_u *)v116 = *(v256_u *)v115;
                v109 = v107;
            }
            if (v109 < 1) goto continue_b106;
            for (;;) {
                v117 = v109 - 1;
                v118 = v117 >> 1;
                v119 = ((char *)((void *)a1)) + v118 * 40;
                if (*(uint32_u *)v119 >= v103) break;
                v120 = ((char *)((void *)a1)) + v109 * 40;
                *(uint64_u *)(((char *)(v120)) + 32) = *(uint64_u *)(((char *)(v119)) + 32);
                *(v256_u *)v120 = *(v256_u *)v119;
                if (v117 <= 1) {
                    v109 = 0;
                    break;
                }
                v109 = v118;
            }
        continue_b106:
            v121 = ((char *)((void *)a1)) + v109 * 40;
            *(uint32_u *)v121 = v103;
            *(v256_u *)(((char *)(v121)) + 4) = v104;
            *(uint32_u *)(((char *)(v121)) + 36) = *(uint32_u *)local_48;
            if (v105 <= 40) {
                return;
            }
            a2 = v102;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    v122 = a1;
    v123 = ((struct s_140c5a2b0_36 *)(((char *)((void *)a1)) + 40));
    for (;;) {
        v124 = v122->f0x28_32;
        *(uint32_u *)local_48 = v123->f0x24_32;
        v125 = *(v256_u *)(((char *)((void *)v123)) + 4);
        if (__builtin_expect(!!(v124 >= a1->f0x0_32), 0)) {
            if (v124 >= *(uint32_u *)(((char *)((void *)v123)) - 40)) {
                v126 = v123;
            } else {
                v127 = v123;
                for (;;) {
                    v126 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v127)) - 40));
                    v127->f0x20_64 = *(uint64_u *)(((char *)((void *)v127)) - 8);
                    *(v256_u *)v127 = *(v256_u *)v126;
                    if (v124 < *(uint32_u *)(((char *)((void *)v127)) - 80)) {
                        v127 = v126;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v123, ((char *)((void *)v122)) + 80);
            v126 = a1;
        }
        v126->f0x0_32 = v124;
        *(v256_u *)(((char *)((void *)v126)) + 4) = v125;
        v126->f0x24_32 = *(uint32_u *)local_48;
        if ((void *)&v123->f0x28_32 != a2) {
            v122 = v123;
            v123 = ((struct s_140c5a2b0_36 *)(((char *)((void *)v123)) + 40));
        } else {
            break;
        }
    }
    return;
}
