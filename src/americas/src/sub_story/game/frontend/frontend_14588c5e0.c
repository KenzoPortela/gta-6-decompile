#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14588c5e0(void *a1, void *a2, struct s_14588c640_1 *a3)
{
    sub_14588c620(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 832), a2);
    sub_14588c640(a1 + 3272, a3); return;
}

void sub_14588c620(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14588c620_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab138;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_14588c640(struct s_14588c640_0 *a1, struct s_14588c640_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5, v6;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14588c730(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 112;
    *(uint32_u *)v4 = a2->f0x0_32;
    *(uint32_u *)(v4 + 4) = a2->f0x4_32;
    *(uint32_u *)(v4 + 8) = a2->f0x8_32;
    *(uint32_u *)(v4 + 12) = a2->f0xc_32;
    v5 = *(v256_u *)((void *)a2 + 16);
    v6 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)(v4 + 60) = *(v256_u *)((void *)a2 + 60);
    *(v256_u *)(v4 + 48) = v6;
    *(v256_u *)(v4 + 16) = v5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)(v4 + 96) = 0;
    }
    *(uint64_u *)(v4 + 96) = a2->f0x60_64;
    v7 = a2->f0x6b_32;
    *(uint32_u *)(v4 + 104) = a2->f0x68_32;
    *(uint32_u *)(v4 + 107) = v7;
    return;
}

void sub_14588c730(struct s_14588c730_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v12;
    uint32_t v2, v11;
    void *v3, *v7, *v8;
    v256_t v9, v10;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 112;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b10;
            v8 = v3 + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            *(uint32_u *)(v7 + 4) = *(uint32_u *)(v8 + 4);
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v7 + 12) = *(uint32_u *)(v8 + 12);
            v9 = *(v256_u *)(v8 + 16);
            v10 = *(v256_u *)(v8 + 48);
            *(v256_u *)(v7 + 60) = *(v256_u *)(v8 + 60);
            *(v256_u *)(v7 + 48) = v10;
            *(v256_u *)(v7 + 16) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint64_u *)(v7 + 96) = 0;
            }
            *(uint64_u *)(v7 + 96) = *(uint64_u *)(v8 + 96);
            v11 = *(uint32_u *)(v8 + 107);
            *(uint32_u *)(v7 + 104) = *(uint32_u *)(v8 + 104);
            *(uint32_u *)(v7 + 107) = v11;
        continue_b10:
            v6 = v6 + 112;
        } while (v4 != v6);
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
