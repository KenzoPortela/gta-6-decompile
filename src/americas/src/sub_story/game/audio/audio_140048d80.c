#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

void *sub_140048d80(uint32_t a1)
{
    uint64_t v1, v17, v18;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v19;
    void *v3, *v11;
    uint128_t v8, v12;

    v1 = sub_140048ea0(sub_144ddb100(1), a1);
    if (v1 != 0) {
        return (void *)v1;
    }
    v2 = *(uint32_u *)&g_14764e680;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14764e688;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_140048e20;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = *(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v3 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) * 24;
                v18 = *(uint64_u *)v17;
                return (void *)(*(int8_t *)(v17 + 15) < 0 ? v17 : (v18 != 0 ? v18 : (uint64_t)&g_14678d1bb));
            continue_140048e20:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return NULL;
        }
        v9 = v10 + 1;
    }
}

uint64_t sub_140048ea0(struct s_140048ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8;
    uint16_t v2;
    uint64_t v3, v5, v9;
    void *v4;
    uint8_t local_20[5];

    v1 = a2;
    sub_1400554e0(local_20, a1->f0xac_32);
    v2 = a1->f0x70_16;
    if (v2 == 0) {
        v3 = 0;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v3;
    }
    v4 = (void *)a1->f0x68_64;
    v5 = v2;
    v6 = v1;
    for (;;) {
        v7 = *(uint32_u *)(v4 + 4);
        v8 = v1 - v7;
        if (v1 < v7) break;
        if (v5 == 1) {
            v3 = 0;
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v3;
        }
        v1 = v8;
        v4 = v4 + 8;
        v5 = v5 - 1;
        v6 = v8;
    }
    v9 = a1->f0x58_64 + (uint64_t)*(uint32_u *)v4 * 248;
    if (*(uint8_t *)(v9 + 241) == 1) {
        v3 = *(uint32_u *)(*(uint64_u *)(v9 + 200) + ((uint64_t)v6 << 2)) + *(uint64_u *)(v9 + 208);
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v3;
    }
    v3 = 0;
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v3;
}
