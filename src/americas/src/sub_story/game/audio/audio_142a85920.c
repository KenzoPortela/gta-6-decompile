#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_142a85920(struct s_142a85920_0 *a1, struct s_142a85920_1 *a2)
{
    uint32_t v1, v3;
    struct s_142a85920_32 *v2;
    void *v4;
    struct s_142a85920_33 *v5, *v6;
    uint64_t local_20;

    v1 = a2->f0x0_32;
    v2 = (struct s_142a85920_32 *)sub_1418e51b0(a1->f0x0_64, a1->f0x8_32, v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    sub_142a859e0(v2, a2);
    v2 = (struct s_142a85920_32 *)sub_142a85a70(v2->f0x4_32, v2->f0x8_64);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x8_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142a85920_32 *)a1->f0x0_64;
    v4 = (void *)v2 + ((uint64_t)(v1 % v3) << 3);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return (uint64_t)v2;
    }
    if (v1 != v5->f0x0_32) {
        for (;;) {
            v6 = (struct s_142a85920_33 *)v5->f0x20_64;
            if (v6 == NULL) {
                return (uint64_t)v5;
            }
            if (v1 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = (void *)v5 + 32;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x20_64;
    sub_142a85a90((void *)v5 + 8);
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(v5);
    v2 = (struct s_142a85920_32 *)sub_144fd9d80(local_20);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return (uint64_t)v2;
}

void sub_142a859e0(struct s_142a859e0_0 *a1, struct s_142a859e0_1 *a2)
{
    int32_t v1, v3, v4;
    void *v2, *v6, *v8, *v9;
    uint64_t v5, v7, v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a2->f0x4_32;
    v4 = v1 - 1;
    v5 = (uint64_t)v1 << 3;
    v6 = v2 + v5;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)(v2 + (v7 << 3)) + 8) == v3) {
            v4 = v7;
            break;
        }
        if (v5 == 8) break;
        v7 = v7 + 1;
        v5 = v5 - 8;
    }
    if ((int32_t)v4 >= 0) {
        v8 = v2 + ((uint64_t)v4 << 3);
        v10 = *(uint64_u *)v8;
        v9 = v8 + 8;
        memmove(v8, v9, v6 - (uint64_t)v9);
        a1->f0x4_32 = a1->f0x4_32 - 1;
        if (v10 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
        }
        a2->f0x0_64 = 0xffffffff00000000;
    }
    return;
}

uint64_t sub_142a85a70(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return *(uint64_u *)*(uint64_u *)(a2 + ((uint64_t)(a1 - 1) << 3));
}

void sub_142a85a90(struct s_142a85a90_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v1 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_142a85b30(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a85b30_32 *v1;

    v1 = (struct s_142a85b30_32 *)sub_1418e51b0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142a85a70(v1->f0x4_32, v1->f0x8_64);
}
