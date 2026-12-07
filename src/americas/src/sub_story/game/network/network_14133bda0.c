#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

uint64_t sub_14133bda0(uint64_t a1, void *a2)
{
    uint64_t v1, v5, v7, v11, v16, v21;
    struct s_14133bda0_34 *v2;
    int32_t v3, v8, v9, v13, v14, v18, v19, v23;
    void *v4, *v6, *v10, *v12, *v15, *v17, *v20, *v22;

    v1 = *(uint64_u *)&g_14abce178;
    if (v1 <= a1 && v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > a1) {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
        return sub_14133c000(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232), a1);
    }
    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v3 = v2->f0x3998_32;
    v4 = (void *)v2->f0x39a0_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_14133be3c;
            v6 = v6 + 40;
        }
    }
    if ((uint32_t)v5 != v3) {
        v7 = *(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 40);
        for (;;) {
            if (v7 <= a1 && *(uint64_u *)(v4 + (uint64_t)(uint32_t)v5 * 40 + 8) > a1) {
                return v7;
            }
            for (;;) {
                v8 = (uint32_t)v5 + 1;
                if (v8 >= v3) {
                    if (v3 == v8) goto L_14133be3c;
                    v5 = v8;
                } else {
                    v7 = *(uint64_u *)(v4 + (uint64_t)v8 * 40);
                    if (v7 != 0) break;
                    v5 = v8;
                }
            }
            v5 = v8;
        }
    }
L_14133be3c:
    v9 = v2->f0x39a8_32;
    v10 = (void *)v2->f0x39b0_64;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        while (*(uint64_u *)v12 == 0) {
            v11 = v11 + 1;
            if (v9 == v11) goto L_14133be71;
            v12 = v12 + 40;
        }
    }
    if ((uint32_t)v11 != v9) {
        v7 = *(uint64_u *)(v10 + (uint64_t)(uint32_t)v11 * 40);
        for (;;) {
            if (v7 <= a1 && *(uint64_u *)(v10 + (uint64_t)(uint32_t)v11 * 40 + 8) > a1) {
                return v7;
            }
            for (;;) {
                v13 = (uint32_t)v11 + 1;
                if (v13 >= v9) {
                    if (v9 == v13) goto L_14133be71;
                    v11 = v13;
                } else {
                    v7 = *(uint64_u *)(v10 + (uint64_t)v13 * 40);
                    if (v7 != 0) break;
                    v11 = v13;
                }
            }
            v11 = v13;
        }
    }
L_14133be71:
    v14 = v2->f0x39b8_32;
    v15 = (void *)v2->f0x39c0_64;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v17 = v15;
        v16 = 0;
        while (*(uint64_u *)v17 == 0) {
            v16 = v16 + 1;
            if (v14 == v16) goto L_14133bea6;
            v17 = v17 + 40;
        }
    }
    if ((uint32_t)v16 != v14) {
        v7 = *(uint64_u *)(v15 + (uint64_t)(uint32_t)v16 * 40);
        for (;;) {
            if (v7 <= a1 && *(uint64_u *)(v15 + (uint64_t)(uint32_t)v16 * 40 + 8) > a1) {
                return v7;
            }
            for (;;) {
                v18 = (uint32_t)v16 + 1;
                if (v18 >= v14) {
                    if (v14 == v18) goto L_14133bea6;
                    v16 = v18;
                } else {
                    v7 = *(uint64_u *)(v15 + (uint64_t)v18 * 40);
                    if (v7 != 0) break;
                    v16 = v18;
                }
            }
            v16 = v18;
        }
    }
L_14133bea6:
    v19 = v2->f0x39c8_32;
    v20 = (void *)v2->f0x39d0_64;
    if (v19 == 0) {
        v21 = 0;
    } else {
        v22 = v20;
        v21 = 0;
        while (*(uint64_u *)v22 == 0) {
            v21 = v21 + 1;
            if (v19 == v21) {
                return 0;
            }
            v22 = v22 + 40;
        }
    }
    if ((uint32_t)v21 == v19) {
        return 0;
    }
    v7 = *(uint64_u *)(v20 + (uint64_t)(uint32_t)v21 * 40);
    for (;;) {
        if (v7 <= a1 && *(uint64_u *)(v20 + (uint64_t)(uint32_t)v21 * 40 + 8) > a1) {
            return v7;
        }
        for (;;) {
            v23 = (uint32_t)v21 + 1;
            if (v23 >= v19) {
                if (v19 == v23) {
                    return 0;
                }
                v21 = v23;
            } else {
                v7 = *(uint64_u *)(v20 + (uint64_t)v23 * 40);
                if (v7 != 0) break;
                v21 = v23;
            }
        }
        v21 = v23;
    }
}

