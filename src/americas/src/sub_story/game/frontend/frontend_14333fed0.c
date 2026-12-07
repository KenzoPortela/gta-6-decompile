#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d668a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410316c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_14333fed0(struct s_14333fed0_0 *a1, struct s_14333fed0_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_14333fed0_32 *v3;
    uint64_t v6;
    struct s_14333fed0_33 *v7;
    struct s_14333fed0_34 *v8;

    if (a2 == NULL) {
        return;
    }
    sub_143340000(a2);
    if (VCALL(&a2->f0x40_64, 7)((void *)a2 + 64)   != 0) {
        v1 = (void *)VCALL(&a2->f0x40_64, 7)((void *)a2 + 64);
        VCALL(v1, 18)(v1, (void *)a2 + 64);
    }
    if ((uint8_t)sub_1403e33e0(a2->f0x114_32) != 0) {
        sub_143340020(a2);
    }
    v2 = a2->f0xe4_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    v7 = (struct s_14333fed0_33 *)sub_144fa4a90(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                    if (v7 != NULL && (v7->f0x2b_8 & 4) == 0) {
                        sub_143340050(a2, (v6 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
    }
    if (a1->f0xa4_8 == 1) {
        sub_143340110(a1, a2); return;
    }
    if ((uint8_t)sub_140b88830(a1->f0x80_64, a2) == 0) {
        v8 = (struct s_14333fed0_34 *)sub_144f97130(16);
        v8->f0x0_64 = (uint64_t)a2;
        v8->f0x8_64 = a1->f0x80_64;
        a1->f0x80_64 = (uint64_t)v8;
    }
    return;
}

void sub_143340000(struct s_143340000_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xf8_64;
    if (!((v1 >> 29) & 1)) {
        a1->f0xf8_64 = v1 | 0x20000000;
    }
    return;
}

int32_t sub_143340020(struct s_143340020_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = sub_1456d02e0(v1);
        a1->f0x114_32 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return v2;
}

int32_t sub_143340050(struct s_143340050_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143340050_32 *v2;
    void *v5;
    struct s_1415afca0_0 *v6;

    v1 = a1->f0xe4_32;
    if (v1 == 0x1ffff) {
        return sub_143340020(a1);
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_143340020(a1);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_143340020(a1);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_143340020(a1);
    }
    v6 = (struct s_1415afca0_0 *)sub_140adfb80(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        a1->f0xe4_32 = 0x1ffff;
        return sub_143340020(a1);
    }
    if ((uint8_t)a2 == 0) {
        sub_140d0edd0(v6, 44);
    } else {
        sub_1403c96c0(v6, 0);
    }
    sub_1415afca0(v6, 0, 1);
    a1->f0xe4_32 = 0x1ffff;
    return sub_143340020(a1);
}

uint64_t sub_143340110(struct s_143340110_0 *a1, void *a2)
{
    struct s_143340110_32 *v1, *v2, *v3;
    struct s_143340110_33 *v4, *v5, *v6;
    int32_t v7, v14, v15;
    uint64_t v8, v10, v13, v17, v19, v22;
    void *v9, *v11, *v12, *v18;
    v256_t v16, v20, v21, v23;
    uint128_t v24, v25;

    if ((uint8_t)sub_140b88830(a1->f0x80_64, a2) != 0) {
        v1 = (struct s_143340110_32 *)a1->f0x80_64;
        if (v1 != NULL) {
            if (v1->f0x0_64 == (uint64_t)a2) {
                v2 = v1;
                v3 = NULL;
            } else {
                v3 = v1;
                for (;;) {
                    v2 = (struct s_143340110_32 *)v3->f0x8_64;
                    if (v2 == NULL) goto L_b9;
                    if (v2->f0x0_64 == (uint64_t)a2) break;
                    v3 = v2;
                }
            }
            *(uint64_u *)(v1 == v2 ? (uint64_t)&a1->f0x80_64 : (uint64_t)&v3->f0x8_64) = v2->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        }
    }
L_b9:
    if ((uint8_t)sub_140b88830(a1->f0x78_64, a2) != 0) {
        v4 = (struct s_143340110_33 *)a1->f0x78_64;
        if (v4 != NULL) {
            if (v4->f0x0_64 == (uint64_t)a2) {
                v5 = v4;
                v6 = NULL;
            } else {
                v6 = v4;
                for (;;) {
                    v5 = (struct s_143340110_33 *)v6->f0x8_64;
                    if (v5 == NULL) goto L_b18;
                    if (v5->f0x0_64 == (uint64_t)a2) break;
                    v6 = v5;
                }
            }
            *(uint64_u *)(v4 == v5 ? (uint64_t)&a1->f0x78_64 : (uint64_t)&v6->f0x8_64) = v5->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        }
    }
L_b18:
    sub_1410316c0(a1->f0x18_64, a2);
    v7 = a1->f0x70_32;
    if (v7 < 1) {
        v8 = v7;
        if (a2 == NULL) {
            return v8;
        }
        return VCALL(a2, 0)(a2, 1);
    }
    v9 = (void *)a1 + 32;
    v10 = (int64_t)v7 << 3;
    v11 = (void *)a1 + v10 + 32;
    v12 = v9;
    v13 = v10;
    while (*(uint64_u *)v12 != (uint64_t)a2) {
        if (v13 == 8) {
            v12 = v11;
            break;
        }
        v12 = v12 + 8;
        v13 = v13 - 8;
    }
    if ((uint64_t)v12 == (uint64_t)v9 + v10) {
        v8 = v7;
        if (a2 == NULL) {
            return v8;
        }
        return VCALL(a2, 0)(a2, 1);
    }
    v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)v9) >> 3);
    if (v14 == -1) {
        v8 = v7;
        if (a2 == NULL) {
            return v8;
        }
        return VCALL(a2, 0)(a2, 1);
    }
    v15 = v7 - 1;
    if (v15 > v14) {
        v16 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v17 = (uint32_t)v15 - (uint64_t)v14;
        v18 = (void *)a1 + ((int64_t)v14 << 3) + 40;
        v19 = (v17 + 3) & 0xfffffffffffffffc;
        v20 = zext256_64(v17 - 1);
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        do {
            v23 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21), v_eq32x8(v16, v16));
            __unknown("unlifted vpmaskmovq mem=read",   v18,   v22,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
            __unknown("unlifted vpmaskmovq mem=rw",   v18,   v22,   trunc128_256(v23),   v25,   extract128_256(v23, 128),   v24);
            v22 = v22 + 4;
        } while (v19 != v22);
    }
    a1->f0x70_32 = v15;
    v8 = (uint32_t)v15;
    if (a2 == NULL) {
        return v8;
    }
    return VCALL(a2, 0)(a2, 1);
}
