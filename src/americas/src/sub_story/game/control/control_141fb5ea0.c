#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141fb5ea0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/control/control_140bb9f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

void sub_141fb5ea0(struct s_141fb5ea0_0 *a1, struct s_141fb5ea0_1 *a2)
{
    struct s_141fb5ea0_32 *v1;
    struct s_141fb5ea0_33 *v2;
    struct s_141fb5ea0_34 *v3;
    struct s_141fb5ea0_35 *v4;
    uint16_t v5, v8, v11;
    uint64_t v6, v7, v9, v10, v12;
    uint8_t local_110[6];
    uint8_t local_108[240];

    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[176] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[224] = 0;
    sub_140bb9fe0(a1, local_108);
    v1 = (struct s_141fb5ea0_32 *)a1->f0xf0_64;
    if (v1 != NULL) {
        v2 = (struct s_141fb5ea0_33 *)v1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_110[4] = v1->f0x16_16;
            *(uint32_u *)local_110 = v1->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v2, local_110, 261);
        }
    }
    v3 = (struct s_141fb5ea0_34 *)a1->f0x108_64;
    if (v3 != NULL) {
        v4 = (struct s_141fb5ea0_35 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_110[4] = v3->f0x16_16;
            *(uint32_u *)local_110 = v3->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v4, local_110, 261);
        }
    }
    v5 = *(uint16_u *)&g_147b9a402;
    if (v5 != 0) {
        v6 = a1->f0xf0_64;
        v7 = (uint64_t)a2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v8 = *(uint16_u *)&g_147b9a404;
    if (v8 != 0) {
        v9 = a1->f0x108_64;
        v10 = (uint64_t)a2 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v11 = *(uint16_u *)&g_147b9a400;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        sub_144da8e20(a2, v11, sub_144e3d460(a2, v11, local_108, 240));
        *(uint16_u *)((void *)a2 + (v12 << 1) + 0x70c0) = 0;
    }
    return;
}
