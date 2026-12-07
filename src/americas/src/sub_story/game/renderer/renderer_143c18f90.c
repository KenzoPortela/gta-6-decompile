#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c18f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1419126f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145c042e0.h"

uint64_t sub_143c18f90(struct s_143c18f90_0 *a1)
{
    struct s_143c18f90_32 *v1;
    uint128_t v2;
    uint64_t v3, v7, v8, v10;
    uint32_t v4, v5, v6;
    struct s_1419126f0_2 *v9;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1a48dc6dbbeb4543;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c18f90_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x48_64;
    v4 = v1->f0x40_32;
    v5 = v1->f0x38_32;
    v6 = v1->f0x30_32;
    local_48 = *(uint128_u *)((void *)v1 + 24);
    v7 = v1->f0x8_64;
    v8 = v1->f0x10_64;
    *(uint64_u *)local_58 = v7;
    *(uint64_u *)&local_58[8] = v8;
    if (v7 != 0) {
        v9 = (struct s_1419126f0_2 *)sub_14526e340(local_58);
        v1 = (struct s_143c18f90_32 *)a1->f0x0_64;
    } else {
        v9 = NULL;
    }
    v10 = sub_145c042e0(v1->f0x0_64, v9, &local_48, v2, v6, v5 != 0, v4 != 0, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
