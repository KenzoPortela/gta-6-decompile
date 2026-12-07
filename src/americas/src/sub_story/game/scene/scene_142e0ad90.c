#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e0ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141984970.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e0ad90(void)
{
    uint64_t v1, v2, v5, v8, v9;
    uint32_t v3, v7;
    struct s_1417524b0_0 *v4;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;

    *(uint32_u *)&g_14a4bbfc4 = 0;
    v1 = *(uint64_u *)&g_14a4bbfc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4bbfc0 = 0;
    *(uint64_u *)&g_14a4bbfc8 = 0;
    *(uint32_u *)&g_14a4bbfb4 = 0;
    v2 = *(uint64_u *)&g_14a4bbfb8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a4bbfb0 = 0;
    *(uint64_u *)&g_14a4bbfb8 = 0;
    *(uint32_u *)&g_14a4bbe78 = 0;
    *(uint32_u *)&g_14a4bbe74 = 64;
    v3 = *(uint32_u *)&g_14a4b9c6c;
    if (v3 != 0) {
        v4 = (struct s_1417524b0_0 *)&g_14a4b9c70;
        v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
        do {
            sub_141750e50(v4);
            v4 = (void *)v4 + 136;
            v5 = v5 - 136;
        } while (v5 != 0);
    }
    *(uint32_u *)&g_14a4b9c6c = 0;
    *(uint32_u *)&g_14a4b9c68 = 64;
    v6 = *(ptr_u *)&g_14a4b9c60;
    v7 = *(uint32_u *)&g_14a4b9c58;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 400;
        v9 = 0;
        do {
            v10 = v6 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 400;
        } while (v8 != v9);
        v6 = *(ptr_u *)&g_14a4b9c60;
    }
    *(uint32_u *)&g_14a4b9c5c = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14a4b9c58 = 0;
    *(uint64_u *)&g_14a4b9c60 = 0;
    return;
}
