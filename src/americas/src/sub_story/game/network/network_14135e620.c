#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135e620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14135e620(void *a1)
{
    sub_14135e630(*(uint64_u *)*(uint64_u *)a1); return;
}

void sub_14135e630(void *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_20;
    uint8_t local_18[8];

    if (a1 == NULL) {
        return;
    }
    if (*(int8_t *)(*(uint64_u *)a1 + 108) > -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    if ((uint8_t)sub_14135e6f0(*(uint64_u *)v1 + 6400, a1, local_18, &local_20) != 0) {
        v2 = local_20 + 832;
        v3 = atomic_add32(v2, 0xffffffff);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14135e810(*(uint64_u *)v1 + 6400, a1);
    }
    return;
}

int32_t sub_14135e6f0(struct s_14135e6f0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v7, *v10, *v15;
    uint32_t v2, v3, v5, v12, v13, v14, v16;
    uint64_t v4, v6, v8, v11;
    uint8_t v9;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = a1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint32_t)((uint64_t)a2 >> 3) & v5;
    v7 = (void *)(v4 + v6 * 24);
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (v8 != 0 && v8 != (uint64_t)a2) {
        v10 = (void *)(v4 + 24);
        do {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v4) >> 3) * 0xaaaaaaab) & v5;
            v7 = (void *)(v4 + v6 * 24);
            v11 = *(uint64_u *)v7;
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != (uint64_t)a2);
    }
    if (v9 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v12 = (uint32_t)(((uint64_t)v7 - v4) >> 3) * 0xaaaaaaab;
    if (v2 == v12) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v13 = v12;
    for (;;) {
        if (*(uint64_u *)(v4 + (uint64_t)v13 * 24) != 0) break;
        v14 = v13 + 1;
        if (v2 == v14) {
            v3 = 0;
            sub_144d9dab0(v1);
            return v3;
        }
        v13 = v14;
    }
    if (v13 == v2) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    for (;;) {
        v15 = (void *)(v4 + (uint64_t)v13 * 24);
        if (*(uint64_u *)v15 != 0) break;
        v16 = v13 + 1;
        if (v2 == v16) {
            v3 = 0;
            sub_144d9dab0(v1);
            return v3;
        }
        v13 = v16;
    }
    if (v13 != v2) {
        *(uint64_u *)a3 = *(uint64_u *)(v15 + 8);
        *(uint64_u *)a4 = *(uint64_u *)(v15 + 16);
        v3 = 1;
        sub_144d9dab0(v1);
        return v3;
    }
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

void sub_14135e810(struct s_14135e810_0 *a1, void *a2)
{
    void *v1, *v9;
    uint32_t v2, v4, v14, v17, v18;
    uint64_t v3, v5, v7, v10, v12, v13, v15, v16;
    struct s_14135e810_32 *v6, *v11;
    uint8_t v8;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = a1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint32_t)((uint64_t)a2 >> 3) & v4;
    v6 = (struct s_14135e810_32 *)(v3 + v5 * 24);
    v7 = v6->f0x0_64;
    v8 = v7 != 0;
    if (v7 != 0 && v7 != (uint64_t)a2) {
        v9 = (void *)(v3 + 24);
        do {
            v5 = ((uint32_t)(((uint64_t)v9 + v5 * 24 - v3) >> 3) * 0xaaaaaaab) & v4;
            v6 = (struct s_14135e810_32 *)(v3 + v5 * 24);
            v10 = v6->f0x0_64;
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != (uint64_t)a2);
    }
    if (v8 == 0) {
        sub_144d9dab0(v1); return;
    }
    v11 = (struct s_14135e810_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v6 - v3 + 24) >> 3) * 0xaaaaaaab) & v4) * 24);
    v12 = v11->f0x0_64;
    v13 = v2;
    while (v12 != 0) {
        v14 = v13 - 1;
        v15 = (uint32_t)v13;
        v16 = v3 + (uint64_t)((uint32_t)(v12 >> 3) & v14) * 24;
        if ((uint32_t)(((uint64_t)v6 + ((uint64_t)v6 < v16 ? v15 : 0) * 24 - v16) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v11 + ((uint64_t)v11 >= v16 ? 0 : v15) * 24 - v16) >> 3) * 0xaaaaaaab) {
            v17 = v14;
        } else {
            v6->f0x10_64 = v11->f0x10_64;
            *(uint128_u *)v6 = *(uint128_u *)v11;
            v18 = a1->f0x0_32;
            v3 = a1->f0x8_64;
            v17 = v18 - 1;
            v13 = v18;
            v6 = v11;
        }
        v11 = (struct s_14135e810_32 *)(v3 + (uint64_t)(v17 & ((uint32_t)(((uint64_t)v11 - v3 + 24) >> 3) * 0xaaaaaaab)) * 24);
        v12 = v11->f0x0_64;
    }
    v6->f0x0_64 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    sub_144d9dab0(v1); return;
}
