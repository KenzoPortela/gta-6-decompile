#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1403d5470_0 *sub_1403d5470(struct s_1403d5470_0 *a1, struct s_1403d5470_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v7, v9, v10, v11, v12;
    void *v3;
    uint32_t v4, v6;
    struct s_1403d5590_0 *v8;

    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = a2->f0x18_8;
    a1->f0x11_8 = a2->f0x19_8;
    a1->f0x12_8 = a2->f0x1a_8;
    a1->f0x14_32 = a2->f0x1c_32;
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        v2 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
        v3 = (void *)sub_144d9c140(4, v2);
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, a1->f0x8_64, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        }
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v1;
        v6 = a1->f0x4_32;
        if (v6 != (uint32_t)v1) {
            v7 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
            v8 = v3 + v7;
            v9 = v2 - v7;
            do {
                if (v8 != NULL) {
                    sub_1403d5590(v8);
                }
                v8 = (void *)v8 + 12;
                v9 = v9 - 12;
            } while (v9 != 0);
        }
        a1->f0x4_32 = v1;
        if (v1 >= 1) {
            v10 = (uint64_t)(uint32_t)v1 << 4;
            v11 = 0;
            v12 = 0;
            do {
                sub_1403d55b0(a1->f0x8_64 + v12, a2->f0x10_64 + v11);
                v11 = v11 + 16;
                v12 = v12 + 12;
            } while (v10 != v11);
        }
    }
    return a1;
}

struct s_1403d5590_0 *sub_1403d5590(struct s_1403d5590_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0xffff;
    return a1;
}

struct s_1403d55b0_0 *sub_1403d55b0(struct s_1403d55b0_0 *a1, struct s_1403d55b0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1403d55b0_32 *v3;
    uint64_t v4;

    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x1_8 = a2->f0x1_8;
    a1->f0x2_16 = (uint16_t)sub_1403d5620(*(uint64_u *)&g_14ab83d78, a2->f0x4_32, 1);
    v1 = a2->f0x8_32;
    a1->f0x4_32 = v1;
    v2 = a2->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_14ab5d000;
        v4 = sub_1407ba7e0(v3->f0x2920_64, v3->f0x2928_16, v2);
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    }
    a1->f0x8_16 = v4;
    return a1;
}
