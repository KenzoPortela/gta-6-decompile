#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3a1c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/system/system_141d68f70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t sub_141c3a1c0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_30[40];

    local_48 = *(uint128_t *)a1;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[32] = 0;
    *(uint128_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[24] = 0;
    v2 = v1 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v3 = ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_30[16] = v6;
    sub_141c3a280(local_30);
    return v6;
}

void sub_141c3a280(struct s_141c3a280_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v18, v23, v24, v25;
    uint64_t v2, v15, v19;
    void *v3, *v8, *v11, *v22;
    uint128_t v5, v9;
    uint8_t v16;
    v256_t v20, v21;
    uint8_t local_c0[17];
    uint8_t local_a8[144];

    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 != 0) {
        v2 = a1->f0x10_64;
        v3 = *(ptr_u *)&g_147bd7938;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 2320;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + v13 * 144 + 16) != v2) goto continue_141c3a304;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b11;
                    v15 = (v13 & 0xf) * 144 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 2320) + 144;
                    v16 = *(uint8_t *)v15;
                    if (v16 == 255) {
                        sub_144d9dab0(&g_147bd78e0); return;
                    }
                    *(uint8_t *)v15 = v16 + 1;
                    sub_144d9dab0(&g_147bd78e0); return;
                continue_141c3a304:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b11:
    *(uint64_u *)&local_a8[32] = a1->f0x20_64;
    *(v256_u *)local_a8 = *(v256_u *)a1;
    *(uint64_u *)&local_a8[48] = 0x3f800000;
    *(uint64_u *)&local_a8[56] = 0;
    *(uint64_u *)&local_a8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f800000;
    *(uint128_t *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[112] = 0x1ffff;
    *(uint64_u *)&local_a8[120] = 0;
    *(uint16_u *)&local_a8[128] = 257;
    *(uint8_t *)&local_a8[130] = 0;
    sub_141d68f70(local_c0, local_a8);
    if (*(uint8_t *)&local_c0[16] == 1) {
        v18 = *(uint32_u *)&local_c0[12];
        v19 = (v18 & 0xf) * 144 + ((uint64_t)(v18 >> 4) * 2320 + *(uint64_u *)local_c0);
        *(uint64_u *)(v19 + 48) = *(uint64_u *)&local_a8[32];
        *(v256_u *)(v19 + 16) = *(v256_u *)local_a8;
        v20 = *(v256_u *)&local_a8[80];
        v21 = *(v256_u *)&local_a8[112];
        *(v256_u *)(v19 + 64) = *(v256_u *)&local_a8[48];
        *(v256_u *)(v19 + 96) = v20;
        *(v256_u *)(v19 + 128) = v21;
    }
    v22 = *(ptr_u *)&g_147bd7938;
    v23 = *(uint32_u *)&g_147bd7930 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 2320 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    *(ptr_u *)&g_147bd7920 = v22;
    *(uint32_u *)&g_147bd7928 = v23;
    *(uint32_u *)&g_147bd792c = v24;
    sub_144d9dab0(&g_147bd78e0); return;
}