uint64_t sub_14133c000(struct s_14133c000_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_14133c160_0 *v3;

    v1 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v1 > a2), 1)) {
        return 0;
    }
    if ((*(uint64_u *)&g_14abce180 << 16) + v1 + *(uint64_u *)&g_14abce198 <= a2) {
        return 0;
    }
    if (__builtin_expect(!!(v1 + 0x1fffff < a2), 0)) {
        v2 = a2 - *(uint64_u *)&g_1498c41b0;
        if (__builtin_expect(!!(v2 <= 0xffffff), 0)) {
            if ((*(uint32_u *)(g_1498c41b8 + (v2 >> 21 << 2)) >> (((uint32_t)v2 >> 16) & 0x1f)) & 1) {
                return ((uint64_t (*)(FD_ANYARGS))sub_143e20570)(a1->f0x1100_64, a1->f0x1108_64, a2, 184);
            }
        }
        return sub_14133c0b0((void *)a1 + 256, a2);
    }
    if (a1->f0x50_64 > a2) {
        v3 = (struct s_14133c160_0 *)a1->f0x48_64;
        if ((uint64_t)v3 <= a2) {
            return sub_14133c160(v3, a1->f0x60_64, a2);
        }
    }
    return 0;
}

uint64_t sub_14133c0b0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v7;
    uint32_t v5;
    void *v6;

    v2 = (a2 - *(uint64_u *)&g_14abce178) >> 16;
    v1 = *(uint64_u *)&g_14abce198 >> 16;
    v3 = v2 - v1;
    if (v2 >= v1 && *(uint8_t *)(*(uint64_u *)&g_14abce1b8 + v3) == 0) {
        return 0;
    }
    v4 = a2 & 0xffffffffffffc000;
    if (*(uint64_u *)(v4 + 24) != (uint64_t)a1) {
        return 0;
    }
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)(a2 - (a2 - v4 - 304) % v5);
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return 0;
    }
    if (((v7 >= v4 + 0x4000) | (v7 < v4)) == 1) {
        for (;;) {
            if (*(uint64_u *)v6 != 0xcccccccccccccccc) {
                return (uint64_t)v6;
            }
            v6 = v6 + 8;
        }
    }
    return 0;
}

uint64_t sub_14133c160(struct s_14133c160_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7, v9, v11, v12, v13, v15, v16, v17;
    struct s_14133c160_0 *v3, *v5, *v18;
    uint8_t v6;
    struct s_14133c160_32 *v8;
    uint32_t v10, v14;

    v1 = a3 - (uint64_t)a1;
    v2 = ((v1 >> 12) & 0xffffffff) << 3;
    v3 = *(ptr_u *)(a2 + v2);
    if (v3 == NULL || (uint64_t)v3 > a3) {
        if ((uint32_t)(v1 >> 12) == 0) {
            v3 = a1;
        } else {
            v4 = v2 - 8;
            for (;;) {
                v5 = *(ptr_u *)(a2 + v4);
                v6 = ((uint64_t)v5 > a3) | (v5 == NULL);
                if (((v4 != 0) & v6) != 0) {
                    v4 = v4 - 8;
                } else {
                    break;
                }
            }
            v3 = v6 != 0 ? a1 : v5;
        }
    }
    for (;;) {
        v7 = v3->f0x0_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v3 = (struct s_14133c160_0 *)(((uint64_t)v3 + 15) & 0xfffffffffffffff8);
        } else {
            v8 = (struct s_14133c160_32 *)(v7 & 0xfffffffffffffff8);
            if (((uint8_t)v7 & 1) != 0) {
                v8 = (struct s_14133c160_32 *)v8->f0x0_64;
            }
            v9 = v8->f0x8_64;
            v10 = (uint32_t)v9 & 7;
            if (v10 != 1) {
                switch ((uint64_t)v10) {
                case 0:
                    v11 = v10;
                    v12 = v11 + 8;
                    goto L_b8;
                case 1:
                    v12 = (v9 << 3) + 24;
                    goto L_b8;
                case 2:
                    v13 = v9 & 0x7ffffffffffffff8;
                    break;
                case 3:
                    v13 = (uint32_t)v9 & 0xff8;
                    break;
                case 4:
                    v13 = (uint32_t)v9 & 0xfff8;
                    break;
                case 5:
                    v14 = ((uint32_t)v9 >> 3) & 0x1ff;
                    if (v14 != 0) {
                        v15 = v14;
                        v12 = (v15 << 3) + 24;
                        goto L_b8;
                    }
                    v12 = v3->f0xc_32 * (uint64_t)v3->f0x10_32 + 40;
                    goto L_b8;
                case 6:
                    v13 = v9 >> 3;
                    break;
                case 7:
                    v16 = sub_143e0a790(v9);
                    v12 = v16 + 8;
                    goto L_b8;
                default:
                    __unreachable();
                }
                v12 = v13 + 8;
            } else {
                v17 = (v9 >> 3) & 0xfffffffffffffff;
                v12 = v17 + 8;
            }
        L_b8:
            v18 = (void *)v3 + ((v12 + 7) & 0xfffffffffffffff8);
            if ((((uint64_t)v18 <= a3) | ((uint64_t)v3 > a3)) != 1) break;
            v3 = v18;
        }
        if ((uint64_t)v3 > a3) {
            v3 = NULL;
            break;
        }
    }
    return (uint64_t)v3;
}
