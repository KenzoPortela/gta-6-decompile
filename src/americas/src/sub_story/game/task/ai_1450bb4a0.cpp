#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/system/system_1401f6590.h"
#include "americas/src/sub_story/game/scene/scene_1401f6660.h"
#include "americas/src/sub_story/game/scene/scene_1401f6710.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/system/system_144deb550.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/network/network_1453478f0.h"

int32_t sub_1450bb4a0(struct s_1450bb8b0_0 *a1, struct s_1450bb4a0_1 *a2, struct s_1450bb4a0_2 *a3, struct s_1450bb4a0_3 *a4)
{
    uint8_t v1, v2;
    struct s_1450bb4a0_33 *v3;
    struct s_1450bb4a0_32 *v4;
    uint64_t v5, v7, v8, v13, v15;
    bool v6, v11, v14, v18;
    void *v9, *v16;
    struct s_140004b40_0 *v10, *v12;
    struct s_140004b40_0 *v17, *v19;
    uint8_t local_70[64];

    *(uint8_t *)&local_70[16] = 0;
    *(ptr_u *)&local_70[24] = a2;
    *(ptr_u *)&local_70[32] = a3;
    *(ptr_u *)&local_70[40] = a4;
    *(uint64_u *)local_70 = 0x100000000;
    *(ptr_u *)&local_70[48] = a2;
    *(uint32_u *)&local_70[8] = 0;
    v1 = a2->f0x8b_8;
    *(uint32_u *)&local_70[12] = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        do {
            a2 = (struct s_1450bb4a0_1 *)a2->f0x20_64;
            if (a2 == NULL) {
                *(uint32_u *)&local_70[8] = v1;
                *(uint64_u *)&local_70[48] = 0;
                goto L_1450bb512;
            }
            v2 = a2->f0x8b_8;
        } while (v2 == 0);
        v3 = (struct s_1450bb4a0_33 *)sub_145165400();
        *(uint64_u *)&local_70[56] = a2->f0x70_16 * v3->f0x14_32 + v3->f0x8_64;
        *(uint32_u *)&local_70[12] = v2;
        *(ptr_u *)&local_70[48] = a2;
    } else {
        v4 = (struct s_1450bb4a0_32 *)sub_145165400();
        *(uint64_u *)&local_70[56] = a2->f0x70_16 * v4->f0x14_32 + v4->f0x8_64;
    }
L_1450bb512:
    v5 = *(uint64_u *)(a3->f0x0_64 + 1064);
    v6 = v5 != (uint64_t)sub_1450bb750;
    if (v6) {
        if (v6) {
            v7 = ((fn_t)v5)(a3);
        } else {
            v7 = ((uint64_t)(sub_1450bb750(a3)));
        }
    } else {
        v7 = ((uint64_t)(sub_1450bb750(a3)));
    }
    if (__builtin_expect(!!(!(v7 == 0)), 1)) {
        v9 = (void *)VCALL(a3, 3)(a3);
        v10 = (struct s_140004b40_0 *)VCALL(v9, 133)(v9);
        v11 = v10 == NULL;
        if (!v11) {
            sub_140004b40(v10);
        }
        v12 = (struct s_140004b40_0 *)VCALL(a3, 133)(a3);
        if (__builtin_expect(!!(v12 == NULL || v12 == v10), 1)) {
            v8 = (uint32_t)sub_1450bb8b0(a1, a3, ((struct s_1401936f0_32 *)(local_70)), 0);
            if (!v11) {
                sub_144d9dab0(v10);
            }
        } else {
            sub_144d9dab0(v10);
            sub_140004b40(v12);
            v8 = (uint32_t)sub_1450bb8b0(a1, a3, ((struct s_1401936f0_32 *)(local_70)), 0);
            sub_144d9dab0(v12);
        }
    } else {
        v8 = 0;
    }
    v13 = *(uint64_u *)(a4->f0x0_64 + 1064);
    v14 = v13 != (uint64_t)sub_1450bb750;
    if (__builtin_expect(!!(v14), 0)) {
        if (v14) {
            v15 = ((fn_t)v13)(a4);
        } else {
            v15 = ((uint64_t)(sub_1450bb750(a4)));
        }
    } else {
        v15 = ((uint64_t)(sub_1450bb750(a4)));
    }
    if (v15 != 0) {
        v16 = (void *)VCALL(a4, 3)(a4);
        v17 = (struct s_140004b40_0 *)VCALL(v16, 133)(v16);
        v18 = v17 == NULL;
        if (!v18) {
            sub_140004b40(v17);
        }
        v19 = (struct s_140004b40_0 *)VCALL(a4, 133)(a4);
        if (__builtin_expect(!!(v19 == NULL || v19 == v17), 1)) {
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_1450bb8b0(a1, a4, ((struct s_1401936f0_32 *)(local_70)), 1));
            if (!v18) {
                sub_144d9dab0(v17);
            }
        } else {
            sub_144d9dab0(v17);
            sub_140004b40(v19);
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_1450bb8b0(a1, a4, ((struct s_1401936f0_32 *)(local_70)), 1));
            sub_144d9dab0(v19);
        }
    }
    sub_1450bb870(a3, ((struct s_1401936f0_32 *)(local_70)), 0);
    sub_1450bb870(a4, ((struct s_1401936f0_32 *)(local_70)), 1);
    return v8;
}

void *sub_1450bb750(struct s_1450bb7f0_0 *a1)
{
    struct s_1450bb750_32 *v1;
    uint64_t v2;

    v1 = (struct s_1450bb750_32 *)sub_1450bb7f0(a1);
    if (v1 != NULL) {
        v2 = sub_1450bb780(v1->f0x9c_32);
        if (v2 != 0) {
            return (void *)(v2 + 240);
        }
    }
    return NULL;
}

