#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606910.h"
#include "americas/src/sub_story/game/renderer/renderer_1416069c0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14578f8a0(struct s_14578f8a0_0 *a1)
{
    struct s_14578f9f0_0 *v1;
    struct s_14578f8a0_32 *v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_14578f9f0_0 *)a1->f0x110_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = *(ptr_u *)&g_149299670;
    if (__builtin_expect(!!(v2->f0xc_32 == v2->f0x10_32), 0)) {
        return NULL;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint32_u *)(v3 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v4) == 0), 0)) {
        if ((uint8_t)sub_144e23920(v4) != 0) {
            return NULL;
        }
    }
    v1 = (struct s_14578f9f0_0 *)sub_141606910();
    if (v1 != NULL) {
        sub_14578f9f0(v1, v3);
    }
    a1->f0x110_64 = (uint64_t)v1;
    return (void *)v1;
}

void sub_14578f920(struct s_14578f920_0 *a1, void *a2)
{
    struct s_14578f920_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_14578f920_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_14578f920_32 *)a1->f0x0_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = a1;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = a1;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x18_64 = (uint64_t)local_40;
    if (v1 == NULL) {
        a1->f0x18_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = *(ptr_u *)&local_40[8];
        } else {
            v6 = *(ptr_u *)&local_40[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_14578f920_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v2;
    return;
}

uint64_t sub_14578f9e0(void *a1)
{
    return VCALL(a1, 7)(a1);
}

struct s_14578f9f0_0 *sub_14578f9f0(struct s_14578f9f0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;

    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0x3f8000003f800000;
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x40_16 = 0;
    a1->f0x44_32 = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f80000000000000;
    a1->f0x80_64 = 0x3f80000000000000;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0x3f8000003f800000;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v1 = (void *)a1 + 224;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 320;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    v3 = (void *)a1 + 416;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    a1->f0x1c0_32 = 0;
    sub_1416069c0(v1);
    sub_1416069c0((void *)a1 + 236);
    sub_1416069c0((void *)a1 + 248);
    sub_1416069c0((void *)a1 + 260);
    sub_1416069c0((void *)a1 + 272);
    sub_1416069c0((void *)a1 + 284);
    sub_1416069c0((void *)a1 + 296);
    sub_1416069c0((void *)a1 + 308);
    sub_1416069c0(v2);
    sub_1416069c0((void *)a1 + 332);
    sub_1416069c0((void *)a1 + 344);
    sub_1416069c0((void *)a1 + 356);
    sub_1416069c0((void *)a1 + 368);
    sub_1416069c0((void *)a1 + 380);
    sub_1416069c0((void *)a1 + 392);
    sub_1416069c0((void *)a1 + 404);
    sub_1416069c0(v3);
    sub_1416069c0((void *)a1 + 428);
    sub_1416069c0((void *)a1 + 440);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c4_32 = 0;
    }
    a1->f0x1c8_16 = 0;
    a1->f0x20c_64 = 0;
    *(v256_u *)((void *)a1 + 460) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 492) = v256(0, 0, 0, 0);
    return a1;
}
