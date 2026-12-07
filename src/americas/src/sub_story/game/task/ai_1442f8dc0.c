#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f8dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"

void sub_1442f8dc0(struct s_1442f8dc0_0 *a1)
{
    struct s_1442f8dc0_32 *v1;
    struct s_140329f40_0 *v2;
    uint32_t v3, v4, v5, v7;
    struct s_1442f8dc0_33 *v6;
    uint64_t v8;
    uint8_t v9;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[68];
    uint8_t local_50[25];

    v1 = (struct s_1442f8dc0_32 *)a1->f0x0_64;
    v2 = (struct s_140329f40_0 *)a1->f0x8_64;
    v3 = v1->f0x10_32;
    if ((uint8_t)sub_140329f40(v2, v3) == 0) {
        return;
    }
    if (v1->f0x14_8 != 1) {
        v4 = v3;
        sub_1427ab680(v2, v4, 0, 0);
        return;
    }
    if (v2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    *(uint32_u *)&local_98[8] = v5;
    *(uint32_u *)&local_98[12] = 0x1ffff;
    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[48] = 0xffff;
    *(uint128_u *)&local_98[52] = 0;
    *(uint128_u *)local_50 = 0;
    *(uint64_u *)&local_50[16] = 0x1000001;
    *(uint8_t *)&local_50[24] = 0;
    v8 = *(uint64_u *)&g_14ab56d70;
    v9 = v1->f0x15_8;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_50[23] = v9;
    sub_1427ad520(v8, local_98, v3, local_f8, local_d8, local_b8);
    sub_140155cf0(local_50);
    v2 = (struct s_140329f40_0 *)a1->f0x8_64;
    v4 = v1->f0x10_32;
    sub_1427ab680(v2, v4, 0, 0);
    return;
}
