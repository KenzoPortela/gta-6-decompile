#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07250.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

void sub_144515000(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11;
    void *v2, *v4;
    struct s_144515000_32 *v8;
    struct s_1445150c0_0 *v10;
    struct s_144515000_33 *v12;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 != 0x3fffff) {
        v8 = *(ptr_u *)&g_14ab7ee48;
        v9 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7;
        v10 = (struct s_1445150c0_0 *)sub_144f37d70(v8->f0x0_32, v8->f0x8_64, v9, 0);
        v11 = 1;
        while (v10 != NULL) {
            sub_1445150c0(v10);
            v12 = *(ptr_u *)&g_14ab7ee48;
            v10 = (struct s_1445150c0_0 *)sub_144f37d70(v12->f0x0_32, v12->f0x8_64, v9, v11);
            v11 = v11 + 1;
        }
    }
    return;
}

void sub_1445150c0(struct s_1445150c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != NULL) {
        sub_142c07250(a1);
        v1 = (void *)VCALL(&a1->f0xa8_64, 7)((void *)a1 + 168);
        if (v1 != NULL) {
            v2 = sub_14026adf0(a1, 1);
            VCALL(v1, 20)(v1, 46, v2, 0, 1);
            if (VCALL(&a1->f0xa8_64, 5)((void *)a1 + 168)   != 0) {
                VCALL(v1, 18)(v1, (void *)a1 + 168); return;
            }
        }
    }
    return;
}
