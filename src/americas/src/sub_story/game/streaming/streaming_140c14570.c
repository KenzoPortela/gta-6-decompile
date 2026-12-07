#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140c14570(struct s_140c14570_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140c14570_32 *v1;
    uint128_t v2, v9, v13;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v21;
    void *v8, *v12, *v15, *v20;
    uint64_t v19;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_140c14570_32 *)sub_140ee3110(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
        *(uint128_u *)a2 = v2;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = a1->f0x13070_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint128_u *)a2 = v2;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = v3 - 1;
    v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0x13078_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 1296;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + v17 * 80) != a3) goto continue_140c14631;
                v18 = (v11 << 4) | v17;
                v19 = v18 != -1 ? (v17 & 0xf) * 80 + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 1296) + 16 : 0;
                if (v18 == -1) {
                    v2 = 0;
                    *(uint128_u *)a2 = v2;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = (void *)(v19 + 16);
                if (a4 == 0x2e8ffceb || v1->f0x48_32 == a4) {
                    v2 = *(uint128_u *)v20;
                    *(uint128_u *)a2 = v2;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v2 = 0;
                *(uint128_u *)a2 = v2;
                sub_144d9dab0(&g_149df78b0); return;
            continue_140c14631:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v2 = 0;
    *(uint128_u *)a2 = v2;
    sub_144d9dab0(&g_149df78b0); return;
}
