#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1459b17d0.h"

void sub_144a9a090(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint8_t a17, uint32_t a18, uint32_t a19, uint32_t a20)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v15;
    uint8_t v6, v8, v16;
    struct s_144a9a090_32 *v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[96];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a12;
    v5 = a13;
    v6 = a10;
    v7 = a11;
    v8 = a8;
    v9 = (struct s_144a9a090_32 *)a14;
    v10 = a19;
    v11 = a18;
    v12 = a16;
    v13 = a20;
    v14 = a15;
    v15 = a9;
    v16 = a17;
    *(uint8_t *)&local_a0[56] = 0;
    *(uint32_u *)local_a0 = a2;
    *(uint32_u *)&local_a0[16] = a3;
    *(uint32_u *)&local_a0[4] = a4;
    *(uint32_u *)&local_a0[12] = v3;
    *(uint32_u *)&local_a0[8] = v2;
    *(uint32_u *)&local_a0[28] = v1;
    *(uint8_t *)&local_a0[24] = v8;
    *(uint32_u *)&local_a0[20] = v7;
    *(uint8_t *)&local_a0[25] = v6;
    *(uint64_u *)&local_a0[32] = 0xbf800000;
    *(uint32_u *)&local_a0[40] = v4;
    *(uint32_u *)&local_a0[44] = v5;
    *(uint128_u *)&local_a0[60] = *(uint128_u *)v9;
    *(uint64_u *)&local_a0[76] = v9->f0x10_64;
    *(uint32_u *)&local_a0[52] = v14;
    *(uint32_u *)&local_a0[48] = v12;
    *(uint32_u *)&local_a0[84] = v11;
    *(uint32_u *)&local_a0[88] = v10;
    *(uint32_u *)&local_a0[92] = v13;
    local_b8 = *(uint128_u *)a1;
    local_c8 = 0;
    sub_1459b17d0(&local_c8, &local_b8, local_a0, 0, v15, v16);
    return;
}
