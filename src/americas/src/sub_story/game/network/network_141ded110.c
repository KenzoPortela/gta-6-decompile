#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ded110.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a991f0.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/network/network_143684880.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"

void sub_141ded110(struct s_141ded110_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    struct s_143684600_0 *v4;
    uint64_t v5;
    bool v6;
    uint32_t v7;
    struct s_1410f1f60_0 *v8;
    uint8_t local_58[32];

    v1 = (void *)a1 + (uint64_t)a3 * 1392;
    v2 = v1 + 80;
    v3 = v1 + 1152;
    if (*(uint64_u *)v3 != 0) {
        sub_141a991f0(v2);
    }
    v4 = *(ptr_u *)&g_14a952388;
    v5 = sub_143684730(v4, a2);
    v6 = (uint8_t)v5 != 0;
    v7 = v6 ? a2 : 0x1abb5826;
    v8 = (struct s_1410f1f60_0 *)sub_143684880(v4, v7, (uint8_t)v5);
    *(ptr_u *)v3 = v8;
    if (v8 == NULL) {
        sub_141a991f0(v2);
        sub_143c99000(a1, a3); return;
    }
    *(uint128_u *)&local_58[16] = 0;
    *(uint32_u *)local_58 = v7;
    *(uint64_u *)&local_58[8] = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint32_u *)&local_58[28] = a3;
    if (!v6) {
        *(uint32_u *)&local_58[24] = a2;
    }
    sub_1410f1f60(v8, local_58);
    return;
}
