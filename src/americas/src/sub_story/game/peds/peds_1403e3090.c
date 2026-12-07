#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403e31a0.h"
#include "americas/src/sub_story/game/peds/peds_1403e31f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_1403e3090(struct s_1403e3090_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v10;
    void *v7;
    struct s_1403e3090_32 *v8, *v9;

    sub_140004b40(&g_14763b238);
    v1 = *(uint32_u *)&g_14a952398;
    if (v1 == 0) {
        sub_144d9dab0(&g_14763b238); return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x10_64;
    v5 = v3 ^ v4 ^ (v2 << 4);
    v6 = ((uint32_t)(v5 >> 32) ^ (uint32_t)v5) * 9;
    v7 = (void *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v6 >> 11) ^ v6) * 0x8001 % v1) << 3));
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        sub_144d9dab0(&g_14763b238); return;
    }
    while (v2 != v8->f0x0_64 || v3 != v8->f0x8_64 || v4 != v8->f0x10_64) {
        v9 = (struct s_1403e3090_32 *)v8->f0x130_64;
        if (v9 == NULL) {
            sub_144d9dab0(&g_14763b238); return;
        }
        v7 = (void *)v8 + 304;
        v8 = v9;
    }
    *(uint64_u *)v7 = v8->f0x130_64;
    v10 = sub_1403e31a0(*(uint64_u *)&g_14760e898, v8);
    sub_144e510e0((void *)v8 + 184);
    sub_144e510e0((void *)v8 + 144);
    if ((uint8_t)v10 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
    } else {
        sub_1403e31f0(*(uint64_u *)&g_14760e898, v8);
    }
    *(uint32_u *)&g_14a9523a0 = *(uint32_u *)&g_14a9523a0 - 1;
    sub_144d9dab0(&g_14763b238); return;
}
