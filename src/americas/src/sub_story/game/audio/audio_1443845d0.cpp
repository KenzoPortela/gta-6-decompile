#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f27f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2850.h"
#include "americas/src/sub_story/game/physics/physics_1400f2910.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/system/system_14437a9f0.h"
#include "americas/src/sub_story/game/system/system_14437aa00.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46b50.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"

void *sub_1443845d0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14022bfc0(&local_18, a1);
    return a1;
}

uint128_t sub_144384600(struct s_144e46a30_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_144384620(a1, &local_18);
}

uint128_t sub_144384620(struct s_144e46a30_0 *a1, void *a2)
{
    uint128_t v1;

    sub_144e46a30(a1, 1);
    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}

uint64_t class_1465e6d20::vf16()
{
    void *v1, *v2, *v3;

    if (this->f0x38_64 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x40_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   != 0) {
            v2 = (void *)this->f0x38_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2)   != 0) {
                v3 = (void *)this->f0x40_64;
                return VCALL(v3, 22)(v3);
            }
        }
    }
    return 0;
}

uint64_t class_1465e6d20::vf21(uint64_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    if (this->f0x49_8 == 0) {
        v1 = (void *)this->f0x30_64;
        VCALL(v1, 21)(v1);
    }
    v2 = (void *)this->f0x38_64;
    v3 = VCALL(v2, 21)(v2);
    if (this->f0x48_8 != 2) {
        return v3;
    }
    v4 = (void *)this->f0x40_64;
    return VCALL(v4, 5)(v4, a2, ((char *)((void *)this)) + 76);
}

int8_t class_1465e6d20::vf22(uint64_t a2)
{
    void *v1, *v3, *v7;
    uint8_t v2, v5;
    uint64_t v4;
    uint32_t v6;

    if (this->f0x49_8 == 0) {
        v1 = (void *)this->f0x30_64;
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1);
    } else {
        v2 = 0;
    }
    v3 = (void *)this->f0x38_64;
    v4 = VCALL(v3, 22)(v3);
    v5 = (uint8_t)v4 | v2;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (this->f0x48_8 == 2) {
        v7 = (void *)this->f0x40_64;
        v6 = ((uint64_t)v6 & 0xffffffffffffff00) | (v5 | ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7, a2, ((char *)((void *)this)) + 76));
    }
    return v6;
}

int8_t class_1465e6d20::vf23()
{
    void *v1, *v3, *v7;
    uint64_t v2, v4;
    int8_t v5;
    uint32_t v6;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 23)(v1);
    v3 = (void *)this->f0x38_64;
    v4 = VCALL(v3, 23)(v3);
    v5 = (uint8_t)v4 | (uint8_t)v2;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (this->f0x48_8 == 2) {
        v7 = (void *)this->f0x40_64;
        v6 = ((uint64_t)v6 & 0xffffffffffffff00) | (v5 | ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 25))(v7));
    }
    return v6;
}

uint64_t class_1465e6d20::vf2(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = this->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else {
        ((fn_t)v3)(v2, 5, v1);
    }
    v4 = this->f0x38_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        v7 = ((fn_t)v6)(5, v4);
    } else {
        v7 = ((fn_t)v6)(v5, 5, v4);
    }
    if (this->f0x48_8 != 2) {
        return v7;
    }
    v8 = this->f0x40_64;
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return ((fn_t)v10)(7, v8);
    }
    return ((fn_t)v10)(v9, 7, v8);
}

void *sub_144384860(void)
{
    struct class_14633bc80 *v1;

    v1 = (struct class_14633bc80 *)sub_14537c440();
    v1->vt->vf2__purecall(v1);
    return *(ptr_u *)(sub_14537c440() + 0x82360);
}

void *sub_144384890(void)
{
    struct class_14633bc80 *v1;

    v1 = (struct class_14633bc80 *)sub_14537c440();
    v1->vt->vf3__purecall(v1);
    return *(ptr_u *)(sub_14537c440() + 0x82368);
}

void *sub_1443848c0(void)
{
    struct class_14633bc80 *v1;

    v1 = (struct class_14633bc80 *)sub_14537c440();
    v1->vt->vf4__purecall(v1);
    return *(ptr_u *)(sub_14537c440() + 0x82370);
}

void sub_1443848f0(void)
{
    sub_14437a9f0(((struct s_1400056a0_0 *)(sub_14537c440() + 304))); return;
}

uint64_t sub_144384910(uint64_t a1)
{
    struct s_144384910_32 *v1;

    v1 = (struct s_144384910_32 *)sub_14537c440();
    return sub_14437aa00(v1->f0x130_32, ((void *)(v1->f0x140_64)), a1);
}

void sub_144384940(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafaf0))); return;
}

void sub_144384950(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb08))); return;
}

void sub_144384960(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb20))); return;
}

void sub_144384970(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb38))); return;
}

void sub_144384980(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb50))); return;
}

void sub_144384990(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb68))); return;
}

void sub_1443849a0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb80))); return;
}

void sub_1443849b0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafb98))); return;
}

void sub_1443849c0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafbb0))); return;
}

void sub_1443849d0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aafbc8))); return;
}

uint64_t sub_1443849e0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = VCALL(a1, 17)(a1, &local_28, a4);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_28);
    return v1;
}

uint128_t class_1465e96e0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144e46b50(((struct s_140026890_0 *)(this->f0x20_64)), local_38, &local_28);
    return sub_144384600(a3, local_38);
}

void *class_1465e96e0::vf29(void *a2, void *a3)
{
    void *v1;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    local_48 = *(uint128_t *)a2;
    v1 = (void *)sub_1443845d0(local_38, &local_48);
    sub_144df3830(((struct s_140026890_0 *)(this->f0x20_64)), &local_28, local_38);
    *(uint128_t *)a3 = local_28;
    return v1;
}
