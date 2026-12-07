#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140233920.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_1442c9710(struct s_1442c9710_0 *a1)
{
    struct s_140233930_0 *v1;
    uint64_t v2, v7, v8;
    uint32_t v3, v5, v6;
    struct s_1442c9710_32 *v4;
    int32_t v9;
    uint8_t local_a8[136];

    v1 = (struct s_140233930_0 *)a1->f0x0_64;
    v2 = sub_140233920(v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = a1->f0x8_32;
    v2 = (uint64_t)v3 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v3 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return v2;
    }
    v7 = v4->f0x0_64;
    if (v7 != 0) {
        v8 = (uint32_t)v2 * v4->f0x8_32;
        *(uint8_t *)&local_a8[106] = 0;
        *(uint64_u *)local_a8 = v7 + v8;
        *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[48] = 0;
        *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_a8[64] = 0;
        *(uint64_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[128] = 0xbf800000;
        *(uint64_u *)&local_a8[112] = 0xbf80000000000000;
        *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
        *(uint64_u *)&local_a8[96] = 8;
        *(uint16_u *)&local_a8[104] = 1;
        v9 = a1->f0xc_32;
        if (v9 >= 0) {
            *(uint32_u *)&local_a8[16] = v9;
        }
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(v1, local_a8, 0);
    }
    return v2;
}
