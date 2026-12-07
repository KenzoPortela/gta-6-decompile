#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3fff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/ColorLUTOutput.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"

void sub_145c3fff0(struct s_145c3fff0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_1a8[24];
    uint32_t local_170;
    uint32_t local_15c;
    uint8_t local_148[28];
    uint8_t local_100[72];
    uint8_t local_b8[112];

    local_15c = 3;
    sub_141d71490(&local_15c, 3, 0.0f, 1.0f);
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint8_t *)&local_b8[36] = 1;
    sub_141d715a0((void *)a1 + 0x9ec8, 1, 2, 33, &local_15c, local_b8, 16);
    v1 = sub_140120140();
    v2 = a1->f0x98b0_64;
    *(uint128_u *)local_1a8 = 0;
    sub_141e37a20(local_100, v2, 0x747677e, 0, *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], 0, 32, 1, 0, 0);
    if ((uint8_t)v1 != 0) {
        sub_1428edb90((void *)a1 + 0x99e8, local_100);
        a1->f0x9b70_8 = 0;
        a1->f0x99e0_8 = 0;
        local_170 = 1;
        sub_141d71490(&local_170, 1, -12.0f, 1.0f);
        *(uint64_u *)local_148 = 0x3fa666663e99999a;
        *(uint64_u *)&local_148[8] = 0x3f19999a3f000000;
        *(uint64_u *)&local_148[16] = 0x3f19999a3fe66666;
        *(uint32_u *)&local_148[24] = 0x43fa0000;
        sub_141e37a20(local_b8, a1->f0x98b0_64, 0x87ac14bf, 1, 0, local_148, &local_170, 64, 0, 0, 1);
        sub_1428edb90((void *)a1 + 0x9b88, local_b8);
        a1->f0x9d10_8 = 1;
        *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        sub_1428ed880(local_b8);
        *(uint32_u *)&local_b8[108] = 0x3fc00000;
        v3 = a1->f0x98b0_64;
        *(uint128_u *)&local_1a8[8] = 0;
        sub_141e37a20(local_148, v3, 0x4725e341, 0, local_b8, *(uint64_u *)&local_1a8[8], *(uint64_u *)&local_1a8[16], 32, 0, 1, 0);
        sub_1428edb90((void *)a1 + 0x9d28, local_148);
        a1->f0x9eb0_8 = 1;
    } else {
        a1->f0x99e0_8 = 0;
    }
    a1->f0x99e1_16 = 0;
    return;
}
