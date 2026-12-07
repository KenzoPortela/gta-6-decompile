#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f3250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"

struct class_146222cb0 *class_146222cb0::ctor(void *a2, void *a3, uint32_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146222cb0_vtbl *)((void *)&g_146222cb0));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0xc0_32 = a4;
    this->f0x10_32 = 459;
    return this;
}

int32_t sub_1426f32b0(void)
{
    return 441;
}

int32_t class_146222cb0::vf8()
{
    struct s_1426f32c0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    rax = ((struct s_1426f32c0_32 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 != NULL) {
        rax = (struct s_1426f32c0_32 *)sub_144e23bb0(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
        if (rax != NULL && (rax->f0x10_8 & 1) != 0) {
            return sub_144f97ff0(((struct class_146209ce0 *)(this)));
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}

int8_t class_146222cb0__vf50(uint64_t a1, uint64_t a2, struct s_1426f3350_2 *a3)
{
    a3->f0x18_8 = 1;
    return 1;
}

void *class_146222cb0::vf59(void *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11;
    struct s_1426f3360_32 *v2;
    void *v5, *v12;
    uint128_t v6;
    uint64_t v7;
    struct s_1426f3360_33 *v9;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                v7 = (uint64_t)local_18;
                goto L_b10;
            }
        }
    }
    v8 = this->f0xb8_32;
    if (v8 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v6 = *(uint128_t *)(((char *)(v12)) + v10 * v9->f0x8_32 + 112);
    v7 = (uint64_t)local_28;
L_b10:
    *(uint128_t *)v7 = v6;
    sub_144dc3790(((void *)(v7)), a2);
    return a2;
}

int32_t class_146222cb0__vf86(uint64_t a1, struct s_1426f3450_1 *a2)
{
    struct s_1426f3450_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1426f3450_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x3c6_8 & 4) == 0) {
        return 120;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 120;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x720000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 120;
        }
    }
    v4 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114) == 0 ? (uint32_t)120 : 1;
    return v4;
}

int32_t class_146222cb0::vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3)
{
    uint64_t v1;

    v1 = sub_141187ca0(((struct class_146209880 *)(this)), a2, a3);
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    a3->f0x98_32 = 1;
    return v1;
}

struct class_146222cb0 *class_146222cb0::vf140()
{
    struct class_146222cb0 *v1;
    uint32_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_146222cb0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_32;
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_146222cb0 *)(v1))->ctor(&local_10, &local_c, v2);
    }
    return v1;
}
