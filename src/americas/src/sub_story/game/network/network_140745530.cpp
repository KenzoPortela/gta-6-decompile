#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/renderer/renderer_144560fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/peds/peds_1453b29a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4920.h"

int8_t class_1466323c0::vf3()
{
    struct class_1466323c0 *self = this;
    struct s_140745530_32 *v1, *v5, *v6, *v7, *v9;
    void *v2, *v4, *v8;
    struct s_140745530_33 *v3;

    v1 = (struct s_140745530_32 *)self->f0x18_64;
    if ((void *)v1 == &self->f0x10_64) {
        return (void *)v1 != &self->f0x10_64;
    }
    v2 = (void *)sub_140745630(self);
    v3 = (struct s_140745530_33 *)self->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
    }
    v4 = (void *)v3->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 2)(v4);
    }
    v3->f0x18_64 = (uint64_t)v2;
    v5 = (struct s_140745530_32 *)self->vt->vf7(self, *(uint64_u *)(self->f0x10_64 + 24));
    v6 = (struct s_140745530_32 *)self->f0x18_64;
    while (self->f0x10_64 != (uint64_t)v6) {
        v7 = v6;
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8, 1)   != 0) break;
        v6 = (struct s_140745530_32 *)v7->f0x8_64;
        sub_140745800(self, v7);
        self->f0x70_32 = self->f0x70_32 - 1;
    }
    if (__builtin_expect(!!((uint8_t)(uint64_t)v5 != 0), 0)) {
        v9 = (struct s_140745530_32 *)self->f0x18_64;
        while ((void *)v9 != &self->f0x10_64) {
            v9->f0x38_8 = 1;
            v9 = (struct s_140745530_32 *)v9->f0x8_64;
        }
    }
    self->f0x74_8 = 0;
    return (void *)v1 != &self->f0x10_64;
}

int8_t class_14658da10::vf3()
{
    struct s_140745600_32 *v1;

    v1 = (struct s_140745600_32 *)this->f0x18_64;
    return sub_140745620(v1->f0xa0_64, v1->f0xa8_32, this->f0x20_64);
}

int8_t sub_140745620(uint64_t a1, int32_t a2, uint64_t a3)
{
    return a2 + a3 >= a1;
}

void *sub_140745630(struct s_140745630_0 *a1)
{
    void *v1, *v4;
    bool v2;
    struct s_140745630_32 *v3;
    uint64_t v5;

    if (__builtin_expect(!!(a1->f0x18_64 == (uint64_t)&a1->f0x10_64), 0)) {
        return NULL;
    }
    v1 = (void *)VCALL(a1, 6)(a1);
    v2 = v1 == NULL;
    if (!v2) {
        VCALL(v1, 1)(v1);
    }
    v3 = (struct s_140745630_32 *)a1->f0x10_64;
    sub_140745720(((struct s_1401ca7b0_38 *)(((char *)((void *)v3)) + 32)), ((uint64_t)(((char *)((void *)v3)) + 32)), v3->f0x28_64 + 1);
    v4 = (void *)v3->f0x20_64;
    v5 = v3->f0x28_64;
    if (__builtin_expect(!!(!v2), 1)) {
        VCALL(v1, 1)(v1);
        *(ptr_u *)(((char *)(v4)) + (v5 << 3) - 8) = v1;
        VCALL(v1, 2)(v1);
        return v1;
    }
    *(uint64_u *)(((char *)(v4)) + (v5 << 3) - 8) = 0;
    return NULL;
}

struct class_14658da10 *class_14658da40::vf6()
{
    uint32_t v1, v4;
    struct class_14663bde0 *v2;
    struct s_1407456b0_16 *v3;

    v1 = this->f0x94_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = (struct s_1407456b0_16 *)v2->vt->vf10__purecall(v2, 40, 0);
        ((struct class_14658da10 *)((struct class_14658da10 *)v3))->ctor(this);
    } else {
        v4 = v1 - 1;
        v3 = ((struct class_14658da10 *)(*(ptr_u *)(this->f0x98_64 + ((uint64_t)v4 << 3))));
        this->f0x94_32 = v4;
    }
    v3->f0x20_64 = this->f0xa0_64;
    return v3;
}

void sub_140745720(struct s_140745720_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)a1->f0x0_64;
        do {
            v3 = *(ptr_u *)(((char *)(v2)) + (v1 << 3) - 8);
            if (v3 != NULL) {
                VCALL(v3, 2)(v3);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        v4 = a1->f0x10_64;
        if (((v4 >= a3) | (v4 >> 1 <= a3)) != 0) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = a1->f0x0_64;
        v6 = ((a3 > 64 ? a3 : 64) + 31) & 0xffffffffffffffe0;
        v7 = v6 << 3;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9 = v8->vt->vf11__purecall(v8, v5, v7);
        } else {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 2;
            v9 = v10->vt->vf14__purecall(v10, a2, v7, &local_2c);
        }
        a1->f0x0_64 = v9;
        a1->f0x10_64 = v6;
    } else if (a1->f0x10_64 < a3) {
        sub_1456d4920(a1, a2, (a3 >> 2) + a3);
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_140745800(struct s_140745800_0 *a1, struct s_140745800_1 *a2)
{
    uint128_t xmm0;
    void *v1, *v3, *v5, *v10, *v12, *v14;
    uint64_t v2, v4, v6, v11;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;

    v1 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(xmm0, xmm0);
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        v3 = (void *)a2->f0x20_64;
        v4 = a2->f0x28_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            do {
                v5 = *(ptr_u *)(((char *)(v3)) + (v4 << 3) - 8);
                if (v5 != NULL) {
                    VCALL(v5, 2)(v5);
                }
                v4 = v4 - 1;
            } while (v4 != 0);
            v3 = (void *)a2->f0x20_64;
            v2 = a2->f0x30_64;
        }
        *(uint128_u *)&a2->f0x20_64 = 0;
        a2->f0x30_64 = 0;
        sub_140745940(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 72)), ((char *)((void *)a1)) + 72, a1->f0x50_64 + 1);
        v6 = a1->f0x48_64 + a1->f0x50_64 * 24;
        *(ptr_u *)(v6 - 24) = v3;
        *(uint64_u *)(v6 - 16) = 0;
        *(uint64_u *)(v6 - 8) = v2;
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, 0);
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, 0);
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, 0);
    }
    v10 = (void *)a2->f0x20_64;
    v11 = a2->f0x28_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8);
            if (v12 != NULL) {
                VCALL(v12, 2)(v12);
            }
            v11 = v11 - 1;
        } while (v11 != 0);
        v10 = (void *)a2->f0x20_64;
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v10);
    v14 = (void *)a2->f0x18_64;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14);
    }
    a2->f0x0_64 = a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)a2;
    return;
}

