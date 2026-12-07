#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141740200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f8420.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_141740200(struct s_141740200_0 *a1)
{
    void *v1, *v2, *v4, *v7;
    uint64_t v3, v5, v8, v9;
    uint32_t v6;

    sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)a1)) + 592)));
    v1 = (void *)a1->f0x388_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = ((char *)(v1)) - 40;
            v5 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(((struct class_1463708a0 *)(((char *)(v4)) + v5)));
                v5 = v5 - 40;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    a1->f0x490_64 = (uint64_t)&g_1466c6ff0;
    v6 = a1->f0x4c4_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 1232;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
    }
    a1->f0x4c0_64 = 4;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 928)));
    a1->f0x294_32 = 0;
    v9 = a1->f0x298_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x290_32 = 0;
    a1->f0x298_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
