#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca7b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14014b720.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7f40.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_140ca7b30(struct s_140ca7b30_0 *a1, struct s_140ca7b30_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint16_t v1, v15;
    uint64_t v2, v4, v8, v13, v14, v16;
    float v3, v17, v19;
    void *v5, *v9, *v11, *v12;
    struct class_146600350 *v6;
    uint32_t v7, v10, v18;
    uint64_t local_278;
    uint8_t local_270[16];
    uint8_t local_260[256];
    uint8_t local_160[258];

    local_278 = a3;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)&local_270[8] = local_260;
    *(uint64_u *)local_270 = 64;
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = (void *)(a2->f0x0_64 + v2);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            *(uint16_u *)local_160 = 0;
            *(uint8_t *)&local_160[2] = 1;
            *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_160[72] = 0;
            *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_160[112] = 0;
            *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_160, 0, a1);
            if ((uint8_t)sub_14519fae0(v6, local_160) == 0) goto continue_b7;
        }
        if (a4 == 0) {
            if ((uint8_t)sub_140ca7da0(a1, v5, a5) != 0) goto continue_b7;
            if (local_278 != 0) {
                if ((uint32_t)sub_140ca7f40(a1->f0x9c_32, *(uint64_u *)(v5 + 32), *(uint16_u *)(v5 + 40), local_278) == 1) goto continue_b7;
            }
        }
        v3 = v3 + *(float_u *)(v5 + 8);
        v7 = *(uint32_u *)&local_270[4];
        if (v7 == *(uint32_u *)local_270) {
            sub_14014b720(local_270, (v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = *(uint32_u *)&local_270[4];
        } else {
            v8 = v7;
        }
        v9 = *(ptr_u *)&local_270[8];
        *(uint32_u *)&local_270[4] = v8 + 1;
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = v4;
    continue_b7:
        v4 = v4 + 1;
        v2 = v2 + 48;
    } while (v1 != v4);
    v10 = *(uint32_u *)&local_270[4];
    v11 = *(ptr_u *)&local_270[8];
    if (v10 == 0) {
        v12 = NULL;
    } else {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v15 = a2->f0x8_16;
        v16 = 0;
        v17 = v3 * 3.051851e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff);
        do {
            v18 = *(uint32_u *)(v11 + (v16 << 2));
            if (v18 > v15) goto continue_b17;
            v12 = (void *)(a2->f0x0_64 + (uint64_t)v18 * 48);
            v19 = *(float_u *)(v12 + 8);
            if (v19 >= v17) goto L_b20;
            v17 = v17 - v19;
        continue_b17:
            v16 = v16 + 1;
        } while (v10 != v16);
        v12 = NULL;
    }
L_b20:
    *(uint32_u *)&local_270[4] = 0;
    if ((void *)local_260 != v11 && v11 != NULL) {
        sub_144d9c130(v11);
    }
    return (uint64_t)v12;
}

int8_t sub_140ca7da0(struct s_140ca7de0_0 *a1, struct s_140ca7de0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140ca7de0(a1, a2);
    if ((uint32_t)v1 == 0) {
        v1 = sub_140ca7e80(a1, a2, a3);
    }
    return (uint32_t)v1 == 1;
}

int32_t sub_140ca7de0(struct s_140ca7de0_0 *a1, struct s_140ca7de0_1 *a2)
{
    struct s_14026cae0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_a0[120];

    v1 = (struct s_14026cae0_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145130f70(v1, 0);
    if (v2 == 0) {
        v2 = sub_14026cae0(v1, 0);
        if (v2 == 0) {
            return 0;
        }
    }
    sub_140ce7fb0(local_a0);
    sub_140ce84c0(local_a0, a1, v2);
    v3 = (uint32_t)sub_140ca7f40(a1->f0x9c_32, a2->f0x20_64, a2->f0x28_16, local_a0);
    sub_140ce8180(local_a0);
    return v3;
}

int32_t sub_140ca7e80(struct s_140ca7e80_0 *a1, struct s_140ca7e80_1 *a2, uint8_t a3)
{
    struct s_140ca7e80_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_140ca7e80_32 *)sub_140d931a0(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0 || v1->f0x3_8 != 0) {
        return sub_140ca7f40(a1->f0x9c_32, a2->f0x20_64, a2->f0x28_16, v1);
    }
    if (v1->f0x4_8 != 1) {
        return 0;
    }
    v2 = a2->f0x28_16;
    v3 = (void *)a2->f0x20_64;
    if ((uint8_t)sub_140ca8090(v3, v2, 0xfa87084e) == 0) {
        if ((uint8_t)sub_140ca8090(v3, v2, 0xd4b1d89c) == 0) {
            if ((uint8_t)sub_140ca8090(v3, v2, 0x21c8051a) == 0) {
                return 0;
            }
        }
    }
    return sub_140ca7f40(a1->f0x9c_32, a2->f0x20_64, a2->f0x28_16, v1);
}
