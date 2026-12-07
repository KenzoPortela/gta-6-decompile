#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14021a460(struct s_14021a460_0 *a1, struct s_14021a460_1 *a2, uint64_t a3, struct s_14021a460_3 *a4)
{
    int32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v23;
    uint64_t v7, v12;
    void *v13;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_ec = 0x3000028;
    *(uint8_t *)&local_ec[5] = 0;
    *(uint32_u *)&local_ec[8] = 0;
    *(uint8_t *)&local_ec[4] = a3;
    v1 = a4->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a2->f0x30_32;
    v3 = a2->f0x38_32;
    v4 = a2->f0x40_32;
    v5 = a2->f0x48_32;
    v6 = a2->f0x4c_32;
    v7 = 0;
    v8 = a2->f0x10_32;
    v9 = a2->f0x18_32;
    v10 = a2->f0x20_32;
    v11 = a2->f0x28_32;
    do {
        v12 = v7 << 3;
        v13 = (void *)a4 + v12;
        v14 = *(uint32_u *)(v13 + 8);
        if (v14 == 0) goto continue_b13;
        if (v14 == v8) {
            v15 = *(uint32_u *)(v13 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 500, v15, -100.0f, 0);
            v9 = local_104;
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v9) {
            v16 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 501, v16, -100.0f, 0);
            v10 = local_10c;
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v11 = local_110;
        }
        if (v14 == v10) {
            v17 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 502, v17, 0.1f, 0x44fa0000);
            v11 = local_110;
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
        }
        if (v14 == v11) {
            v18 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 503, v18, 0.1f, 0x44fa0000);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v2) {
            v19 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 504, v19, 0.1f, 0x44fa0000);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v3) {
            v20 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 505, v20, -10.0f, 0);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v4) {
            v21 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 506, v21, -96.0f, 0x42c00000);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v5) {
            v22 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_104 = v9;
            local_10c = v10;
            local_110 = v11;
            sub_14021ce70(local_ec, 507, v22, -96.0f, 0x42c00000);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = local_104;
            v10 = local_10c;
            v11 = local_110;
        }
        if (v14 == v6) {
            v23 = *(uint32_u *)((void *)a4 + v12 + 12);
            local_108 = v8;
            local_f8 = (uint64_t)a1;
            local_100 = (uint64_t)a4;
            local_10c = v10;
            local_110 = v11;
            sub_1443b3660(local_ec, 509, v23, 0, 1);
            a4 = (struct s_14021a460_3 *)local_100;
            v8 = local_108;
            a1 = (struct s_14021a460_0 *)local_f8;
            v9 = v9;
            v10 = local_10c;
            v11 = local_110;
        }
    continue_b13:
        v7 = v7 + 1;
    } while (v1 != v7);
    if (*(uint8_t *)&local_ec[5] != 0) {
        sub_145271650(a1->f0x7d4_32, local_ec);
    }
    return;
}
