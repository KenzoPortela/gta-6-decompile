#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a18440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_140454290.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

uint64_t sub_141a18440(struct s_141a18440_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141a18440_32 *v2;
    struct s_141a18440_33 *v6;

    v1 = *(uint32_u *)&g_1499a3cb8;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_141a18440_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (uint32_t)sub_141a184b0(v2->f0x60_64);
    if (__builtin_expect(!!(v3 != v1), 1)) {
        v4 = v3;
    } else if ((v2->f0x99_8 & 8) != 0) {
        v5 = v2->f0x5c_32;
        if ((~v5 & 0x3fffff) == 0) {
            v4 = v1;
        } else {
            v6 = (struct s_141a18440_33 *)sub_145248630(v5);
            if (v6 != NULL) {
                return sub_141a184b0(v6->f0x10_64);
            }
            v4 = v1;
        }
    } else {
        v4 = v1;
    }
    return v4;
}

uint64_t sub_141a184b0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v9, v10;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_1499a3ca8;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == 0)) != 0), 0)) {
        return *(uint32_u *)&g_1499a3cb8;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_1499a3cb0;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
            v9 = v4 << 4;
            v10 = *(uint64_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        return sub_140260320(*(uint32_u *)(v3 + (v4 << 4) + 8));
    }
    return *(uint32_u *)&g_1499a3cb8;
}
