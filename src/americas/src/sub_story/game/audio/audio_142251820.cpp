#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140b60d00.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/audio/audio_1422517c0.h"
#include "americas/src/sub_story/game/audio/audio_1422517e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"

int8_t class_146196140__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142251880(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_146196140__vf1(uint64_t a1, void *a2)
{
    sub_142251880(a2);
    return a2;
}

struct class_14659e650 *class_146196140__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a408));
}

void sub_142251880(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a418;
    return;
}

int8_t class_146196620__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142251be0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461961a0__vf0(((uint64_t)((struct class_1461961a0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196620__vf1(uint64_t a1, void *a2)
{
    sub_142251be0(a2);
    return a2;
}

void *sub_1422518f0(uint64_t a1, void *a2)
{
    class_1461961a0__vf1(((uint64_t)((struct class_1461961a0 *)__noarg)), a2);
    return a2;
}

struct class_146196140 *sub_142251910(struct class_146196140 *a1, uint32_t a2)
{
    ((struct class_146196140 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

int32_t class_1461961a0::vf6()
{
    uint32_t v1, v2;
    bool v3;

    if (this->f0x20_32 == 0) {
        v1 = this->f0x24_32;
        v2 = this->f0x28_32;
        v3 = v1 != 0;
        return v3 ^ (v2 == 0) ? 0 : (v3 ? v1 : v2);
    }
    return 0;
}

int32_t class_1461961a0::vf8(uint64_t a2, void *a3, struct s_140007b80_0 *a4)
{
    void *v1, *v7, *v10;
    uint64_t v2, v3, v4, v5;
    struct s_142251970_32 *v6;
    uint32_t v8, v18;
    uint128_t v9, v11;
    bool v12;
    float v13, v14, v15, v16;
    v256_t v17;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[32];

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        local_84 = 0;
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_84);
        v2 = local_84;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        *(uint32_u *)local_80 = v2;
        v5 = ((fn_t)v4)(local_80, 0, v2);
    } else {
        *(uint32_u *)local_78 = v2;
        v5 = ((fn_t)v4)(v3, local_78, 0);
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        v6 = (struct s_142251970_32 *)sub_144fbd310(1);
    } else {
        v6 = (struct s_142251970_32 *)sub_145071880();
    }
    v7 = ((char *)((void *)v6)) + ((int64_t)(int32_t)this->f0x28_32 << 2);
    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_78, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
    v8 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))), 0, v8,   &v9);
    v10 = ((char *)((void *)v6)) + ((int64_t)(int32_t)this->f0x24_32 << 2);
    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_80, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_80))), 0, v8,   &v11);
    v12 = this->f0x2c_8 != 0;
    if (v12) {
        v13 = 0.0f;
    } else {
        v13 = this->f0x30_f32;
    }
    v14 = as_f32((uint32_t)v11) - v13;
    if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
        if (v12) {
            v15 = 0.0f;
        } else {
            v15 = this->f0x34_f32;
        }
        v16 = as_f32((uint32_t)v9) - v15;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v9, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
            return 0;
        }
    }
    v17 = *(v256_u *)a3;
    *(uint32_u *)local_70 = v11;
    *(uint32_u *)&local_70[4] = v9;
    *(v256_u *)local_68 = v17;
    v18 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf11__purecall)(this, local_70, local_68);
    this->f0x30_32 = v11;
    this->f0x34_32 = v9;
    return v18;
}

int8_t class_146196620::vf11(void *a2, struct s_140007b80_0 *a3)
{
    struct s_140b60d00_0 *v1;
    struct s_142251b50_32 *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140b60d00(v1) != 2) {
        return 0;
    }
    v2 = (struct s_142251b50_32 *)this->f0x8_64;
    v2->f0x10_64 = *(uint64_u *)a2;
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(v2);
    } else {
        ((fn_t)v4)(v3, v2);
    }
    v5 = v2->f0xc_8;
    v2->f0xc_8 = 0;
    return v5;
}

void *class_1461961a0__vf1(uint64_t a1, void *a2)
{
    sub_142251bd0(a2);
    return a2;
}

void sub_142251bd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a528;
    return;
}

void sub_142251be0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ac40;
    return;
}

int8_t class_1461961a0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142251bd0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_142251c30(uint64_t a1, void *a2)
{
    class_146196140__vf1(((uint64_t)((struct class_146196140 *)__noarg)), a2);
    return a2;
}
