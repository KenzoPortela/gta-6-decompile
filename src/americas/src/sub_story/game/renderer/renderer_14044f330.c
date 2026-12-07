#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14121d0b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_14634d3f0__vf4(struct class_14634d3f0 *self, struct s_14044f330_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v14, v18;
    uint8_t v2;
    struct s_14044f330_32 *v3;
    uint32_t v4, v6, v9, v10, v13, v16, v19;
    int32_t v5, v8, v11, v12, v15, v17;
    uint128_t local_38;
    uint128_t local_28;

    v1 = self->vt->vf7(self, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    self->f0x90_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)self + 112) = local_28;
    if (a3 == 0) {
        sub_140004b40(&g_147c28018);
        v5 = *(uint32_u *)&g_14983c390;
        if (v5 >= 1) {
            v6 = *(uint32_u *)&g_14983c38c + 1;
            v7 = 0;
            do {
                v8 = v6 + (uint32_t)v7;
                if (*(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v6 + v7 + 63)) & 0xffffffc0)) << 3)) == (uint64_t)self) {
                    return sub_144d9dab0(&g_147c28018);
                }
                v9 = (uint32_t)v7 + 1;
                v7 = v9;
            } while ((uint32_t)v5 != v9);
            if (v5 == 64) {
                sub_144d9dab0(&g_147c28018);
                return sub_14121d0b0(self);
            }
            if (v5 > 63) {
                return sub_144d9dab0(&g_147c28018);
            }
        }
        v10 = *(uint32_u *)&g_14983c388;
        v11 = v10 != 63 ? v10 + 1 : 0;
        *(ptr_u *)(g_14983c188 + ((int64_t)v11 << 3)) = self;
        *(uint32_u *)&g_14983c388 = v11;
        *(uint32_u *)&g_14983c390 = v5 + 1;
    } else {
        sub_14121d0b0(self);
        sub_140004b40(&g_147c28018);
        v12 = *(uint32_u *)&g_14983c390;
        if (v12 < 1) {
            return sub_144d9dab0(&g_147c28018);
        }
        v13 = v12 - 1;
        v14 = *(uint32_u *)&g_14983c38c + 1;
        v15 = 1;
        v16 = v13;
        for (;;) {
            if (*(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v14 - (((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 63)) & 0xffffffc0)) << 3)) == (uint64_t)self) break;
            if (v16 == 0) {
                return sub_144d9dab0(&g_147c28018);
            }
            v14 = (uint32_t)v14 + 1;
            v15 = v15 + 1;
            v16 = v16 - 1;
        }
        if (v15 < v12) {
            do {
                v17 = v14 + 1;
                v18 = *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)(v14 + -((v17 > -1 ? (uint32_t)v17 : (uint32_t)(v14 + 64)) & 0xffffffc0) + 1) << 3));
                *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v14 - (((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 63)) & 0xffffffc0)) << 3)) = v18;
                v14 = (uint32_t)v17;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        *(uint32_u *)&g_14983c390 = v13;
        v19 = *(uint32_u *)&g_14983c388;
        *(uint32_u *)&g_14983c388 = v19 != 0 ? v19 - 1 : 63;
    }
    return sub_144d9dab0(&g_147c28018);
}
