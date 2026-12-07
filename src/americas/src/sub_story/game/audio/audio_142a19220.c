#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a19220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a19220(struct s_142a19270_0 *a1, uint32_t a2)
{
    struct s_142a19270_1 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a19270_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_142a19270(a1, v1, a2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

uint64_t sub_142a19270(struct s_142a19270_0 *a1, struct s_142a19270_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9, v11, v12, v15, v17, v18, v20, v24, v27;
    int32_t v2;
    void *v4, *v13, *v16, *v19, *v22, *v25;
    uint64_t v6, v7, v8, v21, v26;
    uint128_t v10, v14;
    struct s_142a19270_32 *v23;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return 0;
    }
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    v4 = (void *)a1->f0x130f8_64;
    v5 = v1 - 1;
    v6 = (int64_t)v2 << 32;
    v7 = ((v6 >> 33) ^ (v6 + v3)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = v4 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                v19 = v16 + (uint64_t)v18 * 40;
                if (*(uint32_u *)v19 != v3 || *(uint32_u *)(v19 + 4) != (uint32_t)v2) goto continue_142a1933e;
                v20 = (v12 << 4) | v18;
                if (v20 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return 0;
                }
                v21 = v18 & 0xf;
                v22 = v4 + (uint64_t)(v20 >> 4) * 656;
                sub_144d9dab0(&g_149df78b0);
                v23 = *(ptr_u *)(v22 + v21 * 40 + 24);
                if (v23 == NULL) {
                    return 0;
                }
                v24 = v23->f0x44_32;
                if (v24 == 0) {
                    return 0;
                }
                v25 = (void *)v23->f0x48_64;
                v26 = 0;
                do {
                    if (*(uint32_u *)(v25 + (v26 << 2)) == a3) {
                        return v26;
                    }
                    v26 = v26 + 1;
                } while (v24 != v26);
                return 0;
            continue_142a1933e:
                v27 = (v17 - 1) & v17;
                v17 = v27;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return 0;
}
