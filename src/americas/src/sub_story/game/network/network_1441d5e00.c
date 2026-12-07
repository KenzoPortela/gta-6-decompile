#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d5e00.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

void sub_1441d5e00(struct s_1441d5e00_0 *a1, void *a2, uint32_t a3)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v11, v14;
    uint32_t v10, v13;
    uint8_t v12;

    sub_141499610(a1);
    v1 = *(v256_t *)&g_14615cb40;
    v2 = *(v256_t *)&g_14615cb60;
    a1->f0x0_16 = 0;
    v3 = *(v256_t *)&g_14615cb80;
    *(v256_u *)((void *)a1 + 2) = v1;
    *(v256_u *)((void *)a1 + 34) = v2;
    v4 = *(v256_t *)&g_14615cba0;
    *(v256_u *)((void *)a1 + 66) = v3;
    v5 = *(v256_t *)&g_14615cbc0;
    *(v256_u *)((void *)a1 + 98) = v4;
    v6 = *(v256_t *)&g_14615cbe0;
    *(v256_u *)((void *)a1 + 130) = v5;
    v7 = *(v256_t *)&g_14615cc00;
    *(v256_u *)((void *)a1 + 162) = v6;
    v8 = *(v256_t *)&g_14615cc20;
    *(v256_u *)((void *)a1 + 194) = v7;
    *(v256_u *)((void *)a1 + 226) = v8;
    v9 = 0;
    v10 = 0;
    do {
        v11 = (uint64_t)a1 + v9 + 2;
        v12 = *(uint8_t *)v11;
        v13 = v10 + v12 + *(uint8_t *)(a2 + (uint32_t)v9 % a3);
        v14 = (uint64_t)a1 + (uint8_t)v13 + 2;
        *(uint8_t *)v11 = *(uint8_t *)v14;
        *(uint8_t *)v14 = v12;
        v9 = v9 + 1;
        v10 = v13;
    } while (v9 != 256);
    a1->f0x102_8 = 1;
    return;
}
