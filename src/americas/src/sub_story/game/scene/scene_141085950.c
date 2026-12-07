#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145509ca0.h"

void sub_141085950(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_141085950_32 *v2;
    uint64_t v4;
    uint32_t local_14;

    sub_1410859c0(&local_14, a1);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_141085950_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)v2->f0x99_8 & 7;
    if (v3 != 5) {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if (v3 != 6) {
            return;
        }
    } else {
        v4 = 0;
    }
    sub_141085a00(v1, v4, (uint8_t)a2); return;
}

void sub_1410859c0(void *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint32_t local_14;

    if (a2 != 0) {
        v1 = 0x3fffff;
    } else {
        sub_145509ca0(&local_14);
        v2 = local_14;
        v1 = (~v2 & 0x3fffff) != 0 ? v2 : 0x3fffff;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141085a00(uint32_t a1, uint8_t a2, uint8_t a3)
{
    bool v1;
    void *v2, *v12, *v13;
    uint64_t v3, v7, v10, v11, v14, v15;
    int16_t v4;
    uint32_t v5, v6, v8;
    struct s_1452d56f0_0 *v9;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint16_t local_42;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_40 = a1;
    v1 = a2 != 0;
    v2 = v1 ? (void *)&g_149265d10 : (void *)&g_149266680;
    if ((uint32_t)sub_145024890(*(uint32_u *)(v1 ? (uint64_t)&g_149265d14 : (uint64_t)&g_149266684), *(uint64_u *)(v1 ? (uint64_t)&g_149265d18 : (uint64_t)&g_149266688), a1) != -1) {
        return;
    }
    local_42 = 0;
    if (a3 != 0) {
        local_38 = 0;
        local_50 = (uint64_t)&local_38;
        local_58 = 0;
        local_60 = 1;
        local_3c = 0;
        v3 = (uint64_t)&local_3c;
    } else {
        local_38 = 0;
        local_50 = (uint64_t)&local_38;
        local_3c = 0;
        local_58 = 0;
        local_60 = 0;
        v3 = (uint64_t)&local_3c;
    }
    sub_1407a0f90(&local_42, &local_40, &g_14aaeb6ec, v3, 2, local_60, local_58, local_50);
    if ((uint8_t)sub_1453080e0(&local_42) == 0) {
        sub_1452d56f0(&local_42);
        return;
    }
    v4 = local_42;
    if (v4 < 0) {
        sub_1452d56f0(&local_42);
        return;
    }
    sub_140058f30(v2, a1);
    v5 = *(uint32_u *)&g_149268c4c;
    if (v5 == *(uint32_u *)&g_149268c48) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = sub_144d9c140(2, (uint64_t)v6 << 1);
        v8 = *(uint32_u *)&g_149268c4c;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_149268c50;
            v10 = (uint64_t)v8 << 1;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    v13 = (void *)v9 + v11;
                    *(uint16_u *)v12 = *(uint16_u *)v13;
                    *(uint16_u *)v13 = 0;
                }
                v11 = v11 + 2;
            } while (v10 != v11);
            do {
                sub_1452d56f0(v9);
                v9 = (void *)v9 + 2;
                v10 = v10 - 2;
            } while (v10 != 0);
        }
        v14 = *(uint64_u *)&g_149268c50;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&g_149268c50 = v7;
        *(uint32_u *)&g_149268c48 = v6;
        v15 = *(uint32_u *)&g_149268c4c;
    } else {
        v15 = v5;
        v7 = *(uint64_u *)&g_149268c50;
    }
    *(uint32_u *)&g_149268c4c = v15 + 1;
    if (v7 != 0) {
        *(uint16_u *)(v7 + ((uint64_t)(uint32_t)v15 << 1)) = v4;
        local_42 = 0;
    }
    sub_1452d56f0(&local_42);
    return;
}
