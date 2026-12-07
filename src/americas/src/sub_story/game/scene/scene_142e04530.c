#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_142e04530(uint32_t a1)
{
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v4, v5, v9;
    uint8_t v7;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14ab76b98;
        if (v1 == 0) {
            v2 = 0;
            return v2 == 0 ? v2 : v2 + 16;
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_14ab76ba0;
        v5 = v3 & a1;
        v2 = v4 + v5 * 48;
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        if (((v6 == a1) | (v6 == 0)) == 0) {
            v8 = (void *)(v4 + 48);
            do {
                v5 = ((uint32_t)((v5 * 48 + (uint64_t)v8 - v4) >> 4) * 0xaaaaaaab) & v3;
                v9 = v5 * 48;
                v2 = v4 + v9;
                v10 = *(uint32_u *)v2;
                v7 = v10 != 0;
                if (v10 == 0) {
                    if (v7 != 0) {
                        return v2 == 0 ? v2 : v2 + 16;
                    }
                    v2 = 0;
                    return v2 == 0 ? v2 : v2 + 16;
                }
            } while (v10 != a1);
        }
        if (v7 != 0) {
            return v2 == 0 ? v2 : v2 + 16;
        }
        v2 = 0;
        return v2 == 0 ? v2 : v2 + 16;
    }
    return 0;
}

void *sub_142e045e0(uint32_t a1)
{
    uint32_t v1, v2, v6, v10, v13;
    uint64_t v3, v4, v9, v12, v15;
    struct s_142e045e0_32 *v5;
    uint8_t v7;
    void *v8, *v11;
    struct s_142e045e0_33 *v14;
    struct class_146600350 *v16;
    uint8_t local_128[258];

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab76b88;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab76b90;
    v4 = v2 & a1;
    v5 = (struct s_142e045e0_32 *)(v3 + v4 * 80);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a1) | (v6 == 0)) == 0) {
        v8 = (void *)(v3 + 80);
        for (;;) {
            v4 = ((uint32_t)((v4 * 80 + (uint64_t)v8 - v3) >> 4) * 0xcccccccd) & v2;
            v9 = v4 * 80;
            v5 = (struct s_142e045e0_32 *)(v3 + v9);
            v10 = *(uint32_u *)v5;
            v7 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v7 == 0) {
        return NULL;
    }
    v11 = (void *)v5 + 16;
    if (v5->f0x1c_32 == 0) {
        return v11;
    }
    v12 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, v12);
    v13 = v5->f0x1c_32;
    if (v13 == 0) {
        return v11;
    }
    v14 = (struct s_142e045e0_33 *)v5->f0x20_64;
    v15 = (uint64_t)v13 << 4;
    for (;;) {
        v16 = (struct class_146600350 *)v14->f0x0_64;
        if (v16 == NULL) break;
        if ((uint8_t)sub_14519fae0(v16, local_128) != 0) break;
        if (v15 == 16) {
            return v11;
        }
        v14 = (void *)v14 + 16;
        v15 = v15 - 16;
    }
    v11 = (void *)sub_142e045e0(v14->f0x8_32);
    return v11;
}
