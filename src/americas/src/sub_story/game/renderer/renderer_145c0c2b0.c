#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c2b0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"

void sub_145c0c2b0(struct s_145c0c2b0_0 *a1)
{
    uint32_t v1;
    v256_t v2, v4, v5;
    uint64_t v3;
    uint8_t local_e0[37];
    uint8_t local_b8[72];
    uint8_t local_68[96];

    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0xffff000000000000;
    v1 = a1->f0x0_32 & 0x180;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    v2 = *(v256_u *)&g_1463dd2e0;
    a1->f0x0_32 = v1 | 0xffff0000;
    *(ptr_u *)local_e0 = local_68;
    *(uint64_u *)&local_e0[8] = 96;
    *(v256_u *)&local_68[64] = v2;
    *(v256_u *)&local_68[32] = *(v256_u *)&g_1463dd2c0;
    *(v256_u *)local_68 = *(v256_u *)&g_1463dd2a0;
    *(uint128_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_e0[29] = 0;
    v3 = sub_141e09d50(8, 12, local_e0);
    v4 = *(v256_u *)&g_1463dd320;
    v5 = *(v256_u *)&g_1463dd300;
    a1->f0x70_64 = v3;
    *(uint64_u *)&local_b8[64] = 0x1000200030000;
    *(v256_u *)&local_b8[32] = v4;
    *(v256_u *)local_b8 = v5;
    a1->f0x78_64 = sub_14582f930(36, local_b8);
    sub_145c0c3b0(a1);
    return;
}

void sub_145c0c3b0(struct s_145c0c3b0_0 *a1)
{
    struct s_145c0c3b0_32 *v1;
    struct s_145c0c3b0_33 *v2;
    uint32_t v3, v4, v5;
    uint8_t v6;
    uint64_t v7;
    uint8_t local_68[48];
    uint8_t local_38[48];

    *(uint64_u *)local_38 = 1;
    v1 = (struct s_145c0c3b0_32 *)a1->f0x70_64;
    v2 = (struct s_145c0c3b0_33 *)a1->f0x78_64;
    v3 = v1->f0x8_32;
    v4 = v2->f0x8_32;
    v5 = (uint32_t)v1->f0xc_16 & 0xfff;
    *(uint64_u *)&local_38[8] = v1->f0x18_64;
    *(uint8_t *)&local_38[24] = 6;
    *(uint16_u *)&local_38[26] = (uint16_t)v5 > 12 ? v5 : 12;
    *(uint32_u *)&local_38[36] = 0;
    *(uint32_u *)&local_38[28] = v3;
    *(uint32_u *)&local_38[32] = v4;
    *(uint64_u *)&local_38[16] = v2->f0x18_64;
    v6 = (v2->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_38[25] = v6;
    *(uint64_u *)&local_68[40] = 0;
    *(ptr_u *)local_68 = local_38;
    *(uint64_u *)&local_38[40] = 0;
    *(uint32_u *)&local_68[16] = 0x24000001;
    v7 = sub_144ee1860(local_68);
    a1->f0x28_64 = v7;
    a1->f0x18_64 = sub_1456abf90(*(uint64_u *)v7);
    return;
}
