#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_144abead0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14213d570(struct class_146308290 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v3, v8, v9;
    int64_t v4, v6, v10, v12;
    void *v5, *v11;

    sub_140004b40(&g_14a4a0280);
    v1 = *(uint32_u *)&g_14a4a0274 - 1;
    if (v1 > -1) {
        v2 = *(uint64_u *)&g_14a4a0278;
        v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 5);
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = (void *)(v2 + v3);
            if (*(uint32_u *)v5 == a1->f0x348_32) {
                sub_14213d630(v5);
                v2 = *(uint64_u *)&g_14a4a0278;
            }
            v3 = v3 - 48;
            v6 = v4 - 1;
            if (v4 < 2) break;
            v4 = v6;
        }
    }
    v7 = *(uint32_u *)&g_14a4a02a4 - 1;
    if (v7 <= -1) {
        sub_144d9dab0(&g_14a4a0280); return;
    }
    v8 = *(uint64_u *)&g_14a4a02a8;
    v9 = ((uint64_t)(uint32_t)v7 << 4) + ((uint64_t)(uint32_t)v7 << 5);
    v10 = (uint64_t)(uint32_t)v7 + 1;
    for (;;) {
        v11 = (void *)(v8 + v9);
        if (*(uint32_u *)v11 == a1->f0x348_32) {
            sub_144abead0(v11);
            v8 = *(uint64_u *)&g_14a4a02a8;
        }
        v9 = v9 - 48;
        v12 = v10 - 1;
        if (v10 < 2) break;
        v10 = v12;
    }
    sub_144d9dab0(&g_14a4a0280); return;
}

void *sub_14213d630(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_14213d630_32 *v3;
    uint32_t v6;

    v1 = *(uint32_u *)&g_14a4a0274;
    v2 = *(ptr_u *)&g_14a4a0278;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 32;
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            sub_140d957a0(v5);
            sub_14192d780(v5, (void *)v3 + 16);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_14a4a0274;
        v2 = *(ptr_u *)&g_14a4a0278;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_14a4a0274 = v6;
    sub_140d95680(v2 + (uint64_t)v6 * 48 + 16);
    return a1;
}
