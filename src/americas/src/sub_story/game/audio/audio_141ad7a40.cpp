#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141ad7a40(struct s_141ad7a40_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x158_64;
    if (v1 == NULL) {
        v1 = (void *)sub_141ad7a70(a1);
        a1->f0x158_64 = (uint64_t)v1;
    }
    return v1;
}

uint64_t sub_141ad7a70(struct s_141ad7a70_0 *a1)
{
    void *v1, *v10;
    struct s_141ad7a70_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b23a8)));
    v1 = (void *)a1->f0x158_64;
    if (v1 != NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b23a8)));
        return (uint64_t)v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0dd0));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1462f8a70 *)((struct class_1462f8a70 *)v1))->ctor(a1);
                a1->f0x158_64 = (uint64_t)v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b23a8)));
                return (uint64_t)v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b23a8)));
    return (uint64_t)v1;
}
