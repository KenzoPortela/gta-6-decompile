#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_140067990.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144eaea90.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"

void sub_144eae470(struct class_146370990 *a1, struct s_144eae470_1 *a2, struct s_140067d10_2 *a3, struct s_140067990_1 *a4)
{
    int64_t v1;
    uint64_t v2, v3, v8, v9, v10, v11, v14;
    struct s_140067d10_2 *v4;
    struct s_144eae470_32 *v5;
    int32_t v6;
    void *v7, *v12, *v13;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a3;
    for (;;) {
        v5 = (struct s_144eae470_32 *)a2->f0x0_64;
        if (v5 == NULL) {
            v6 = 96;
        } else {
            v6 = v5->f0x9000_32;
        }
        if (v1 >= v6) {
            return;
        }
        v7 = (void *)(v5 != NULL ? (uint64_t)v5 + v2 : a2->f0x8_64 + v3);
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 16);
        if (__builtin_expect(!!(v8 != (uint64_t)class_146661740__vf2), 0)) {
            if (v8 != (uint64_t)class_146661690__vf2) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v7)   == 0) {
                    v4 = (struct s_140067d10_2 *)__clobbered_r8;
                    goto continue_b1;
                }
                v4 = (struct s_140067d10_2 *)__clobbered_r8;
            } else if ((*(uint8_t *)(v7 + 84) & 1) == 0) goto continue_b1;
        } else {
            sub_144eae690(v7 + 208);
            if ((*(uint64_u *)(v7 + 264) | *(uint64_u *)(v7 + 272)) == 0) {
                v4 = (struct s_140067d10_2 *)__clobbered_r8;
                goto continue_b1;
            }
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
        }
        v9 = (uint64_t)a1->vt->vf11;
        if (__builtin_expect(!!(v9 == (uint64_t)class_1463763a0__vf11), 0)) {
            if ((uint8_t)class_1463763a0__vf11((struct class_1463763a0 *)a1, a4, a3, v7) == 0) {
                v4 = (struct s_140067d10_2 *)__clobbered_r8;
                goto continue_b1;
            }
        } else if (v9 != (uint64_t)class_146370990__vf11) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(a1, a4, a3, v7)   == 0) {
                v4 = (struct s_140067d10_2 *)__clobbered_r8;
                goto continue_b1;
            }
        } else if ((uint8_t)class_146370990__vf11(a1, a4, v4, v7) == 0) {
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
            goto continue_b1;
        }
        v10 = (uint64_t)a1->vt->vf12;
        if (__builtin_expect(!!(v10 != (uint64_t)class_1463763a0__vf12), 0)) {
            if (v10 == (uint64_t)sub_140004870) goto L_b15;
            v11 = ((fn_t)v10)(a1);
        } else {
            v11 = class_1463763a0__vf12((struct class_1463763a0 *)a1, __noarg, v7);
        }
        if ((uint8_t)v11 == 0) {
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
            goto continue_b1;
        }
    L_b15:
        v12 = v7 + 64;
        *(uint32_u *)v12 = *(uint32_u *)v12 | a1->f0x8_32;
        v13 = v7 + 68;
        *(uint32_u *)v13 = *(uint32_u *)v13 | a1->f0xc_32;
        v14 = (uint64_t)a1->vt->vf1;
        if (v14 == (uint64_t)sub_140004380) {
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
            goto continue_b1;
        }
        if (__builtin_expect(!!(v14 != (uint64_t)class_146370990__vf1), 0)) {
            ((fn_t)v14)(a1, a4, v7);
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
        } else {
            class_146370990__vf1(a1, a4, v7);
            v4 = (struct s_140067d10_2 *)__clobbered_r8;
        }
    continue_b1:
        v1 = v1 + 1;
        v2 = v2 + 288;
        v3 = v3 + 272;
    }
}

void sub_144eae690(struct s_144eae690_0 *a1)
{
    a1->f0x40_64 = sub_144eae720((void *)a1 + 16);
    a1->f0x38_64 = sub_144eae6c0(a1->f0x8_32, a1->f0xc_8);
    return;
}

