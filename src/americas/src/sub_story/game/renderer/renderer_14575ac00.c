#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ac00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"

void sub_14575ac00(struct s_14575ac00_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_30[24];

    *(uint128_u *)&g_1484db790 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 3;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_1454d35e0(&g_1484db790, v4);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    while (v2 != v1) {
        sub_14575ac70(local_30, v2, v2 + 4);
        v2 = v2 + 8;
    }
    return;
}

void sub_14575ac70(struct s_14575ac70_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_1454d3420(&g_1484db790, a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a1->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)a3;
    }
    return;
}
