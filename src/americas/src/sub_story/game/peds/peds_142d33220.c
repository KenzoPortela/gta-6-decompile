#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d33220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_142d33220(uint64_t a1, struct s_142d33220_1 *a2, struct s_142d33220_2 *a3)
{
    struct s_142d33220_32 *v1;
    void *v2, *v8, *v11, *v16, *v19;
    struct s_142d33220_33 *v3;
    v256_t v4, v5, v9, v10, v12, v13, v17, v18;
    uint16_t v6, v14;
    uint64_t v7, v15;
    uint8_t local_2c8[32];
    uint8_t local_2a8[48];
    uint8_t local_278[32];
    uint8_t local_258[48];
    uint8_t local_228[176];
    uint8_t local_178[8];
    uint8_t local_170[56];
    uint8_t local_138[264];

    v1 = (struct s_142d33220_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_142d33c80(a3->f0x0_64, a3->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    VCALL(v2, 65)(v2, local_178);
    if ((uint8_t)sub_145311e80(local_138) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_170,   &v1);
        return (uint64_t)v1;
    }
    v3 = (struct s_142d33220_33 *)v1->f0x2788_64;
    if (v3 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_170,   &v1);
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_228[96] = 0x3f8000000000300d;
    *(uint64_u *)&local_228[104] = 0xc8000000c8;
    *(uint32_u *)&local_228[112] = 0;
    sub_144ae1930(&local_228[116]);
    sub_144ae1930(&local_228[136]);
    sub_144ae1930(&local_228[156]);
    sub_144ae1980(&local_228[116]);
    sub_144ae1980(&local_228[136]);
    v4 = *(v256_u *)&local_228[96];
    v5 = *(v256_u *)&local_228[128];
    *(v256_u *)&local_258[16] = *(v256_u *)&local_228[144];
    *(v256_u *)local_258 = v5;
    *(v256_u *)local_278 = v4;
    v6 = v3->f0xf8_16;
    if (v6 != v3->f0xfa_16) {
        v7 = v6;
    } else {
        sub_142d31cf0((void *)v3 + 240, (uint64_t)v6 + 16, v6);
        v7 = v3->f0xf8_16;
    }
    v8 = (void *)v3->f0xf0_64;
    v3->f0xf8_16 = v7 + 1;
    v9 = *(v256_u *)local_258;
    v10 = *(v256_u *)local_278;
    v11 = v8 + ((uint32_t)((uint64_t)(uint16_t)v7 * 5) << 4);
    *(v256_u *)(v11 + 48) = *(v256_u *)&local_258[16];
    *(v256_u *)(v11 + 32) = v9;
    *(v256_u *)v11 = v10;
    *(uint64_u *)&local_228[16] = 0x3f8000000000300a;
    *(uint64_u *)&local_228[24] = 0xc8000000c8;
    *(uint32_u *)&local_228[32] = 0;
    sub_144ae1930(&local_228[36]);
    sub_144ae1930(&local_228[56]);
    sub_144ae1930(&local_228[76]);
    sub_144ae1980(&local_228[36]);
    sub_144ae1980(&local_228[56]);
    v12 = *(v256_u *)&local_228[16];
    v13 = *(v256_u *)&local_228[48];
    *(v256_u *)&local_2a8[16] = *(v256_u *)&local_228[64];
    *(v256_u *)local_2a8 = v13;
    *(v256_u *)local_2c8 = v12;
    v14 = v3->f0xf8_16;
    if (v14 != v3->f0xfa_16) {
        v15 = v14;
    } else {
        sub_142d31cf0((void *)v3 + 240, (uint64_t)v14 + 16, v14);
        v15 = v3->f0xf8_16;
    }
    v16 = (void *)v3->f0xf0_64;
    v3->f0xf8_16 = v15 + 1;
    v17 = *(v256_u *)local_2c8;
    v18 = *(v256_u *)local_2a8;
    v19 = v16 + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4);
    *(v256_u *)(v19 + 48) = *(v256_u *)&local_2a8[16];
    *(v256_u *)(v19 + 32) = v18;
    *(v256_u *)v19 = v17;
    sub_144fa06a0(local_138, local_228);
    *(uint128_t *)((void *)v3 + 48) = *(uint128_t *)local_228;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_170,   &v1);
    return (uint64_t)v1;
}
