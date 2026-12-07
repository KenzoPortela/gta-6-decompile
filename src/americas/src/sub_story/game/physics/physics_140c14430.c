#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c14430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140c14430(struct s_140c14430_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x13068_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 88) != a3) goto continue_140c14527;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    *(uint128_u *)a2 = 0;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v17 = *(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 1424 + (uint64_t)(v15 & 0xf) * 88 + 96);
                if (v17 == 0x34d90761) {
                    sub_140c14570(a1, a2, a3, 0x34d90761);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v17 != 0x41f8f66) {
                    *(uint128_u *)a2 = 0;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a06470(a1, a2, a3);
                sub_144d9dab0(&g_149df78b0); return;
            continue_140c14527:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    *(uint128_u *)a2 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}
