#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_14013e7d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe940.h"

int8_t sub_1403ad720(struct s_144ecb080_0 *a1)
{
    return sub_1403ad730(a1);
}

int8_t sub_1403ad730(struct s_144ecb080_0 *a1)
{
    return sub_1403ad750(sub_144ecb080(a1));
}

int8_t sub_1403ad750(struct s_1403ad750_0 *a1)
{
    uint32_t v1;
    struct s_1403ad750_32 *v2;
    uint64_t v3, v4;

    if (a1 != NULL) {
        v1 = a1->f0x7c_32;
        v2 = (struct s_1403ad750_32 *)sub_144ffe940(a1);
        v3 = v1;
    } else {
        v2 = (struct s_1403ad750_32 *)sub_144ffe940(0);
        v3 = 0xffffffff;
    }
    if (v2 != NULL) {
        if ((v2->f0x20ae_8 & 2) != 0) {
            return 2;
        }
    }
    v4 = sub_1403ad7a0(v3);
    return ((uint8_t)v4 << 1) + 1;
}

int32_t sub_1403ad7a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16;
    void *v7, *v11;
    uint128_t v8, v12;

    sub_140004b40(&g_14856df00);
    v1 = *(uint32_u *)&g_14856df20;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14856df00);
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14856df28;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + (v15 << 4) + 16) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v15 | (v10 << 4)) != -1);
                    sub_144d9dab0(&g_14856df00);
                    return v2;
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14856df00);
    return v2;
}
