#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e030.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403e31a0.h"
#include "americas/src/sub_story/game/peds/peds_1403e31f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

int32_t sub_14249e030(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_14249e030_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14a952398;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_14249e030_32 *)v4->f0x130_64;
                    v6 = sub_1403e31a0(*(uint64_u *)&g_14760e898, v4);
                    sub_144e510e0((void *)v4 + 184);
                    sub_144e510e0((void *)v4 + 144);
                    if ((uint8_t)v6 == 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                    } else {
                        sub_1403e31f0(*(uint64_u *)&g_14760e898, v4);
                    }
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_14a952398;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14a952390;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14a952390 = 0;
    *(uint32_u *)&g_14a9523a0 = 0;
    *(uint32_u *)&g_14a952398 = 0;
    return 0;
}
