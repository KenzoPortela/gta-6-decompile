#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141282a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_1417340b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141282a20(struct s_141282a20_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v3, v6, v9, v12, v15;
    struct s_141282a20_33 *v2;
    struct s_141282a20_34 *v4;
    int16_t v5, v8, v11;
    struct s_141282a20_36 *v7;
    struct s_141282a20_37 *v10;
    struct s_145224ba0_1 *v13, *v19;
    uint32_t v14, v17, v18;
    struct s_141282a20_35 *v16;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        v1 = (uint64_t)a1 + (uint64_t)(uint32_t)a2 * 160 + 784;
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) {
            v2 = (struct s_141282a20_33 *)sub_141551060();
            if (v2 != NULL) {
                v2->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v2->f0x8_32 = 0;
                }
                v2->f0xc_64 = 0x1ffff0001ffff;
                v2->f0x14_32 = 0x1ffff;
                v2->f0x18_8 = v2->f0x18_8 & 0xfc;
            }
            *(ptr_u *)v1 = v2;
        }
        sub_1452a29d0(v2, 1);
    }
    if (a3 > -1) {
        v3 = (uint64_t)a1 + (uint64_t)(uint32_t)a3 * 160 + 784;
        v4 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v4 = (struct s_141282a20_34 *)sub_141551060();
            if (v4 != NULL) {
                v4->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v4->f0x8_32 = 0;
                }
                v4->f0xc_64 = 0x1ffff0001ffff;
                v4->f0x14_32 = 0x1ffff;
                v4->f0x18_8 = v4->f0x18_8 & 0xfc;
            }
            *(ptr_u *)v3 = v4;
        }
        sub_1452a29d0(v4, 1);
    }
    v5 = a1->f0x2d4_16;
    if (__builtin_expect(!!(v5 != a3 && v5 >= 0 && v5 != a2), 0)) {
        v6 = (uint64_t)a1 + ((uint32_t)((uint64_t)(uint16_t)v5 * 5) << 5) + 784;
        v7 = *(ptr_u *)v6;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v7 = (struct s_141282a20_36 *)sub_141551060();
            if (v7 != NULL) {
                v7->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v7->f0x8_32 = 0;
                }
                v7->f0xc_64 = 0x1ffff0001ffff;
                v7->f0x14_32 = 0x1ffff;
                v7->f0x18_8 = v7->f0x18_8 & 0xfc;
            }
            *(ptr_u *)v6 = v7;
        }
        sub_1452a29d0(v7, 0);
    }
    v8 = a1->f0x2d6_16;
    if (__builtin_expect(!!(v8 != a3 && v8 >= 0 && v8 != a2), 0)) {
        v9 = (uint64_t)a1 + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 5) + 784;
        v10 = *(ptr_u *)v9;
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v10 = (struct s_141282a20_37 *)sub_141551060();
            if (v10 != NULL) {
                v10->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v10->f0x8_32 = 0;
                }
                v10->f0xc_64 = 0x1ffff0001ffff;
                v10->f0x14_32 = 0x1ffff;
                v10->f0x18_8 = v10->f0x18_8 & 0xfc;
            }
            *(ptr_u *)v9 = v10;
        }
        sub_1452a29d0(v10, 0);
    }
    a1->f0x2d6_16 = a3;
    v11 = a1->f0x2d4_16;
    if ((uint16_t)a2 == (uint16_t)v11) {
        if (v11 == -1) {
            v12 = sub_145311e60((void *)a1 + 2064);
            if ((uint8_t)v12 == 0) {
                a1->f0x2d4_16 = a2;
                return v12;
            }
        } else {
            if (v11 < 0) {
                v12 = (uint32_t)v11;
                a1->f0x2d4_16 = a2;
                return v12;
            }
            v12 = sub_145311e60((void *)a1 + 2064);
            if ((uint8_t)v12 != 0) {
                a1->f0x2d4_16 = a2;
                return v12;
            }
        }
    }
    if (a2 == -1) {
        v13 = NULL;
    } else {
        v14 = *(uint32_u *)((void *)a1 + (int64_t)a2 * 160 + 808);
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v13 = NULL;
        } else {
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v16 != NULL) {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v19 = (struct s_145224ba0_1 *)((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
                v12 = sub_141282df0(a1, v19);
                a1->f0x2d4_16 = a2;
                return v12;
            }
            v13 = NULL;
        }
    }
    v12 = sub_141282df0(a1, v13);
    a1->f0x2d4_16 = a2;
    return v12;
}

int32_t sub_141282df0(struct s_141282df0_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1;
    struct s_141282fe0_0 *v2, *v3;
    uint32_t v4;

    v1 = (void *)a1 + 2064;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_145118560(sub_1403744e0(v1));
        sub_141282fa0((void *)a1 + 32);
        v2 = (struct s_141282fe0_0 *)a1->f0x2c0_64;
        if (v2 != NULL) {
            sub_141282f70(v2);
        }
    } else {
        sub_14087a030(v1, a2);
        sub_141282e80((void *)a1 + 32, a2);
        v3 = (struct s_141282fe0_0 *)a1->f0x2c0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_141282fe0(v3, a2);
        }
    }
    v4 = (uint32_t)sub_144fd53c0();
    if (a1->f0x148_32 != v4) {
        a1->f0x148_32 = v4;
    }
    return sub_140b5c310(a1);
}

void sub_141282e80(struct s_141282e80_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141282e80_32 *v3;

    v1 = a1->f0x78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14087a030((void *)a1 + 48, a2);
        sub_141282f10(a1); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_14087a030((void *)a1 + 48, a2);
        sub_141282f10(a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            if (__builtin_expect(!!((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2), 0)) {
                return;
            }
        }
    }
    sub_14087a030((void *)a1 + 48, a2);
    sub_141282f10(a1); return;
}

void sub_141282f10(struct s_141282f10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1);
        a1->f0xc0_64 = 0;
    }
    a1->f0xfc_32 = 0;
    a1->f0xf0_64 = 0;
    sub_140c47c80((void *)a1 + 160); return;
}

void sub_141282f70(void *a1)
{
    sub_145118560(sub_1403744e0(a1 + 48));
    sub_1417340b0(a1); return;
}

void sub_141282fa0(struct s_141282f10_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 48;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    sub_145118560(sub_1403744e0(v1));
    sub_141282f10(a1); return;
}

void sub_141282fe0(struct s_141282fe0_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141282fe0_32 *v3;

    v1 = a1->f0x78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14087a030((void *)a1 + 48, a2);
        sub_1417340b0(a1); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_14087a030((void *)a1 + 48, a2);
        sub_1417340b0(a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            if (__builtin_expect(!!((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2), 0)) {
                return;
            }
        }
    }
    sub_14087a030((void *)a1 + 48, a2);
    sub_1417340b0(a1); return;
}