void sub_140745940(struct s_140745940_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7, v10, v11, v12, v14, v15, v16, v17, v18, v20, v22, v23, v24, v26, v27;
    void *v3, *v5, *v6, *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13, *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v25;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v3 = (void *)(v1 * 24 + a1->f0x0_64);
        v4 = 0;
        do {
            v5 = ((char *)(v3)) - 24;
            v6 = *(ptr_u *)v5;
            v7 = *(uint64_u *)(((char *)(v3)) - 16);
            if (v7 == 0) goto continue_b8;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + (v7 << 3) - 8);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    VCALL(v8, 2)(v8);
                }
                v7 = v7 - 1;
            } while (v7 != 0);
            v6 = *(ptr_u *)v5;
        continue_b8:
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
            v4 = v4 + 1;
            v3 = v5;
        } while (v4 != v2);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v10 = a1->f0x0_64;
        v11 = (a3 + 3) & 0xfffffffffffffffc;
        v12 = (v11 << 3) + (v11 << 4);
        if (v10 != 0) {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14 = v13->vt->vf11__purecall(v13, v10, v12);
            a1->f0x0_64 = v14;
            goto L_b31;
        }
        v15 = (uint64_t)local_48;
    } else {
        v16 = a1->f0x10_64;
        if (v16 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v17 = (a3 >> 2) + a3;
        if (v16 == v17) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v17 == 0) goto L_b14;
        v18 = a1->f0x0_64;
        v11 = (v17 + 3) & 0xfffffffffffffffc;
        v12 = (v11 << 3) + (v11 << 4);
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v20 = v19->vt->vf11__purecall(v19, v18, v12);
            a1->f0x0_64 = v20;
            goto L_b31;
        }
        v15 = (uint64_t)local_44;
    }
    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v15 = 2;
    v22 = v21->vt->vf14__purecall(v21, a2, v12, v15);
    a1->f0x0_64 = v22;
    a1->f0x10_64 = v11;
    a1->f0x8_64 = a3;
    return;
L_b31:
    a1->f0x10_64 = v11;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v23 = a1->f0x0_64;
    if (v23 == 0) {
        v24 = 0;
        a1->f0x10_64 = v24;
        a1->f0x8_64 = a3;
        return;
    }
    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v25->vt->vf12__purecall(v25, v23);
    v26 = 0;
    v27 = 0;
    a1->f0x0_64 = v26;
    a1->f0x10_64 = v27;
    a1->f0x8_64 = a3;
    return;
}

uint64_t class_14656a460::vf4()
{
    struct class_14656a460 *self = this;
    uint128_t xmm6;
    void *v1, *v7, *v8, *v9, *v12;
    uint64_t v2, v3, v6, v13;
    struct s_140745ab0_32 *v4, *v10, *v11;
    int64_t v5;

    v1 = ((char *)((void *)self)) + 192;
    sub_1453b29a0(((struct s_140745c30_0 *)(v1)));
    sub_140745c30(((struct s_140745c30_0 *)(v1)), ((char *)((void *)self)) + 448, 0);
    sub_140745c30(((struct s_140745c30_0 *)(v1)), ((char *)((void *)self)) + 376, 0);
    sub_140745cf0(self);
    v2 = self->f0x38_64;
    v3 = self->f0x138_64;
    v4 = (struct s_140745ab0_32 *)((v3 < v2 ? v3 : v2) + self->f0x120_64);
    v5 = self->f0x1e0_64 + self->f0x198_64 - (((uint64_t)v4 >> 2) + (uint64_t)v4);
    if (__builtin_expect(!!(v5 <= (int64_t)self->f0x30_64), 1)) {
        return (uint64_t)v4;
    }
    v6 = (uint64_t)self + 504;
    if (self->f0x208_64 == v6) {
        return (uint64_t)v4;
    }
    v7 = ((char *)((void *)self)) + 200;
    v8 = ((char *)((void *)self)) + 416;
    v9 = ((char *)((void *)self)) + 344;
    for (;;) {
        v10 = (struct s_140745ab0_32 *)self->f0x200_64;
        v11 = (struct s_140745ab0_32 *)v10->f0x10_64;
        *(ptr_u *)(v10->f0x8_64 + 16) = v11;
        v11->f0x8_64 = v10->f0x8_64;
        *(uint128_u *)&v10->f0x8_64 = v_eq32x4(xmm6, xmm6);
        v5 = v5 - v10->f0x20_64;
        v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)   == 0 ? v9 : v8;
        v13 = sub_14403a960(self, v7, v10);
        v4 = (struct s_140745ab0_32 *)sub_14403aa90(((struct s_140d64420_32 *)(v12)), v10, (uint8_t)v13);
        if ((uint8_t)v13 == 0) {
            v10->f0x8_64 = self->f0x210_64;
            v10->f0x10_64 = (uint64_t)&self->f0x208_64;
            v4 = (struct s_140745ab0_32 *)self->f0x210_64;
            v4->f0x10_64 = (uint64_t)v10;
            self->f0x210_64 = (uint64_t)v10;
        }
        if (self->f0x208_64 == v6 || v5 <= (int64_t)self->f0x30_64) break;
    }
    return (uint64_t)v4;
}