uint64_t sub_1450bb780(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf416 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5;
            }
        }
    }
    return 0;
}

void *sub_1450bb7f0(struct s_1450bb7f0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    struct s_1450bb7f0_32 *v5;

    v1 = a1->f0x48_64;
    v2 = a1->f0x154_8 & 1;
    if (__builtin_expect(!!(((v1 == 0) | (v2 == 0)) != 1), 1)) {
        return (void *)v1;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v3 == (uint64_t)sub_144da2350) {
        v4 = v2;
        return (void *)(v4 == 0 ? 0 : v1);
    }
    if (__builtin_expect(!!(v3 != (uint64_t)class_146208640__vf3), 0)) {
        v5 = (struct s_1450bb7f0_32 *)((fn_t)v3)(a1, v2, v3, sub_144da2350);
    } else {
        v5 = (struct s_1450bb7f0_32 *)class_146208640__vf3((struct class_146208640 *)a1);
    }
    if (v5 == NULL) {
        return NULL;
    }
    v4 = v5->f0x154_8 & 1;
    v1 = v5->f0x48_64;
    return (void *)(v4 == 0 ? 0 : v1);
}

void sub_1450bb870(void *a1, struct s_1450bb870_1 *a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;

    a2->f0x0_32 = a3;
    a2->f0x4_32 = 1 - a3;
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 584);
    v2 = v1 == (uint64_t)sub_1401f6780;
    if (v2) {
        ((void (*)(FD_ANYARGS))sub_1401f6780)(a1, a2, sub_1401f6780); return;
    }
    if (v2) {
        ((void (*)(FD_ANYARGS))sub_1401f6780)(a1, a2, sub_1401f6780); return;
    }
    ((fn_t)v1)(a1, a2, sub_1401f6780); return;
}

int8_t sub_1450bb8b0(struct s_1450bb8b0_0 *a1, struct s_1450bb8b0_1 *a2, struct s_1450bb8b0_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t v6;

    v1 = (void *)(a1->f0x8_64 + ((uint64_t)a2->f0x10_16 << 2));
    if (*(int16_u *)(((char *)(v1)) + 2) >= 0) {
        sub_1401f6590(v1);
        v2 = *(uint64_u *)(a2->f0x0_64 + 560);
        if (__builtin_expect(!!(v2 != (uint64_t)class_146535930__vf70), 0)) {
            if (v2 != (uint64_t)class_14651c380__vf70) {
                ((fn_t)v2)(a2);
            } else {
                class_14651c380__vf70((struct class_14651c380 *)a2);
            }
        } else {
            class_146535930__vf70((struct class_146535930 *)a2);
        }
        v3 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    }
    a3->f0x0_32 = a4;
    a3->f0x4_32 = 1 - a4;
    v4 = *(uint64_u *)(a2->f0x0_64 + 568);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146535930__vf71), 0)) {
        if (v4 != (uint64_t)class_14651c380__vf71) {
            v5 = ((fn_t)v4)(a2, a3);
        } else {
            ((__regs_t (*)(FD_ANYARGS))class_14651c380__vf71)((struct class_14651c380 *)a2,   &v5);
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))class_146535930__vf71)((struct class_146535930 *)a2, a3,   &v5);
    }
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        v6 = 0;
    } else {
        a2->f0x19_8 = a2->f0x19_8 | 2;
        a1->f0x14_8 = 1;
        v6 = 1;
    }
    return v6;
}

void class_146535930__vf70(struct class_146535930 *self)
{
    struct s_1450bb990_32 *v1;
    void *v2;

    ((struct class_146208640 *)((struct class_146208640 *)self))->vf70();
    if ((self->f0x154_8 & 1) != 0) {
        v1 = (struct s_1450bb990_32 *)self->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 25)(v2, self); return;
            }
        }
    }
    return;
}

void class_146208640::vf70()
{
    struct s_1450bba00_0 *v1;

    v1 = (struct s_1450bba00_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_1450bba00(v1); return;
    }
    return;
}

int32_t sub_1450bba00(struct s_1450bba00_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 8);
    a1->f0x4fc_32 = v1;
    return v1;
}

__regs_t class_146535930__vf71(struct class_146535930 *self, struct s_1401f6e60_1 *a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t v1;
    struct s_1450bba20_32 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1450bba20_33 *v6;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    ((struct class_146208640 *)((struct class_146208640 *)self))->vf71(a2, (uint64_t)(&v1));
    if ((self->f0x154_8 & 1) != 0) {
        v2 = (struct s_1450bba20_32 *)self->f0x48_64;
        if (v2 != NULL) {
            v3 = (void *)sub_1450bb780(v2->f0x9c_32);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                return __regs(  0,   v1);
            }
            v4 = 208;
            v5 = *(uint64_u *)(*(uint64_u *)v3 + v4);
            __indirect_jump(v5,   v3,   v3,   a2,   v5);
        }
    }
    v6 = (struct s_1450bba20_33 *)((void * (*)(FD_ANYARGS))sub_1450bb7f0)(self,   &v1);
    if (v6 == NULL) {
        return __regs(  0,   v1);
    }
    v3 = (void *)sub_1450bb780(v6->f0x9c_32);
    if (v3 == NULL) {
        return __regs(  0,   v1);
    }
    v4 = 216;
    v5 = *(uint64_u *)(*(uint64_u *)v3 + v4);
    __indirect_jump(v5,   v3,   v3,   a2,   v5);
}
