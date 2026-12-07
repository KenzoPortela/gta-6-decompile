#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_145cac670(struct s_145cac670_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;
    uint8_t local_60[37];
    uint8_t local_38[44];

    v1 = a1->f0x0_32;
    *(uint32_u *)local_38 = v1;
    v2 = a1->f0x8_32;
    *(uint32_u *)&local_38[4] = v2;
    *(uint32_u *)&local_38[8] = v2 - 1;
    *(uint32_u *)&local_38[12] = ctz32(v2);
    v3 = a1->f0xc_32;
    *(uint32_u *)&local_38[16] = (-v2 & (uint32_t)(v2 + ((uint64_t)v3 << 1) - 1)) / v2;
    *(uint32_u *)&local_38[20] = v3;
    v4 = a1->f0x10_32;
    v5 = v4 <= v2 >> 1 ? 0 : v4 - v3;
    v6 = v1 + v3;
    *(uint32_u *)&local_38[24] = v5;
    *(uint32_u *)&local_38[28] = v5 + v6;
    v7 = a1->f0x14_64;
    *(uint64_u *)&local_38[32] = v7;
    *(uint32_u *)&local_38[40] = (v6 + v3) / (uint32_t)(v7 >> 32);
    *(ptr_u *)local_60 = local_38;
    *(uint64_u *)&local_60[8] = 48;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[29] = 0;
    sub_140b69420((void *)a1 + 72, 3, 16, 0, local_60, 4, 0);
    return;
}
