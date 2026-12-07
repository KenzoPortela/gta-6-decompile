#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21c90.h"
#include "americas/src/sub_story/game/peds/peds_142d22890.h"
#include "americas/src/sub_story/game/peds/peds_142d22920.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15480.h"

struct class_14636ece0 *class_14636fdc0::vf1()
{
    struct class_14636ece0 *v1;

    v1 = (struct class_14636ece0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636ece0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fdc0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9b8df114 && a2 != 0x624e39af) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fdc0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x624e39af;
    return a2;
}

void *sub_142d21d30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b8df114;
    return a2;
}

struct class_14636ece0 *class_14636ece0::ctor(struct class_14636fdc0 *a2)
{
    ((struct class_14636eaa0 *)((struct class_14636eaa0 *)this))->ctor(a2);
    this->vt = ((struct class_14636ece0_vtbl *)((void *)&g_14636ece0));
    this->f0x10_32 = 0;
    return this;
}

struct class_14636eaa0 *class_14636eaa0::ctor(void *a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636eaa0_vtbl *)((void *)&g_14636eaa0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_14636eaa0 *class_14636eaa0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14636eaa0_vtbl *)((void *)&g_14636eaa0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_14636ece0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xeaaa1c04 && a2 != 0x41849bed) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636ece0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x41849bed;
    return a2;
}

void *sub_142d21e40(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xeaaa1c04;
    return a2;
}

struct class_14636eaa0 *class_14636eaa0::vf4()
{
    struct class_14636eaa0 *v1;
    void *v2;

    v1 = (struct class_14636eaa0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636eaa0 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0x9b8df114)   != 0 ? (uint64_t)v2 : 0)));
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), ((struct s_1400016d0_33 *)(this->f0x20_64)));
    ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)v1))->vf10(this->f0x28_32);
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}

void *class_14636ece0::vf5(void *a2)
{
    struct s_142d21ed0_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = (struct s_142d21ed0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 149)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v3;
            return a2;
        }
    }
    v4 = *(ptr_u *)(this->f0x20_64 + 24);
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, a2);
        return a2;
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int32_t class_14636eaa0::vf8(struct s_1401013c0_1 *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_142d22730(((void *)(this->f0x8_64)))));
    this->vt->vf5(this, &local_48);
    local_38 = v_fadd32x4(local_48, *(uint128_u *)(v1 + 48));
    return sub_145338810(a2, &local_38);
}

uint64_t class_14636eaa0::vf18()
{
    struct s_142d21fb0_32 *v1;

    v1 = (struct s_142d21fb0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x18_64;
}

int32_t class_14636eaa0::vf21()
{
    struct s_142d21fd0_32 *v1;

    v1 = (struct s_142d21fd0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x14_32;
}

struct s_14001a900_38 *class_14636eaa0::vf28()
{
    struct s_142d21fe0_16 *v1;
    void *v2;

    v1 = (struct s_142d21fe0_16 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            return ((struct s_14001a900_38 *)(VCALL(v2, 13)(v2)));
        }
    }
    return v1;
}

uint64_t class_14636eaa0::vf29(void *a2)
{
    struct s_142d22000_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = (struct s_142d22000_32 *)this->f0x20_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2, &local_18);
            return v3;
        }
    }
    return 0;
}

void class_14636ece0::vf53(struct s_142d22040_1 *a2)
{
    struct s_143c99650_0 *v1;
    struct s_142d22040_33 *v2;
    struct s_142d22040_35 *v3;
    struct s_142d22040_36 *v4;
    struct s_142d22040_37 *v5;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_d9[89];
    uint8_t local_71[89];

    this->f0x10_32 = 3;
    v1 = (struct s_143c99650_0 *)a2->f0x30_64;
    v2 = (struct s_142d22040_33 *)sub_143c99890(((struct s_1415059c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    if (this->f0x20_64 != 0) {
        return;
    }
    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(local_108, &local_118);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(sub_142d22760(((void *)(this->f0x8_64))))) + 192) != 1) {
        return;
    }
    v3 = (struct s_142d22040_35 *)sub_144efb270(v2->f0x9c_32);
    if (v3 == NULL) {
        local_120 = 0;
    } else {
        v4 = (struct s_142d22040_36 *)sub_140083360(v3->f0x178_32);
        if (v4 == NULL) {
            local_120 = 0;
        } else {
            v5 = (struct s_142d22040_37 *)sub_144f1f810(v4->f0x184_32);
            local_120 = (uint64_t)v5;
            if (v5 != NULL) goto L_b18;
        }
    }
    local_124 = 0x7f7fffff;
    local_128 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint128_t *)v6 = local_118;
        *(ptr_u *)(v6 + 16) = v1;
        *(ptr_u *)(v6 + 24) = &local_124;
        *(ptr_u *)(v6 + 32) = &local_128;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142d22890;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    *(ptr_u *)&local_d9[73] = (void *)sub_1405591b0;
    v7 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v7 == 0) {
        *(ptr_u *)&local_71[65] = (void *)sub_142d22920;
        *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        *(ptr_u *)&local_108[24] = (void *)&g_1466dea50;
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)sub_142d22920;
        v10 = (uint64_t)&g_1466dea50;
        v11 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)v7 = &local_124;
        *(ptr_u *)(v7 + 8) = &local_120;
        *(ptr_u *)(v7 + 16) = &local_128;
        v8 = *(uint64_u *)&local_d9[81];
        *(ptr_u *)&local_71[65] = (void *)sub_142d22920;
        *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        *(ptr_u *)&local_108[24] = (void *)&g_1466dea50;
        if (v8 == 0) {
            return;
        }
        v9 = (uint64_t)&g_1466dea50;
        v10 = (uint64_t)&local_128;
        v11 = (uint64_t)&local_120;
    }
    ((fn_t)v8)(v6, v9, v10, v11);
    v5 = (struct s_142d22040_37 *)local_120;
    if (v5 == NULL) {
        return;
    }