void sub_140745c30(struct s_140745c30_0 *a1, void *a2, uint8_t a3)
{
    struct s_140745c30_32 *v1, *v4, *v5;
    void *v2, *v6, *v7;
    struct class_14656a460 *v3, *v8;

    v1 = (struct s_140745c30_32 *)a1->f0x88_64;
    v2 = ((char *)((void *)a1)) + 120;
    if (__builtin_expect(!!(v2 == v1), 1)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        for (;;) {
            v3 = (struct class_14656a460 *)a1->f0x0_64;
            v4 = (struct s_140745c30_32 *)v1->f0x10_64;
            v3->vt->vf8__purecall(v3, v1, a2, 0);
            if (v2 == v4) {
                return;
            }
            v1 = v4;
        }
    }
    for (;;) {
        v5 = (struct s_140745c30_32 *)v1->f0x10_64;
        v6 = (void *)v1->f0x18_64;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, 0)   != 0) {
                v7 = (void *)v1->f0x18_64;
                if (v7 != NULL) {
                    VCALL(v7, 4)(v7, 0);
                }
            }
        }
        v8 = (struct class_14656a460 *)a1->f0x0_64;
        v8->vt->vf8__purecall(v8, v1, a2, 0);
        if (v2 == v5) break;
        v1 = v5;
    }
    return;
}

void sub_140745cf0(struct s_140745cf0_0 *a1)
{
    uint128_t xmm6;
    uint64_t v1, v6;
    struct s_140745cf0_32 *v2, *v3, *v5;
    void *v4;
    uint8_t local_50[24];

    v1 = (uint64_t)a1 + 520;
    *(ptr_u *)&local_50[8] = local_50;
    *(ptr_u *)&local_50[16] = local_50;
    v2 = (struct s_140745cf0_32 *)a1->f0x218_64;
    if (v1 == (uint64_t)v2) {
        return;
    }
    do {
        v3 = (struct s_140745cf0_32 *)v2->f0x10_64;
        *(ptr_u *)(v2->f0x8_64 + 16) = v3;
        v3->f0x8_64 = v2->f0x8_64;
        *(uint128_u *)&v2->f0x8_64 = v_eq32x4(xmm6, xmm6);
        v4 = (void *)v2->f0x48_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, 0)   != 0) {
                v2->f0x10_64 = *(uint64_u *)&local_50[16];
                v2->f0x8_64 = (uint64_t)local_50;
                *(ptr_u *)(*(uint64_u *)&local_50[16] + 8) = v2;
                *(ptr_u *)&local_50[16] = v2;
                goto continue_b6;
            }
        }
        VCALL(v2, 0)(v2, 1);
    continue_b6:
        v2 = v3;
    } while (v1 != (uint64_t)v2);
    v5 = ((struct s_140745cf0_32 *)(*(ptr_u *)&local_50[16]));
    if ((void *)v5 != local_50) {
        v6 = *(uint64_u *)&local_50[8];
        *(uint64_u *)(v6 + 16) = a1->f0x218_64;
        v5->f0x8_64 = v1;
        *(uint64_u *)(a1->f0x218_64 + 8) = v6;
        a1->f0x218_64 = (uint64_t)v5;
    }
    return;
}

struct s_140745dd0_16 *class_146630d80::vf3()
{
    struct class_146630d80 *self = this;
    struct s_140745dd0_32 *v1, *v2, *v4, *v5, *v7, *v8;
    uint64_t v3, v6, v9, v12;
    struct s_140745dd0_16 *v10, *v11;

    sub_140745f30(self, 6);
    sub_140745f30(self, 4);
    if (self->f0x48_64 != (uint64_t)self + 64) {
        self->vt->vf9(self);
        v1 = (struct s_140745dd0_32 *)self->f0x58_64;
    } else {
        v1 = (struct s_140745dd0_32 *)self->f0x58_64;
        if ((void *)v1 != &self->f0x50_64) {
            self->vt->vf9(self);
            v1 = (struct s_140745dd0_32 *)self->f0x58_64;
        }
    }
    if ((void *)v1 != &self->f0x50_64) {
        v2 = (struct s_140745dd0_32 *)self->f0x50_64;
        v3 = self->f0x68_64;
        self->f0x50_64 = (uint64_t)&self->f0x50_64;
        self->f0x58_64 = (uint64_t)&self->f0x50_64;
        v2->f0x8_64 = v3;
        v1->f0x0_64 = (uint64_t)&self->f0x60_64;
        self->f0x68_64 = (uint64_t)v1;
        *(ptr_u *)self->f0x68_64 = v2;
    }
    v4 = (struct s_140745dd0_32 *)self->f0x78_64;
    if ((void *)v4 != &self->f0x70_64) {
        v5 = (struct s_140745dd0_32 *)self->f0x70_64;
        v6 = self->f0x88_64;
        self->f0x70_64 = (uint64_t)&self->f0x70_64;
        self->f0x78_64 = (uint64_t)&self->f0x70_64;
        *(ptr_u *)self->f0x88_64 = v5;
        v5->f0x8_64 = v6;
        v4->f0x0_64 = (uint64_t)self + 128;
        self->f0x88_64 = (uint64_t)v4;
    }
    v7 = (struct s_140745dd0_32 *)self->f0x68_64;
    if ((void *)v7 != &self->f0x60_64) {
        v8 = (struct s_140745dd0_32 *)self->f0x60_64;
        v9 = self->f0x78_64;
        self->f0x60_64 = (uint64_t)&self->f0x60_64;
        self->f0x68_64 = (uint64_t)&self->f0x60_64;
        v8->f0x8_64 = v9;
        v7->f0x0_64 = (uint64_t)&self->f0x70_64;
        *(ptr_u *)self->f0x78_64 = v8;
        self->f0x78_64 = (uint64_t)v7;
    }
    v10 = (struct s_140745dd0_16 *)self->f0x98_64;
    if ((void *)v10 != &self->f0x90_64) {
        v11 = (struct s_140745dd0_16 *)self->f0x90_64;
        v12 = self->f0xa8_64;
        self->f0x90_64 = (uint64_t)&self->f0x90_64;
        self->f0x98_64 = (uint64_t)&self->f0x90_64;
        v11->f0x8_64 = v12;
        v10->f0x0_64 = (uint64_t)self + 160;
        self->f0xa8_64 = (uint64_t)v10;
        *(ptr_u *)self->f0xa8_64 = v11;
    }
    return v10;
}

