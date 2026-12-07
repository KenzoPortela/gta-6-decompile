#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fb800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1419fb800(struct s_1419fb800_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v7, *v15, *v22, *v25, *v28;
    uint64_t v3, v8, v14, v16, v17, v26;
    int64_t v5;
    uint32_t v9, v10, v11, v12, v18, v20, v21, v24, v27, v29, v31;
    int32_t v13;
    uint128_t v19, v23;
    struct s_1419fb800_34 *v30;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x13108_64;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = v4 + v3 * 112;
            if (*(int32_u *)v6 < a2) {
                v3 = ~v3 + v5;
                v4 = v6 + 112;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && *(uint32_u *)v4 == (uint32_t)a2) {
            v7 = v4 + 8;
            sub_144d9dab0(&g_149df78b0);
            v8 = sub_1419fb9e0(v7);
            if (v8 == 0) {
                v9 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v9;
            }
            v10 = *(uint32_u *)v8;
            if (v10 == 0) {
                v9 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v9;
            }
            v11 = a1->f0x130f0_32;
            if (v11 == 0) {
                v9 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v9;
            }
            v12 = v11 - 1;
            v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            v14 = (int64_t)v13 << 32;
            v15 = (void *)a1->f0x130f8_64;
            v16 = ((v14 >> 33) ^ (v14 + v10)) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (uint8_t)v18 & 0x7f;
            v20 = v18 >> 7;
            for (;;) {
                v21 = v20 & v12;
                v22 = v15 + (uint64_t)v21 * 656;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32((uint32_t)v26);
                        v28 = v25 + (uint64_t)v27 * 40;
                        if (*(uint32_u *)v28 != v10 || *(uint32_u *)(v28 + 4) != (uint32_t)v13) goto continue_1419fb9bb;
                        v29 = (v21 << 4) | v27;
                        if (v29 == -1) {
                            v9 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v9;
                        }
                        v30 = *(ptr_u *)(v15 + (uint64_t)(v29 >> 4) * 656 + (uint64_t)(v27 & 0xf) * 40 + 24);
                        if (v30 == NULL) {
                            v9 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v9;
                        }
                        v9 = (v26 & 0xffffffffffffff00) | v30->f0x14_8;
                        sub_144d9dab0(&g_149df78b0);
                        return v9;
                    continue_1419fb9bb:
                        v31 = ((uint32_t)v26 - 1) & (uint32_t)v26;
                        v26 = v31;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                    v9 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v9;
                }
                v20 = v21 + 1;
            }
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v9 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v9;
}
