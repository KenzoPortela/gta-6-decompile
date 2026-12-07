#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145412740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/peds/peds_1408db650.h"
#include "americas/src/sub_story/game/peds/peds_1408db9a0.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"

void sub_145412740(struct s_145412740_0 *a1)
{
    struct s_145412740_32 *v1;
    struct s_145412740_35 *v2, *v6;
    uint64_t v3, v5;
    uint32_t v4, v7, v10, v11;
    uint8_t v8;
    struct s_145412740_37 *v9;
    uint8_t local_38[17];
    uint64_t local_20;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_145412740_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        if ((uint32_t)sub_144e66270(v1->f0xf4_32) != 0) {
            sub_1408db650(&g_14a98d8e0, a1->f0x8_64);
        }
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 82) & 1) != 0 && (uint8_t)(*(uint8_t *)(a1->f0x0_64 + 228) - 9) >= 2) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e51618 + 40))(&g_149e51618, a1, &g_149e518f0); return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e50dc0 + 40))(&g_149e50dc0, a1, &g_149e518f0);
    v2 = (struct s_145412740_35 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454128c0(v2, 0x2a88135b) == 0) {
        return;
    }
    v3 = a1->f0x8_64;
    local_20 = v3;
    sub_1408db9a0(&g_149e51f18, local_38, &local_20);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    v4 = *(uint32_u *)&local_38[12];
    v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_38);
    *(uint64_u *)(v5 + 16) = v3;
    *(uint32_u *)(v5 + 24) = 0x1ffff;
    v6 = (struct s_145412740_35 *)a1->f0x8_64;
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = *(uint32_u *)&local_38[12];
    *(uint32_u *)(((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_38) + 24) = v7;
    return;
}