uint64_t sub_140745f30(struct class_146630d80 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144561220_1 *v3;

    v1 = a1->f0x28_64;
    if (__builtin_expect(!!(v1 <= a1->f0x18_64), 1)) {
        return v1;
    }
    v1 = (uint64_t)a2 << 4;
    v2 = (uint64_t)a1 + v1 + 64;
    for (;;) {
        v3 = ((struct s_144561220_1 *)(*(ptr_u *)v2));
        if ((uint64_t)v3 == v2) break;
        sub_144561220(a1, v3);
        v1 = a1->f0x28_64;
        if (v1 <= a1->f0x18_64) break;
    }
    return v1;
}

uint64_t class_14656a460::vf8(struct s_140745f80_1 *a2, void *a3, void *a4)
{
    void *v1, *v3, *v5, *v7, *v9;
    struct s_140745f80_32 *v2, *v10;
    uint64_t v4, v8, v11, v13, v14;
    struct s_140745f80_33 *v6, *v12;

    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0)   != 0) {
            sub_140746190(a2, a4, 0);
            a2->f0x48_32 = 5;
            a2->f0x10_64 = this->f0x148_64;
            a2->f0x8_64 = (uint64_t)this + 312;
            *(ptr_u *)(this->f0x148_64 + 8) = a2;
            this->f0x148_64 = (uint64_t)a2;
            this->f0x150_64 = this->f0x150_64 + a2->f0x50_64;
            v2 = (struct s_140745f80_32 *)a2->f0x60_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v3 = (void *)a2->f0x18_64;
                if (v3 != NULL) {
                    v4 = v2->f0x48_64;
                    if (v4 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, v4)   == 0) goto L_b6;
                    }
                    VCALL(v3, 1)(v3);
                    v5 = (void *)v2->f0x48_64;
                    if (v5 != NULL) {
                        VCALL(v5, 2)(v5);
                    }
                    v2->f0x48_64 = (uint64_t)v3;
                }
            }
        L_b6:
            v6 = (struct s_140745f80_33 *)a2->f0x68_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (void *)a2->f0x18_64;
            if (v7 == NULL) {
                return 0;
            }
            v8 = v6->f0x48_64;
            if (v8 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, v8)   == 0) {
                    return 0;
                }
            }
            VCALL(v7, 1)(v7);
            v9 = (void *)v6->f0x48_64;
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v6->f0x48_64 = (uint64_t)v7;
            return 0;
        }
    }
    v10 = (struct s_140745f80_32 *)a2->f0x60_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_1453b2ae0(((struct s_140706c40_0 *)(((char *)((void *)this)) + 376)), (a2->f0x70_64 >> 4) | (v10->f0x50_64 << 24), (a2->f0x78_64 + 15) >> 4) << 4;
    }
    v12 = (struct s_140745f80_33 *)a2->f0x68_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = sub_1453b2ae0(((struct s_140706c40_0 *)(((char *)((void *)this)) + 448)), (a2->f0x80_64 >> 4) | (v12->f0x50_64 << 24), (a2->f0x88_64 + 15) >> 4) << 4;
    }
    v14 = a3 != NULL ? ((uint64_t)this + 376 == (uint64_t)a3 ? v11 : v13) : v13 + v11;
    this->f0x1f0_64 = this->f0x1f0_64 + a2->f0x78_32;
    sub_140746190(a2, a4, 1);
    return v14;
}

int8_t class_14658da10::vf5(struct s_1400095e0_35 *a2)
{
    return this->f0x20_64 > a2->f0x20_64;
}

