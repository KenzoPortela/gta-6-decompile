#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1c190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/audio/audio_142a19910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a1c190(struct s_142a1c190_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142a1c190_32 *v1;
    uint32_t v2, v4, v5, v10, v12, v13, v16, v18, v19, v21, v23, v25, v26, v29, v30, v32;
    int32_t v3;
    uint64_t v6, v8, v9, v24, v27, v31;
    void *v7, *v14, *v17, *v20, *v28;
    uint128_t v11, v15;
    struct s_142a1c190_33 *v22;
    uint8_t local_49;
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1c190_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = v2 - 1;
    v6 = (int64_t)v3 << 32;
    v7 = (void *)a1->f0x130f8_64;
    v8 = ((v6 >> 33) ^ (v6 + v4)) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = (v9 >> 33) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v7 + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = v17 + (uint64_t)v19 * 40;
                if (*(uint32_u *)v20 != v4 || *(uint32_u *)(v20 + 4) != (uint32_t)v3) goto continue_142a1c285;
                v21 = v19 | (v13 << 4);
                sub_144d9dab0(&g_149df78b0);
                if (v21 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = (struct s_142a1c190_33 *)sub_1419fb9e0(v1);
                if (v22 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v23 = v22->f0xc_32;
                local_48 = (uint64_t)a1;
                local_49 = a3;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        v25 = *(uint32_u *)(v22->f0x10_64 + (v24 << 3));
                        v26 = v22->f0x1c_32;
                        if (v26 != v22->f0x18_32) {
                            v27 = v26;
                            v28 = (void *)v22->f0x20_64;
                        } else {
                            v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                            v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                            v30 = v22->f0x1c_32;
                            if (v30 != 0) {
                                memcpy(v28, v22->f0x20_64, (uint64_t)v30 << 2);
                            }
                            v31 = v22->f0x20_64;
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                            v22->f0x20_64 = (uint64_t)v28;
                            v22->f0x18_32 = v29;
                            v27 = v22->f0x1c_32;
                        }
                        v24 = v24 + 1;
                        v22->f0x1c_32 = v27 + 1;
                        *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v25;
                    } while (v24 < v22->f0xc_32);
                }
                v22->f0xc_32 = 0;
                if ((a2 | a3) == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a19910(a1, v22, v1->f0x4_32, a3);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a1c285:
                v32 = (v18 - 1) & v18;
                v18 = v32;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