L_b18:
    sub_143c99650(v1, v5->f0x14_32);
    sub_145302dc0(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(local_120)));
    return;
}

struct class_1463713a0 *class_14636ece0::vf54()
{
    uint64_t v1;
    struct class_1463713a0 *v2;
    void *v3;
    uint8_t v4, v5;
    uint32_t v6;

    v1 = ((uint64_t)(sub_142d22760(((void *)(this->f0x8_64)))));
    v2 = (struct class_1463713a0 *)sub_144f97130(1056);
    if (v2 != NULL) {
        memset(v2, 0, 1056);
        v2->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 152) = 0;
        v2->f0xa8_32 = 0;
        *(v256_u *)&v2->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 280;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x158_32 = v256(0, 0, 0, 0);
        v2->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x188_16 = 0;
        v2->f0xb0_64 = (uint64_t)&g_1463710c0;
        v2->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 232) = 0;
        v2->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 256) = 0;
        v2->f0x128_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 328) = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0xe4_32 = 6;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v2)) + 536) = 0;
        v2->f0x228_32 = 0;
        v2->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 560) = 0;
        v2->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 752) = v256(0, 0, 0, 0);
        v2->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 808) = 0;
        v2->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 912) = 0;
        v2->f0x3c0_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 944) = 0;
        v2->f0x3d8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 968) = 0;
        v2->f0x3f0_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 992) = 0;
        v2->vt = ((struct class_1463713a0_vtbl *)((void *)&g_1463713a0));
        v2->f0x410_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1024) = 0;
    }
    this->vt->vf70(this, v2);
    v4 = *(uint8_t *)(v1 + 192);
    if (v2->f0x410_8 != v4) {
        v2->f0x410_8 = v4;
    }
    v5 = *(uint8_t *)(v1 + 176);
    if (v2->f0x3f0_8 != v5) {
        v2->f0x3f0_8 = v5;
    }
    v6 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf21)(this);
    if (v2->f0x3c0_32 != v6) {
        v2->f0x3c0_32 = v6;
    }
    return v2;
}

struct s_14025cfe0_0 *class_14636eaa0::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v7, *v10;
    struct s_142d22530_32 *v2;
    uint8_t v3, v4, v5;
    uint32_t v6;
    uint64_t v8, v9;
    uint128_t local_88;

    v1 = (void *)a9;
    v2 = (struct s_142d22530_32 *)sub_142d22730(((void *)(this->f0x8_64)));
    if (v2->f0x10_8 != 1 || this->f0x20_64 == 0) {
        v3 = 0;
    } else {
        this->vt->vf5(this, &local_88);
        v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) != 0;
    }
    v4 = *(uint8_t *)v1;
    sub_145071840(((struct s_1400ff690_0 *)(&local_88)));
    if (((v3 | v4) & 1) != 0) {
        this->vt->vf8(this, &local_88, 0);
    }
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    if (v3 != 0) {
        v5 = a5;
        if (v2->f0xb0_8 != 1) {
            VCALL(a3, 1)(a3, a2, &local_88, this->f0x20_64, ((char *)((void *)v2)) + 20, (v2->f0x59_8 | a6) & 1, v2->f0x90_8);
        } else {
            VCALL(a3, 3)(a3, a2, &local_88, v2->f0x54_32, ((char *)((void *)v2)) + 20, 0);
        }
        sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, v5);
        v6 = v2->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)v2->f0x20_64;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                sub_142b1daa0(a2, *(uint32_u *)(((char *)(v7)) + v9));
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        this->vt->vf66(this);
    }
    if ((v4 & 1) != 0) {
        v10 = (void *)a11;
        *(uint32_u *)v10 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
    }
    sub_141505930(a2->f0x4_32, v2->f0x82_8, v2->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v2->f0x54_32, v2->f0x8c_32);
    return a2;
}

void *sub_142d22730(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x9b8df114)   != 0 ? a1 : NULL;
}

void *sub_142d22760(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x624e39af)   != 0 ? a1 : NULL;
}

struct class_1463713a0 *class_1463713a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463713a0_vtbl *)((void *)&g_1463711e0));
    this->f0x50_64 = (uint64_t)&g_1463710b0;
    this->f0xb0_64 = (uint64_t)&g_1461f6a70;
    this->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32, &g_1461f6a70, &g_1463710b0);
    }
    return this;
}

struct class_14636ece0 *class_1463713a0::vf1()
{
    struct class_14636ece0 *v1;
    uint64_t v2;
    uint8_t local_e8[193];

    ((struct class_14636fdc0 *)((struct class_14636fdc0 *)local_e8))->ctor();
    this->vt->vf2(this, local_e8);
    *(uint8_t *)&local_e8[192] = this->f0x410_8;
    *(uint8_t *)&local_e8[176] = this->f0x3f0_8;
    v1 = (struct class_14636ece0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636ece0 *)(v1))->ctor(((struct class_14636fdc0 *)(local_e8)));
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), ((struct s_1400016d0_33 *)(sub_1413975d0(this->f0x3c0_32))));
    *(ptr_u *)local_e8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_e8[28] = 0;
    v2 = *(uint64_u *)&local_e8[32];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}
