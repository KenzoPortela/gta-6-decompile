#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_140739650(struct s_140739650_0 *a1, uint32_t a2)
{
    struct s_140739650_32 *v1;
    struct s_144fa46c0_1 *v2;
    uint64_t v3, v10;
    struct s_142feecc0_0 *v4;
    struct s_140739750_2 *v5;
    struct s_14120a580_1 *v6;
    uint32_t v7, v8;
    struct s_140739650_33 *v9;
    uint128_t local_38;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14ab7f650;
    v2 = (struct s_144fa46c0_1 *)sub_1400ff260(v1->f0x238_64, v1->f0x240_16, *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 2) + 3796));
    v3 = a1->f0x8_64;
    v4 = *(ptr_u *)&g_14ab56e38;
    local_38 = 0;
    v5 = (struct s_140739750_2 *)sub_144fa46c0(v1, v2, v4, v3 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30));
    v6 = (struct s_14120a580_1 *)sub_140739750(v1->f0x280_64, v1->f0x288_16, v5);
    if (v6 == NULL) {
        return;
    }
    sub_14120a580(&local_1c, v6);
    v7 = local_1c;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = a1->f0xcf8_32;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)(a1->f0xcf0_64 + ((uint64_t)(v7 % v8) << 3));
    for (; v9 != NULL; v9 = v9->f0x2c8_64) {
        if (v7 != v9->f0x0_32) continue;
        v10 = (uint64_t)v9 + ((uint64_t)(a2 >> 5) << 2) + 288;
        *(uint32_u *)v10 = *(uint32_u *)v10 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        if (v9->f0x120_32 != 0) break;
        sub_14003d210((void *)v9 + 8, 1);
        sub_140739770((void *)a1 + 3312, v7);
        break;
    }
    return;
}

uint64_t sub_140739750(struct s_1400ff260_0 *a1, uint16_t a2, struct s_140739750_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1400ff260(a1, a2, a3->f0xa0_32);
}

void sub_140739770(struct s_140739770_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v8;
    struct s_140739770_32 *v3, *v4;
    struct s_144e510e0_0 *v6;
    uint64_t v7;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_140739770_32 *)v3->f0x2c8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 712;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x2c8_64;
    sub_14003d210((void *)v3 + 8, 1);
    sub_14003d200((void *)v3 + 312);
    v3->f0x138_64 = 96;
    v5 = v3->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)v3 + 64;
        v7 = (uint64_t)v5 * 88;
        do {
            v8 = (void *)v6 - 40;
            sub_144e510e0(v6);
            sub_144e510e0(v8);
            v6 = (void *)v6 + 88;
            v7 = v7 - 88;
        } while (v7 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
