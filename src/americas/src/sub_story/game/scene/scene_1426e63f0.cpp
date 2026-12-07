#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426e63f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

struct class_14620ce20 *class_14620ce20::ctor(uint64_t a2, float a3, void *a4)
{
    uint32_t v1, v3;
    struct s_1426e63f0_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14620ce20_vtbl *)((void *)&g_14620ce20));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    this->f0xd0_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xd0_32 = v1;
    this->f0xd4_32 = as_u32(a3);
    this->f0x10_32 = 118;
    return this;
}

int32_t sub_1426e6490(void)
{
    return 162;
}

int8_t class_14620ce20__vf50(uint64_t a1, uint64_t a2, struct s_1426e64a0_2 *a3)
{
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}

uint64_t class_14620ce20::vf57()
{
    uint32_t v1, v3, v4;
    struct s_1426e64b0_32 *v2;

    v1 = this->f0xd0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

void *class_14620ce20::vf59(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1426e6500_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = this->f0xd0_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int32_t class_14620ce20::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v5, v7, v8;
    struct s_1426e6590_33 *v3;
    float v4;
    struct s_1426e6590_34 *v6;
    uint64_t v9, v10, v14;
    struct s_1426e6590_35 *v11;
    struct s_140e5d0b0_0 *v12;
    void *v13;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[120];

    v1 = a2->f0x9c_32;
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1632))), 239) == 0) {
        v2 = 84;
    } else {
        v3 = (struct s_1426e6590_33 *)sub_144dd7540(v1);
        if (v3 != NULL) {
            if ((v3->f0x10_8 & 0x20) != 0) {
                return 23;
            }
        }
        if ((uint8_t)sub_144db7b20(v1) != 0) {
            return 9;
        }
        if (sub_144dd7510(v1) != 0) {
            return 23;
        }
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            return 79;
        }
        v4 = this->f0xd4_f32;
        if (v4 == 0.0f) {
            return 39;
        }
        v5 = this->f0xd0_32;
        if (v5 == 0x1ffff) {
            return 163;
        }
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return 163;
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return 163;
        }
        v9 = v6->f0x0_64;
        if (v9 == 0) {
            return 163;
        }
        v10 = v9 + v7 * v6->f0x8_32;
        v11 = (struct s_1426e6590_35 *)sub_144e63d10(v1);
        if ((v11->f0xb79_8 & 8) != 0) {
            if (__builtin_expect(!!(v10 == ((uint64_t)(sub_1450021b0(v11->f0x688_64)))), 0)) {
                return 85;
            }
        }
        v12 = (struct s_140e5d0b0_0 *)sub_144dd79f0(v1);
        if (v12 != NULL) {
            if ((uint8_t)sub_140e5d0b0(v12) != 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_a8, local_d8);
                v13 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
                *(uint32_u *)local_e8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, local_d8);
                sub_141b8c520(((struct s_14521eb60_0 *)(local_98)), ((void *)(v10)), local_d0, local_e8, 0, 0);
                sub_142cf05c0(local_98, local_d8, local_e8);
                local_b8 = *(uint128_t *)local_e8;
                v14 = sub_141a1d890(local_98, &local_b8);
                local_c8 = *(uint128_t *)(((char *)((void *)this)) + 192);
                if ((uint32_t)v14 == (uint32_t)sub_141a1d890(local_98, &local_c8)) {
                    return 86;
                }
            }
        }
        v2 = 1;
    }
    return v2;
}

struct class_14620ce20 *class_14620ce20::vf140()
{
    struct class_14620ce20 *v1;
    uint128_t v2;
    uint32_t v3, v5, v6;
    struct s_1426e67d0_32 *v4;
    uint64_t v7;
    uint128_t local_18;

    v1 = (struct class_14620ce20 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = this->f0xd4_32;
    v3 = this->f0xd0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                ((struct class_14620ce20 *)(v1))->ctor(v7, v2, &local_18);
                return v1;
            }
        }
    }
    v7 = 0;
    ((struct class_14620ce20 *)(v1))->ctor(v7, v2, &local_18);
    return v1;
}