void sub_140746190(struct s_140746190_0 *a1, void *a2, uint8_t a3)
{
    uint128_t xmm0;
    void *v1, *v8, *v10, *v23, *v26, *v28, *v30, *v36;
    struct s_140746190_33 *v2;
    uint64_t v3, v7, v11, v12, v13, v14, v17, v20, v22, v24, v25, v27, v32;
    uint32_t v4, v16, v18, v31, v33;
    struct s_140746190_35 *v5;
    struct s_140746190_37 *v6;
    struct s_140746190_38 *v9, *v15;
    struct s_14503e5b0_0 *v19;
    struct s_140746190_39 *v21;
    struct class_14663bde0 *v29;
    struct s_14503e5c0_0 *v34;
    struct s_140746190_34 *v35;
    struct class_14663bde0 *v37;

    v1 = (void *)a1->f0x38_64;
    v2 = (struct s_140746190_33 *)a1->f0x10_64;
    *(ptr_u *)(a1->f0x8_64 + 16) = v2;
    v2->f0x8_64 = a1->f0x8_64;
    *(uint128_u *)&a1->f0x8_64 = v_eq32x4(xmm0, xmm0);
    v3 = (uint64_t)v1 + (int64_t)(int32_t)a1->f0x48_32 * 24 + 24;
    *(uint64_u *)v3 = *(uint64_u *)v3 - a1->f0x50_64;
    v4 = a1->f0x30_32;
    if (v4 < 2) {
        v5 = (struct s_140746190_35 *)a1->f0x28_64;
        while ((void *)v5 != &a1->f0x20_64) {
            v5->f0x10_64 = 0;
            v5 = (struct s_140746190_35 *)v5->f0x8_64;
        }
        a1->f0x20_64 = (uint64_t)&a1->f0x20_64;
        a1->f0x28_64 = (uint64_t)&a1->f0x20_64;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(*(uint64_u *)a1->f0x38_64 + 152)));
        if (v6 != NULL) {
            v7 = v6->f0x8_32 & a1->f0x34_32;
            v8 = ((char *)((void *)v6)) + v7 * 24;
            v9 = ((struct s_1401850f0_32 *)(((char *)(v8)) + 16));
            if (v9->f0x0_64 != -2 && *(uint64_u *)(((char *)(v8)) + 24) == v7) {
                v10 = ((char *)((void *)v6)) + 16;
                v11 = v7;
                v12 = v7;
                v13 = 0xffffffffffffffff;
                for (;;) {
                    if (v12 != v7) {
                        v14 = v9->f0x0_64;
                    } else {
                        v14 = v9->f0x0_64;
                        if (v9->f0x10_64 == (uint64_t)a1) {
                            if (__builtin_expect(!!(v7 != v11), 0)) {
                                *(uint64_u *)(((char *)(v10)) + v13 * 24) = v14;
                            } else if (v14 != -1) {
                                v9->f0x0_64 = 0xfffffffffffffffe;
                                v15 = ((struct s_1401850f0_32 *)(((char *)(v10)) + v14 * 24));
                                *(uint128_u *)v9 = *(uint128_u *)v15;
                                v9->f0x10_64 = v15->f0x10_64;
                                v9 = v15;
                            }
                            v9->f0x0_64 = 0xfffffffffffffffe;
                            v6->f0x0_64 = v6->f0x0_64 - 1;
                            break;
                        }
                    }
                    if (v14 == -1) break;
                    v9 = ((struct s_1401850f0_32 *)(((char *)(v10)) + v14 * 24));
                    v12 = *(uint64_u *)(((char *)((void *)v9)) + 8);
                    v13 = v11;
                    v11 = v14;
                }
            }
        }
        v16 = a1->f0x4c_32;
        if (v16 != 0) {
            v17 = 0;
            v18 = v16;
            do {
                v19 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x40_64 + (v17 << 3))));
                if (v19 != a2) {
                    sub_14503e5b0(v19);
                    v18 = a1->f0x4c_32;
                }
                v17 = v17 + 1;
            } while (v17 < v18);
            if (v18 != 0) {
                v20 = 0;
                for (;;) {
                    v21 = ((struct s_140746190_39 *)(*(ptr_u *)(a1->f0x40_64 + (v20 << 3))));
                    if (__builtin_expect(!!(v21 != a2), 0)) {
                        v22 = v21->f0x90_64;
                        if (__builtin_expect(!!(v22 < 3), 1)) {
                            v23 = ((char *)((void *)v21)) + 152;
                        } else {
                            v23 = (void *)v21->f0x98_64;
                        }
                        if (v22 == 0) {
                            v24 = 0;
                        } else {
                            v25 = 0;
                            for (;;) {
                                v26 = ((char *)(v23)) + (v25 << 3);
                                if (*(uint64_u *)v26 == (uint64_t)a1) break;
                                v25 = v25 + 1;
                                if (v22 == v25) goto L_b27;
                            }
                            memmove(v26, ((char *)(v26)) + 8, (v22 + ~v25) << 3);
                            v27 = v21->f0x90_64;
                            v24 = v27 - 1;
                            v21->f0x90_64 = v24;
                            if (v27 == 3) {
                                v28 = (void *)v21->f0x98_64;
                                *(uint128_u *)&v21->f0x98_64 = *(uint128_u *)v28;
                                v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v29->vt->vf12__purecall(v29, v28);
                                v24 = v21->f0x90_64;
                            }
                        }
                        if ((v24 | v21->f0x28_64) == 0) {
                            v30 = (void *)v21->f0x50_64;
                            if (v30 != NULL) {
                                VCALL(v30, 4)(v30, v21);
                            }
                        }
                    }
                L_b27:
                    v31 = a1->f0x4c_32;
                    v20 = v20 + 1;
                    if (v20 >= v31) break;
                }
                if (v31 != 0) {
                    v32 = 0;
                    v33 = v31;
                    do {
                        v34 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x40_64 + (v32 << 3))));
                        if (v34 != a2) {
                            sub_14503e5c0(v34);
                            v33 = a1->f0x4c_32;
                        }
                        v32 = v32 + 1;
                    } while (v32 < v33);
                }
            }
        }
    } else if (v4 == 1) {
        v35 = ((struct s_140746190_34 *)(*(ptr_u *)a1->f0x40_64));
        if (v35 != a2) {
            v35->f0xa8_64 = 0;
            v36 = (void *)v35->f0x50_64;
            if (v36 != NULL) {
                VCALL(v36, 4)(v36, v35);
            }
        }
    }
    a1->f0x30_32 = 2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        VCALL(a1, 0)(a1, 0);
        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v37->vt->vf12__purecall(v37, a1); return;
    }
    return;
}

