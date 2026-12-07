#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140467390(struct s_140467390_0 *a1)
{
    uint32_t v1, v2, v4, v8, v11;
    void *v3, *v5;
    uint64_t v6, v7;
    uint8_t v9;
    struct s_140467390_32 *v10;

    sub_140004b40(&g_149251450);
    v1 = *(uint32_u *)&g_149251424;
    if (v1 == *(uint32_u *)&g_149251420) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_149251424;
        v5 = *(ptr_u *)&g_149251428;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_149251424;
        } else {
            v6 = v4;
        }
        *(ptr_u *)&g_149251428 = v3;
        *(uint32_u *)&g_149251420 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_149251428;
    }
    v7 = (uint32_t)v6;
    *(uint32_u *)&g_149251424 = v6 + 1;
    if (v3 != NULL) {
        *(uint32_u *)(v3 + (v7 << 2)) = 0x1ffff;
    }
    if (a1 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a1->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(v3 + (v7 << 2)) = v8;
    sub_144d9dab0(&g_149251450); return;
}
