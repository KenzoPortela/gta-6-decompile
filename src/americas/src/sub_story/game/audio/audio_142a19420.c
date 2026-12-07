#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a19420.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a19420(struct s_142a19420_0 *a1, uint32_t a2)
{
    struct s_142a19420_32 *v1;
    uint32_t v2, v3, v6, v7, v11, v13, v14, v17, v19, v20, v22, v33, v35;
    void *v4, *v15, *v18, *v21, *v25, *v32;
    int32_t v5, v37;
    uint64_t v8, v9, v10, v24, v29, v31, v36;
    uint128_t v12, v16;
    bool v23;
    struct s_142a19420_33 *v26;
    uint16_t v27;
    struct s_142a19420_34 *v28, *v30;
    struct s_142a19420_35 *v34;
    uint8_t local_3c[4];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a19420_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x130f8_64;
    } else {
        v5 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v7 = v2 - 1;
        v8 = (int64_t)v5 << 32;
        v9 = ((v8 >> 33) ^ (v8 + v6)) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v4 = (void *)a1->f0x130f8_64;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v4 + (uint64_t)v14 * 656;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = v18 + (uint64_t)v20 * 40;
                    if (*(uint32_u *)v21 == v6 && *(uint32_u *)(v21 + 4) == (uint32_t)v5) {
                        v3 = v20 | (v14 << 4);
                        goto break_b11;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b11:
    v23 = v3 == -1;
    v24 = (v23 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
    sub_144d9dab0(&g_149df78b0);
    v25 = (void *)(v3 != -1 ? v24 : 0);
    if (v23) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_1429eebb0(v1, a2);
    v26 = *(ptr_u *)v24;
    if (v26 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v27 = v26->f0x150_16;
    if (v27 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v28 = (struct s_142a19420_34 *)v26->f0x148_64;
    v29 = v27;
    v30 = v28;
    do {
        v31 = v29 >> 1;
        v32 = (void *)v30 + (v31 << 5);
        v33 = *(uint32_u *)v32;
        v29 = v33 >= a2 ? v31 : ~v31 + v29;
        v30 = (struct s_142a19420_34 *)(v33 < a2 ? (uint64_t)v32 + 32 : (uint64_t)v30);
    } while ((int64_t)v29 > 0);
    if ((uint64_t)v30 == (uint64_t)v28 + ((uint32_t)v27 << 5) || v30->f0x0_32 != a2 || v30->f0x18_16 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v34 = (void *)v30 + 8;
    v35 = 0;
    do {
        v36 = v34->f0x8_64 + ((uint64_t)v35 << 6);
        sub_142a0b0c0(a1, local_3c, *(uint32_u *)v36, a2, v1, v25, v36 + 16);
        v37 = v35 + 1;
        if (v37 < v34->f0x10_16) {
            v35 = v37;
        } else {
            v35 = 0;
            v34 = NULL;
        }
    } while (v35 != 0 || v34 != NULL);
    sub_144d9dab0(&g_149df78b0); return;
}
