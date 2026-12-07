#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d366c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"

int32_t class_146373eb0__vf38(uint64_t a1, struct s_142d366c0_1 *a2, struct s_142d366c0_2 *a3)
{
    void *v1, *v4, *v5, *v6;
    struct s_142d366c0_34 *v2;
    struct s_142d366c0_32 *v3;
    struct s_142d367a0_0 *v7;
    struct s_142d366c0_33 *v8, *v9;

    v1 = (void *)sub_140504440(a3->f0x0_64, a3->f0x8_32, 0x6e0a317e);
    if (v1 == NULL) {
        v2 = (struct s_142d366c0_34 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        v3 = (struct s_142d366c0_32 *)v2->f0x898_64;
    } else {
        v4 = *(ptr_u *)v1;
        v3 = (struct s_142d366c0_32 *)VTCALL(v4, 11)(v1, v4, 0x6e0a317e);
    }
    if (v3 == NULL) {
        return 0;
    }
    v5 = (void *)sub_140504440(a3->f0x0_64, a3->f0x8_32, 0x28e95de7);
    if (v5 == NULL) {
        return ((int8_t (*)(FD_ANYARGS))sub_14515d9e0)(v3->f0x30_8, v3->f0x9c_32, 231);
    }
    v6 = *(ptr_u *)v5;
    v7 = (struct s_142d367a0_0 *)VTCALL(v6, 7)(v5, v6, 0x28e95de7);
    v8 = (struct s_142d366c0_33 *)sub_140504440(a3->f0x0_64, a3->f0x8_32, 0xcf6a8537);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x62a60362)   != 0 ? v8 : NULL;
    }
    return sub_142d367a0(v7, v3, v9);
}

int32_t sub_142d367a0(struct s_142d367a0_0 *a1, void *a2, struct s_142d367a0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v8;
    void *v4, *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = sub_144e72cf0(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if (v2 == (uint64_t)a2) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v3 = a3->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a3->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xf6b29a99)   != 0) {
            v8 = VCALL(v7, 7)(v7);
            if (((v8 != (uint64_t)a1) & (v2 == v8)) != 0) {
                return v1;
            }
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}