void *sub_144eae6c0(uint32_t a1, uint8_t a2)
{
    struct s_144eae6c0_32 *v1;

    if (__builtin_expect(!!(a1 <= 4095 || (a2 & 1) == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_144eae6c0_32 *)sub_144eae910(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x130_16 != 0xffff) {
        if (sub_144eae720((void *)v1 + 32) != 0) {
            if (v1->f0x130_16 != 0xffff) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}

uint64_t sub_144eae720(struct s_144eae720_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v10;
    struct s_144eae720_32 *v3;
    uint64_t v4;
    uint8_t v7, v9;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x0_64;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
        v6 = ~v5 & v3->f0x30_32;
        v7 = 1;
        v8 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
        if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
            v9 = 1;
        } else {
            v9 = v8;
        }
        v10 = (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
        if (v9 == 0) {
            v7 = v10;
        }
        if (v7 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eae7d0(v1) != 0) {
        return sub_144eae970(a1);
    }
    return sub_144eae7e0(a1);
}

int8_t sub_144eae7d0(uint32_t a1)
{
    return a1 == 0x1ffff;
}

uint64_t sub_144eae7e0(struct s_144eae7e0_0 *a1)
{
    struct s_144eae7e0_32 *v1;
    struct s_144eae7e0_33 *v2;
    uint64_t v3, v4;
    struct s_144eae7e0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144eae7e0_32 *)sub_144eae890(a1->f0x10_32);
    if (v1 == NULL) {
        sub_144ff6be0(a1);
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = (struct s_144eae7e0_33 *)sub_144eae8a0(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ff6be0(a1);
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        a1 = (uint8_t)sub_144eaea90(v2->f0x6c_32, v2->f0x70_64, a1->f0x20_64) == 0 ? NULL : a1;
        return (uint64_t)a1;
    }
    v3 = v2->f0x0_64;
    if (a1->f0x19_8 != 0) {
        v4 = 72;
    } else {
        v4 = 40;
    }
    v5 = (struct s_144eae7e0_34 *)((fn_t)*(uint64_u *)(v3 + v4))(v2, v3, v4);
    if (v5 != NULL) {
        v6 = a1->f0x1c_32;
        if (v6 < v5->f0x8_16 && *(uint64_u *)(v5->f0x0_64 + (uint64_t)v6 * 160) == a1->f0x20_64) {
            return (uint64_t)a1;
        }
    }
    sub_144ff6be0(a1);
    a1 = NULL;
    return (uint64_t)a1;
}

uint64_t sub_144eae890(uint32_t a1)
{
    return sub_144dd0bd0(a1);
}

uint64_t sub_144eae8a0(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 2), 1)) {
        return sub_144eae8c0(a2);
    }
    if (a1 != 4) {
        return 0;
    }
    return sub_144eae9e0(a2);
}

void *sub_144eae8c0(uint32_t a1)
{
    uint16_t v1;
    struct s_144eae8c0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 14) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0xe8_64 + v2->f0xe0_64);
        }
    }
    return NULL;
}

void *sub_144eae910(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58) + (uint64_t)(a1 & 0xfff) * 528;
    if (*(uint32_u *)(v1 + 504) != 0) {
        if (__builtin_expect(!!((*(uint32_u *)(v1 + 308) & 0xfffff) == a1 >> 12), 0)) {
            return (void *)(v1 + 16);
        }
    }
    return NULL;
}

void *sub_144eae960(void *a1)
{
    return a1 + 0x14f20;
}

uint64_t sub_144eae970(struct s_144eae970_0 *a1)
{
    struct s_144eae970_33 *v1;

    v1 = (struct s_144eae970_33 *)sub_140067a10(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8), a1->f0x1c_32);
    if (v1 == NULL) {
        sub_144ff6be0(a1);
    } else {
        if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
            a1 = (uint8_t)sub_144eaea90(v1->f0x4_32, v1->f0x8_64, a1->f0x20_64) == 0 ? NULL : a1;
            return (uint64_t)a1;
        }
        if (__builtin_expect(!!(v1->f0x6e0_16 == a1->f0x20_16), 0)) {
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

void *sub_144eae9e0(uint32_t a1)
{
    uint16_t v1;
    struct s_144eae9e0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}

int8_t class_1463763a0__vf12(struct class_1463763a0 *self, uint64_t a2, struct s_144eaea30_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)(a3->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1452ff150), 0)) {
        if (v1 == (uint64_t)sub_140426320) {
            return 1;
        }
        v1 = ((fn_t)v1)(a3, sub_140426320);
        if (__builtin_expect(!!((uint32_t)v1 != 2), 1)) {
            return 1;
        }
    }
    v2 = ~a3->f0x50_32 & self->f0x60_32;
    if (v2 != 0) {
        return 0;
    }
    v1 = v2;
    return 1;
}
