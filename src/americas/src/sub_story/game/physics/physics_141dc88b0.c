#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141dc88b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1417f97d0.h"
#include "americas/src/sub_story/game/physics/physics_141a0ff40.h"

void sub_141dc88b0(struct s_141dc88b0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v8;
    int16_t v7;
    uint8_t v10;
    uint8_t local_34[3];

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        sub_141dc8960(*(uint64_u *)&g_14ab56e30); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 32;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v2 + v3;
        sub_141a0ffe0(local_34, *(uint32_u *)v6);
        v7 = *(uint16_u *)local_34;
        if (v7 < 0) goto continue_b5;
        v8 = *(uint64_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)*(int8_t *)&local_34[2] << 4) + 8) + (int64_t)v7 * 36;
        v9 = (void *)(v8 + 32);
        v10 = *(uint8_t *)v9;
        if ((v10 & 1) == 0) {
            *(v256_u *)v8 = *(v256_u *)(v6 - 32);
            *(uint8_t *)v9 = v10 | 1;
            v5 = a1->f0x8_16;
            v2 = (void *)a1->f0x0_64;
        }
    continue_b5:
        v4 = v4 + 1;
        v3 = v3 + 36;
    } while (v4 < v5);
    sub_141dc8960(*(uint64_u *)&g_14ab56e30); return;
}

void sub_141dc8960(struct class_1465a8b10 *a1)
{
    uint32_t v1, v7;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0xd4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xd8_64;
        v3 = (void *)a1->f0x1098_64;
        v4 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = *(uint32_u *)(v6 + 104);
            *(uint8_t *)(v6 + 124) = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)(uint32_t)(int8_t)(uint8_t)(v7 >> 16) << 4) + 8) + (uint64_t)(uint32_t)(int16_t)v7 * 36 + 3);
            v5 = v5 + 136;
        } while (v4 != v5);
    }
    return;
}
