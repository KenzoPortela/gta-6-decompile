#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6690.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140a71b20(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc300(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140a71c00(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc310(*(uint64_u *)v2);
    sub_1450d1dd0();
    sub_1450cc350();
    sub_1451a5ad0();
    sub_1450cc560();
    return 1;
}

void sub_140a71c00(struct s_140a71c10_0 *a1)
{
    sub_140a71c10(a1); return;
}

void sub_140a71c10(struct s_140a71c10_0 *a1)
{
    uint16_t v1, v4, v7, v11, v15, v21;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19;
    uint32_t v20;

    if (*(uint32_u *)&g_147c177c8 == 0) {
        return;
    }
    sub_1450cef80(a1);
    v1 = *(uint16_u *)&g_14856448e;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_147c177f8;
        v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != v2) {
            *(uint64_u *)v3 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    v4 = *(uint16_u *)&g_14856448a;
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_147c177e8;
        v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v7 = *(uint16_u *)&g_14856448c;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = *(uint64_u *)(*(uint64_u *)&g_147c177e0 + 40);
        v10 = (uint64_t)a1 + (v8 << 3) + 64;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(a1, v7, 0);
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(uint16_u *)&g_148564496;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_1485642e8;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(a1, v11, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_148564498;
    if (v15 != 0) {
        v16 = *(uint64_u *)&g_1485642e0;
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)a1 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(a1, v15, 0);
            *(uint16_u *)((void *)a1 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(uint64_u *)&g_147c17528;
    if (v19 != 0) {
        v20 = *(uint32_u *)&g_147c17530;
        if (v20 != 0) {
            v21 = *(uint16_u *)&g_148564492;
            if (v21 != 0) {
                sub_140a71dd0(a1, v21, v19, v20, 44, 0);
            }
        }
    }
    return;
}