struct class_14656a458 *class_14656a458::vf0(uint32_t a2)
{
    sub_140108660(((void *)(this->f0x18_64)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t sub_1407464e0(struct s_1407464e0_0 *a1, struct s_1407464e0_1 *a2, struct s_1407464e0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v20, v21, v26, v27, v29, v39, v40, v43, v44, v45, v51, v52, v55, v56, v57, v68, v69,
        v72, v73, v74;
    bool v2;
    struct s_1407464e0_1 *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v22, *v23, *v24, *v25, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v41, *v42, *v46,
        *v48, *v49, *v50, *v53, *v54, *v58, *v59, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v70, *v71,
        *v75;
    void *v4, *v12, *v31, *v60;
    struct class_14663bde0 *v28, *v47;

    v1 = a5;
    v2 = a3 == NULL;
    if (__builtin_expect(!!((v2 | (a2 == NULL)) == 0), 0)) {
        v1 = v1 + a2->f0x48_64 + a3->f0x48_64;
        sub_140706dd0(((char *)((void *)a1)) + 8, a2);
        v3 = (struct s_1407464e0_1 *)a2->f0x20_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)a2)) + 32;
        } else {
            v3 = (struct s_1407464e0_1 *)a2->f0x18_64;
            if (v3 == NULL) goto L_b70;
            v4 = ((char *)((void *)a2)) + 24;
        }
        for (;;) {
            v5 = (struct s_1407464e0_1 *)v3->f0x20_64;
            if (v5 != NULL) {
                v4 = ((char *)((void *)v3)) + 32;
                v3 = v5;
                continue;
            }
            v6 = (struct s_1407464e0_1 *)v3->f0x18_64;
            if (v6 == NULL) break;
            v4 = ((char *)((void *)v3)) + 24;
            v3 = v6;
        }
        *(uint64_u *)v4 = 0;
    L_b70:
        v7 = (struct s_1407464e0_1 *)a2->f0x10_64;
        if (v7 != NULL) {
            if (a1->f0x10_64 == (uint64_t)a2) {
                v8 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v8 = ((struct s_140706a80_32 *)(((char *)((void *)v7)) + ((uint64_t)(v7->f0x18_64 != (uint64_t)a2) << 3) + 24));
            }
            v8->f0x0_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v3->f0x10_64 = (uint64_t)v7;
                v9 = (struct s_1407464e0_1 *)a2->f0x18_64;
                if (v9 != NULL) {
                    v3->f0x18_64 = (uint64_t)v9;
                    v9->f0x10_64 = (uint64_t)v3;
                }
                v10 = (struct s_1407464e0_1 *)a2->f0x20_64;
                if (v10 != NULL) {
                    v3->f0x20_64 = (uint64_t)v10;
                    v10->f0x10_64 = (uint64_t)v3;
                }
            }
        }
        a2->f0x20_64 = 0;
        *(uint128_u *)&a2->f0x10_64 = 0;
        sub_140706dd0(((char *)((void *)a1)) + 8, a3);
        v11 = (struct s_1407464e0_1 *)a3->f0x20_64;
        if (v11 != NULL) {
            v12 = ((char *)((void *)a3)) + 32;
        } else {
            v11 = (struct s_1407464e0_1 *)a3->f0x18_64;
            if (v11 == NULL) goto L_b83;
            v12 = ((char *)((void *)a3)) + 24;
        }
        for (;;) {
            v13 = (struct s_1407464e0_1 *)v11->f0x20_64;
            if (v13 != NULL) {
                v12 = ((char *)((void *)v11)) + 32;
                v11 = v13;
                continue;
            }
            v14 = (struct s_1407464e0_1 *)v11->f0x18_64;
            if (v14 == NULL) break;
            v12 = ((char *)((void *)v11)) + 24;
            v11 = v14;
        }
        *(uint64_u *)v12 = 0;
    L_b83:
        v15 = (struct s_1407464e0_1 *)a3->f0x10_64;
        if (v15 != NULL) {
            if (a1->f0x10_64 == (uint64_t)a3) {
                v16 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v16 = ((struct s_140706a80_32 *)(((char *)((void *)v15)) + ((uint64_t)(v15->f0x18_64 != (uint64_t)a3) << 3) + 24));
            }
            v16->f0x0_64 = (uint64_t)v11;
            if (v11 != NULL) {
                v11->f0x10_64 = (uint64_t)v15;
                v17 = (struct s_1407464e0_1 *)a3->f0x18_64;
                if (v17 != NULL) {
                    v11->f0x18_64 = (uint64_t)v17;
                    v17->f0x10_64 = (uint64_t)v11;
                }
                v18 = (struct s_1407464e0_1 *)a3->f0x20_64;
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v11->f0x20_64 = (uint64_t)v18;
                    v18->f0x10_64 = (uint64_t)v11;
                }
            }
        }
        *(uint128_u *)&a3->f0x10_64 = 0;
        a3->f0x20_64 = 0;
        a2->f0x48_64 = v1;
        a2->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)&a2->f0x28_64 = 0;
        a2->f0x38_64 = 0;
        v19 = (struct s_1407464e0_1 *)a1->f0x8_64;
        if (v19 == NULL) {
            a1->f0x8_64 = (uint64_t)a2;
            a2->f0x28_64 = (uint64_t)&a1->f0x8_64;
        } else {
            v20 = v1;
            while (v19->f0x48_64 != v1) {
                v21 = (uint64_t)v19 + (v20 >> 63 << 3) + 48;
                v22 = ((struct s_140706a80_32 *)(*(ptr_u *)v21));
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    *(ptr_u *)v21 = a2;
                    a2->f0x28_64 = (uint64_t)v19;
                    goto L_140746aae;
                }
                v19 = v22;
                v20 = v20 << 1;
            }
            a2->f0x8_64 = v19->f0x8_64;
            a2->f0x0_64 = (uint64_t)v19;
            *(ptr_u *)a2->f0x8_64 = a2;
            v19->f0x8_64 = (uint64_t)a2;
        }
    L_140746aae:
        a2->f0x20_64 = 0;
        v23 = (struct s_1407464e0_1 *)a1->f0x10_64;
        *(uint128_u *)&a2->f0x10_64 = 0;
        if (v23 == NULL) {
            v24 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
            v25 = v23;
            v23 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
        } else {
            v26 = a2->f0x40_64;
            v27 = v26;
            for (;;) {
                if (v23->f0x40_64 == v26) {
                    v28 = (struct class_14663bde0 *)a1->f0x0_64;
                    v28->vt->vf12__purecall(v28, a3, v23);
                    return v1;
                }
                v29 = v27 >> 63 << 3;
                v25 = ((struct s_140706a80_32 *)(*(ptr_u *)(((char *)((void *)v23)) + v29 + 24)));
                if (v25 != NULL) {
                    v23 = v25;
                    v27 = v27 << 1;
                } else {
                    break;
                }
            }
            v24 = ((struct s_140706a80_32 *)(((char *)((void *)v23)) + 24 + v29));
        }
        v24->f0x0_64 = (uint64_t)a2;
        a2->f0x10_64 = (uint64_t)v23;
        v23 = v25;
        v28 = (struct class_14663bde0 *)a1->f0x0_64;
        v28->vt->vf12__purecall(v28, a3, v23);
        return v1;
    }
    if (a2 != NULL) {
        v1 = v1 + a2->f0x48_64;
        sub_140706dd0(((char *)((void *)a1)) + 8, a2);
        v30 = (struct s_1407464e0_1 *)a2->f0x20_64;
        if (v30 != NULL) {
            v31 = ((char *)((void *)a2)) + 32;
        } else {
            v30 = (struct s_1407464e0_1 *)a2->f0x18_64;
            if (v30 == NULL) goto L_b47;
            v31 = ((char *)((void *)a2)) + 24;
        }
        for (;;) {
            v32 = (struct s_1407464e0_1 *)v30->f0x20_64;
            if (v32 != NULL) {
                v31 = ((char *)((void *)v30)) + 32;
                v30 = v32;
                continue;
            }
            v33 = (struct s_1407464e0_1 *)v30->f0x18_64;
            if (v33 == NULL) break;
            v31 = ((char *)((void *)v30)) + 24;
            v30 = v33;
        }
        *(uint64_u *)v31 = 0;
    L_b47:
        v34 = (struct s_1407464e0_1 *)a2->f0x10_64;
        if (v34 != NULL) {
            if (a1->f0x10_64 == (uint64_t)a2) {
                v35 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v35 = ((struct s_140706a80_32 *)(((char *)((void *)v34)) + ((uint64_t)(v34->f0x18_64 != (uint64_t)a2) << 3) + 24));
            }
            v35->f0x0_64 = (uint64_t)v30;
            if (v30 != NULL) {
                v36 = (struct s_1407464e0_1 *)a2->f0x18_64;
                v30->f0x10_64 = (uint64_t)v34;
                if (v36 != NULL) {
                    v30->f0x18_64 = (uint64_t)v36;
                    v36->f0x10_64 = (uint64_t)v30;
                }
                v37 = (struct s_1407464e0_1 *)a2->f0x20_64;
                if (v37 != NULL) {
                    v30->f0x20_64 = (uint64_t)v37;
                    v37->f0x10_64 = (uint64_t)v30;
                }
            }
        }
        *(uint128_u *)&a2->f0x10_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x48_64 = v1;
        a2->f0x0_64 = (uint64_t)a2;
        *(uint128_u *)&a2->f0x28_64 = 0;
        a2->f0x8_64 = (uint64_t)a2;
        a2->f0x38_64 = 0;
        v38 = (struct s_1407464e0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(v38 == NULL), 0)) {
            a1->f0x8_64 = (uint64_t)a2;
            a2->f0x28_64 = (uint64_t)&a1->f0x8_64;
        } else {
            v39 = v1;
            while (v38->f0x48_64 != v1) {
                v40 = (uint64_t)v38 + (v39 >> 63 << 3) + 48;
                v41 = ((struct s_140706a80_32 *)(*(ptr_u *)v40));
                if (v41 == NULL) {
                    *(ptr_u *)v40 = a2;
                    a2->f0x28_64 = (uint64_t)v38;
                    goto L_140746897;
                }
                v38 = v41;
                v39 = v39 << 1;
            }
            a2->f0x8_64 = v38->f0x8_64;
            a2->f0x0_64 = (uint64_t)v38;
            *(ptr_u *)a2->f0x8_64 = a2;
            v38->f0x8_64 = (uint64_t)a2;
        }
    L_140746897:
        a2->f0x20_64 = 0;
        *(uint128_u *)&a2->f0x10_64 = 0;
        v42 = (struct s_1407464e0_1 *)a1->f0x10_64;
        if (__builtin_expect(!!(v42 == NULL), 1)) {
            a1->f0x10_64 = (uint64_t)a2;
            a2->f0x10_64 = (uint64_t)&a1->f0x10_64;
        } else {
            v43 = a2->f0x40_64;
            v44 = v43;
            for (;;) {
                if (v42->f0x40_64 == v43) {
                    return v1;
                }
                v45 = (uint64_t)v42 + (v44 >> 63 << 3) + 24;
                v46 = ((struct s_140706a80_32 *)(*(ptr_u *)v45));
                if (v46 != NULL) {
                    v42 = v46;
                    v44 = v44 << 1;
                } else {
                    break;
                }
            }
            *(ptr_u *)v45 = a2;
            a2->f0x10_64 = (uint64_t)v42;
        }
    } else if (v2) {
        v47 = (struct class_14663bde0 *)a1->f0x0_64;
        v48 = (struct s_1407464e0_1 *)v47->vt->vf10__purecall(v47, 80, 0);
        v48->f0x40_64 = a4;
        v48->f0x48_64 = v1;
        v48->f0x0_64 = (uint64_t)v48;
        v48->f0x8_64 = (uint64_t)v48;
        v48->f0x38_64 = 0;
        *(uint128_u *)&v48->f0x28_64 = 0;
        v49 = (struct s_1407464e0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(v49 == NULL), 0)) {
            a1->f0x8_64 = (uint64_t)v48;
            v50 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 8));
            v48->f0x28_64 = (uint64_t)v50;
        } else {
            v51 = v1;
            for (;;) {
                if (v49->f0x48_64 == v1) {
                    v48->f0x8_64 = v49->f0x8_64;
                    v48->f0x0_64 = (uint64_t)v49;
                    v49->f0x8_64 = (uint64_t)v48;
                    *(ptr_u *)v48->f0x8_64 = v48;
                    goto L_1407466fd;
                }
                v52 = (uint64_t)v49 + (v51 >> 63 << 3) + 48;
                v53 = ((struct s_140706a80_32 *)(*(ptr_u *)v52));
                if (v53 != NULL) {
                    v49 = v53;
                    v51 = v51 << 1;
                } else {
                    break;
                }
            }
            *(ptr_u *)v52 = v48;
            v48->f0x28_64 = (uint64_t)v49;
        }
    L_1407466fd:
        v48->f0x20_64 = 0;
        *(uint128_u *)&v48->f0x10_64 = 0;
        v54 = (struct s_1407464e0_1 *)a1->f0x10_64;
        if (__builtin_expect(!!(v54 == NULL), 0)) {
            a1->f0x10_64 = (uint64_t)v48;
            v48->f0x10_64 = (uint64_t)&a1->f0x10_64;
        } else {
            v55 = v48->f0x40_64;
            v56 = v55;
            for (;;) {
                if (v54->f0x40_64 == v55) {
                    return v1;
                }
                v57 = (uint64_t)v54 + (v56 >> 63 << 3) + 24;
                v58 = ((struct s_140706a80_32 *)(*(ptr_u *)v57));
                if (v58 != NULL) {
                    v54 = v58;
                    v56 = v56 << 1;
                } else {
                    break;
                }
            }
            v48->f0x10_64 = (uint64_t)v54;
            *(ptr_u *)v57 = v48;
        }
    } else {
        v1 = v1 + a3->f0x48_64;
        sub_140706dd0(((char *)((void *)a1)) + 8, a3);
        v59 = (struct s_1407464e0_1 *)a3->f0x20_64;
        if (v59 != NULL) {
            v60 = ((char *)((void *)a3)) + 32;
        } else {
            v59 = (struct s_1407464e0_1 *)a3->f0x18_64;
            if (v59 == NULL) goto L_b9;
            v60 = ((char *)((void *)a3)) + 24;
        }
        for (;;) {
            v61 = (struct s_1407464e0_1 *)v59->f0x20_64;
            if (v61 != NULL) {
                v60 = ((char *)((void *)v59)) + 32;
                v59 = v61;
                continue;
            }
            v62 = (struct s_1407464e0_1 *)v59->f0x18_64;
            if (v62 == NULL) break;
            v60 = ((char *)((void *)v59)) + 24;
            v59 = v62;
        }
        *(uint64_u *)v60 = 0;
    L_b9:
        v63 = (struct s_1407464e0_1 *)a3->f0x10_64;
        if (v63 != NULL) {
            if (a1->f0x10_64 == (uint64_t)a3) {
                v64 = ((struct s_140706a80_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v64 = ((struct s_140706a80_32 *)(((char *)((void *)v63)) + ((uint64_t)(v63->f0x18_64 != (uint64_t)a3) << 3) + 24));
            }
            v64->f0x0_64 = (uint64_t)v59;
            if (__builtin_expect(!!(v59 != NULL), 0)) {
                v59->f0x10_64 = (uint64_t)v63;
                v65 = (struct s_1407464e0_1 *)a3->f0x18_64;
                if (v65 != NULL) {
                    v59->f0x18_64 = (uint64_t)v65;
                    v65->f0x10_64 = (uint64_t)v59;
                }
                v66 = (struct s_1407464e0_1 *)a3->f0x20_64;
                if (v66 != NULL) {
                    v59->f0x20_64 = (uint64_t)v66;
                    v66->f0x10_64 = (uint64_t)v59;
                }
            }
        }
        *(uint128_u *)&a3->f0x10_64 = 0;
        a3->f0x20_64 = 0;
        a3->f0x40_64 = a4;
        a3->f0x48_64 = v1;
        a3->f0x0_64 = (uint64_t)a3;
        *(uint128_u *)&a3->f0x28_64 = 0;
        a3->f0x8_64 = (uint64_t)a3;
        a3->f0x38_64 = 0;
        v67 = (struct s_1407464e0_1 *)a1->f0x8_64;
        if (v67 == NULL) {
            a1->f0x8_64 = (uint64_t)a3;
            a3->f0x28_64 = (uint64_t)&a1->f0x8_64;
        } else {
            v68 = v1;
            while (v67->f0x48_64 != v1) {
                v69 = (uint64_t)v67 + (v68 >> 63 << 3) + 48;
                v70 = ((struct s_140706a80_32 *)(*(ptr_u *)v69));
                if (v70 == NULL) {
                    *(ptr_u *)v69 = a3;
                    a3->f0x28_64 = (uint64_t)v67;
                    goto L_140746636;
                }
                v67 = v70;
                v68 = v68 << 1;
            }
            a3->f0x8_64 = v67->f0x8_64;
            a3->f0x0_64 = (uint64_t)v67;
            v67->f0x8_64 = (uint64_t)a3;
            *(ptr_u *)a3->f0x8_64 = a3;
        }
    L_140746636:
        a3->f0x20_64 = 0;
        *(uint128_u *)&a3->f0x10_64 = 0;
        v71 = (struct s_1407464e0_1 *)a1->f0x10_64;
        if (v71 == NULL) {
            a1->f0x10_64 = (uint64_t)a3;
            a3->f0x10_64 = (uint64_t)&a1->f0x10_64;
        } else {
            v72 = a3->f0x40_64;
            v73 = v72;
            for (;;) {
                if (v71->f0x40_64 == v72) {
                    return v1;
                }
                v74 = (uint64_t)v71 + (v73 >> 63 << 3) + 24;
                v75 = ((struct s_140706a80_32 *)(*(ptr_u *)v74));
                if (v75 != NULL) {
                    v71 = v75;
                    v73 = v73 << 1;
                } else {
                    break;
                }
            }
            *(ptr_u *)v74 = a3;
            a3->f0x10_64 = (uint64_t)v71;
        }
    }
    return v1;
}

struct class_14658da10 *class_14658da10::ctor(struct class_14658da40 *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14658da10_vtbl *)((void *)&g_14658da10));
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = 0xffffffffffffffff;
    return this;
}
