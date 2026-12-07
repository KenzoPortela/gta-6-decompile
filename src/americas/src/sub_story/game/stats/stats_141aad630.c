#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aad630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1418f58e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_141aad630(struct class_1463532b0 *a1, struct s_141aad630_1 *a2)
{
    void *v1;
    uint128_t local_28;

    sub_141aad6a0(a1, a2);
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_28);
    }
    *(uint128_t *)((void *)a1 + 256) = local_28;
    a1->f0x110_32 = a2->f0x88_32;
    a1->f0x128_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_141aad6a0(struct s_141aad6a0_0 *a1, struct s_141aad6a0_1 *a2)
{
    struct s_141aad6a0_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v9, v14;
    uint64_t v4, v7, v8, v10, v13, v15, v16, v17;
    void *v5, *v11, *v12;
    int32_t v18;

    sub_145302dc0((void *)a1 + 104, a2);
    a1->f0x14_32 = a2->f0x10_32;
    v1 = (struct s_141aad6a0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 129);
    if (v1 == NULL) {
        VCALL(a1, 31)(a1); return;
    }
    v2 = v1->f0x260_16;
    v3 = a1->f0x58_32;
    if (v3 >= v2) {
        if (v3 == 0) goto L_b8;
        v4 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
        v6 = a1->f0x5c_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x60_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x60_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x60_64 = (uint64_t)v5;
        a1->f0x58_32 = v2;
        v4 = v2;
    }
    v8 = 0;
    do {
        v9 = a1->f0x5c_32;
        if (v9 == (uint32_t)v4) {
            sub_1457b7230((void *)a1 + 88, ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4);
            v10 = a1->f0x5c_32;
        } else {
            v10 = v9;
        }
        v11 = (void *)a1->f0x60_64;
        a1->f0x5c_32 = v10 + 1;
        v12 = v11 + ((uint64_t)(uint32_t)v10 << 3);
        *(uint64_u *)v12 = 0;
        v13 = v1->f0x258_64 + (v8 << 3);
        *(uint8_t *)v12 = *(uint8_t *)v13;
        *(uint8_t *)(v12 + 1) = *(uint8_t *)(v13 + 1);
        v8 = v8 + 1;
        *(uint32_u *)(v12 + 4) = *(uint32_u *)(v13 + 4);
        v4 = a1->f0x58_32;
    } while (v8 < v4);
L_b8:
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = VCALL(a1, 37)(a1);
    v16 = *(uint64_u *)&g_146df5b88;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    v18 = v14 - f32_to_i32_trunc((float)(int32_t)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    a1->f0x70_32 = ~(v18 >> 31) & v18;
    VCALL(a1, 31)(a1); return;
}
