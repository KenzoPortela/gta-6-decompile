#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418fa4d0(uint32_t a1)
{
    if (a1 != 0) {
        sub_1418fa4e0(a1); return;
    }
    return;
}

void sub_1418fa4e0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11, v14, v15, v18, v19, v20, v23, v24, v25, v27, v29, v30;
    uint64_t v5, v6, v16, v17, v21, v22;
    struct s_1418fa4e0_32 *v7, *v13;
    uint8_t v9, v12;
    void *v10, *v26, *v28;

    v1 = *(uint32_u *)&g_147bc4ef8;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = v1 - 1;
    v5 = *(uint64_u *)&g_147bc4f00;
    v6 = ((v3 >> 16) ^ v3) & v4;
    v7 = (struct s_1418fa4e0_32 *)(v5 + v6 * 40);
    v8 = v7->f0x0_32;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 40);
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 40 - v5) >> 3) * 0xcccccccd) & v4;
            v7 = (struct s_1418fa4e0_32 *)(v5 + v6 * 40);
            v11 = v7->f0x0_32;
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v13 = (struct s_1418fa4e0_32 *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v7 - v5 + 40) >> 3) * 0xcccccccd) & v4) * 40);
    v14 = v13->f0x0_32;
    if (v14 != 0) {
        v15 = v14;
        v16 = v1;
        for (;;) {
            v17 = (uint32_t)v16;
            v18 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = v16 - 1;
            v21 = v5 + (uint64_t)(((v19 >> 16) ^ v19) & v20) * 40;
            if ((uint64_t)v7 < v21) {
                v22 = v17;
            } else {
                v22 = 0;
            }
            if ((uint64_t)v13 >= v21) {
                v17 = 0;
            }
            if ((uint32_t)(((uint64_t)v7 + v22 * 40 - v21) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v13 + v17 * 40 - v21) >> 3) * 0xcccccccd) {
                v23 = v20;
            } else {
                v7->f0x0_32 = v15;
                sub_141fbb710((void *)v7 + 8, (void *)v13 + 8);
                v7->f0x20_32 = v13->f0x20_32;
                v7->f0x18_64 = v13->f0x18_64;
                v24 = *(uint32_u *)&g_147bc4ef8;
                v5 = *(uint64_u *)&g_147bc4f00;
                v23 = v24 - 1;
                v16 = v24;
                v7 = v13;
            }
            v13 = (struct s_1418fa4e0_32 *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v13 - v5 + 40) >> 3) * 0xcccccccd) & v23) * 40);
            v25 = v13->f0x0_32;
            if (v25 == 0) break;
            v15 = v25;
        }
    }
    v7->f0x0_32 = 0;
    v26 = (void *)v7->f0x10_64;
    v27 = v7->f0xc_32;
    v28 = v26;
    v29 = v27;
    while (v29 != 0) {
        if (*(uint32_u *)v28 != 0) {
            *(uint32_u *)v28 = 0;
            v30 = v7->f0xc_32 - 1;
            v7->f0xc_32 = v30;
            v29 = v30;
        }
        v28 = v28 + 24;
    }
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    v7->f0x8_32 = 0;
    v7->f0x10_64 = 0;
    *(uint32_u *)&g_147bc4efc = *(uint32_u *)&g_147bc4efc - 1;
    return;
}
