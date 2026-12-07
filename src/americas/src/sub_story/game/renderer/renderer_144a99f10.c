#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a99f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1459b17d0.h"

void sub_144a99f10(struct s_144a99f10_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10, uint8_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint32_t a16, uint32_t a17, uint8_t a18, uint32_t a19, uint32_t a20)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15;
    uint8_t v7, v9, v16;
    struct s_144a99f10_32 *v10;
    uint64_t v17;
    uint8_t local_b8[96];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(uint8_t *)&local_b8[56] = 0;
    *(uint32_u *)local_b8 = a3;
    *(uint32_u *)&local_b8[16] = a4;
    v5 = a13;
    v6 = a14;
    v7 = a11;
    v8 = a12;
    v9 = a9;
    v10 = (struct s_144a99f10_32 *)a15;
    v11 = a20;
    v12 = a19;
    v13 = a17;
    v14 = a16;
    v15 = a10;
    v16 = a18;
    *(uint32_u *)&local_b8[4] = v4;
    *(uint32_u *)&local_b8[12] = v3;
    *(uint32_u *)&local_b8[8] = v2;
    *(uint32_u *)&local_b8[28] = v1;
    *(uint8_t *)&local_b8[24] = v9;
    *(uint32_u *)&local_b8[20] = v8;
    *(uint8_t *)&local_b8[25] = v7;
    *(uint64_u *)&local_b8[32] = 0xbf800000;
    *(uint32_u *)&local_b8[40] = v5;
    *(uint32_u *)&local_b8[44] = v6;
    *(uint128_u *)&local_b8[60] = *(uint128_u *)v10;
    *(uint64_u *)&local_b8[76] = v10->f0x10_64;
    *(uint32_u *)&local_b8[52] = v14;
    *(uint32_u *)&local_b8[48] = v13;
    *(uint32_u *)&local_b8[84] = v12;
    *(uint32_u *)&local_b8[88] = v11;
    *(uint32_u *)&local_b8[92] = 0;
    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0) {
        v17 = 0;
    } else {
        v17 = a1->f0xc_32 == 0;
    }
    local_48 = *(uint128_u *)a2;
    local_58 = *(uint128_u *)a1;
    sub_1459b17d0(&local_58, &local_48, local_b8, v17, v15, v16);
    return;
}
