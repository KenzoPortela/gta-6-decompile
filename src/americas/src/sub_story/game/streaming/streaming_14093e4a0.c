#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e4a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/network/network_141e00f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/animation/animation_145024900.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_14093e4a0(uint32_t a1, struct s_14093e4a0_1 *a2)
{
    void *v1, *v13, *v15, *v18, *v27, *v28;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v14, v17, v19, v20, v21, v22, v25, v29;
    bool v7, v9;
    uint128_t v10, v16;
    uint64_t v23, v24, v26, v30;
    uint32_t local_a34;
    uint64_t local_a30;
    uint8_t local_a28[17];
    uint8_t local_a10[17];
    uint8_t local_9f8[16];
    uint8_t local_9e8[2408];
    uint8_t local_80[64];

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a2 + ((uint64_t)a1 << 3);
    do {
        if (a2->f0x5_8 != 1) goto continue_b19;
        v2 = a2->f0x0_32;
        *(uint32_u *)local_a28 = v2;
        sub_145024900(&g_14a1f2260, local_a10, local_a28);
        if (*(uint8_t *)&local_a10[16] == 1) {
            v3 = *(uint32_u *)&local_a10[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_a10 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
        }
        if (a2->f0x4_8 != 0) goto continue_b19;
        v4 = a2->f0x0_32;
        if (*(uint32_u *)(sub_144e929d0(v4) + 476) < 7) goto continue_b19;
        v5 = *(uint32_u *)&g_14a1f2280;
        if (v5 != 0) {
            v6 = v4 & 0x3fffff;
            v7 = v6 == 0x3fffff;
            v8 = v7 ? 0xffffffff : v6;
            v9 = v6 != 0x3fffff;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            v12 = v5 - 1;
            v13 = *(ptr_u *)&g_14a1f2288;
            for (;;) {
                v14 = v11 & v12;
                v15 = v13 + (uint64_t)v14 * 0x9d90;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    local_a34 = v12;
                    local_a30 = (uint64_t)v13;
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        v21 = *(uint32_u *)(v18 + (uint64_t)v20 * 2520) & 0x3fffff;
                        if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)((v6 == v21) & v9) : (uint32_t)v7) != 0) {
                            if ((v20 | (v14 << 4)) != -1) goto continue_b19;
                            goto break_b16;
                        }
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                    v12 = local_a34;
                    v13 = (void *)local_a30;
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v11 = v14 + 1;
            }
        }
    break_b16:
        *(ptr_u *)&local_9f8[8] = local_9e8;
        v23 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)local_9f8 = 300;
        *(uint64_u *)&local_9e8[2400] = 16;
        *(uint64_u *)local_a10 = 0;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v24;
        *(uint32_u *)&local_a10[8] = (uint32_t)v24 & 0x7fff;
        *(uint8_t *)&local_a10[16] = 0;
        *(uint32_u *)&local_a10[12] = a2->f0x0_32;
        sub_141e00f20(&g_14a1f2280, local_a28, a2);
        if (*(uint8_t *)&local_a28[16] == 1) {
            v25 = *(uint32_u *)&local_a28[12];
            v26 = (uint64_t)(v25 & 0xf) * 2520 + ((uint64_t)(v25 >> 4) * 0x9d90 + *(uint64_u *)local_a28);
            v27 = (void *)(v26 + 48);
            *(uint32_u *)(v26 + 16) = a2->f0x0_32;
            *(uint128_u *)(v26 + 24) = *(uint128_u *)local_a10;
            *(uint8_t *)(v26 + 40) = *(uint8_t *)&local_a10[16];
            *(uint64_u *)(v26 + 56) = v26 + 64;
            *(uint64_u *)v27 = 300;
            sub_1452578f0(v27, local_9f8);
            v28 = (void *)(v26 + 2464);
            *(uint64_u *)v28 = 16;
            v29 = *(uint32_u *)&local_9e8[2404];
            if (v29 != 0) {
                if (v29 > 16) {
                    *(uint32_u *)v28 = v29;
                }
                memcpy(v26 + 2472, local_80, (uint64_t)v29 << 2);
                *(uint32_u *)(v26 + 2468) = v29;
            }
        }
        *(uint64_u *)&local_9e8[2400] = 16;
        *(uint32_u *)&local_9f8[4] = 0;
        v30 = *(uint64_u *)&local_9f8[8];
        if ((uint64_t)local_9e8 != v30 && v30 != 0) {
            sub_144d9c130(v30);
        }
    continue_b19:
        a2 = (void *)a2 + 8;
    } while (a2 != v1);
    return;
}
