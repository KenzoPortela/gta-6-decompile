#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be2530.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"
#include "americas/src/sub_story/game/audio/audio_1455cb900.h"

void sub_142be2530(struct s_142be2530_0 *a1)
{
    int32_t v1, v5, v28;
    uint32_t v2, v6, v9, v10, v14, v17, v18, v21, v23, v24, v25, v27;
    struct s_142be2530_32 *v3;
    void *v4, *v15, *v19, *v22;
    uint64_t v7, v11, v12, v13, v26;
    struct s_1452b9690_0 *v8;
    uint128_t v16, v20;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x20_32;
    v3 = (struct s_142be2530_32 *)a1->f0x0_64;
    v4 = (void *)a1 + 8;
    v5 = v1 + v2;
    v6 = v2;
    do {
        v7 = v3->f0xc0_64 + ((uint64_t)v6 << 4);
        v8 = *(ptr_u *)(v7 + 8);
        if ((a1->f0x18_8 & 0x10) != 0) goto continue_b6;
        v9 = v3->f0x68_32;
        if (v9 != 0) {
            v10 = v9 - 1;
            v11 = *(uint64_u *)v7;
            v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = (void *)v3->f0x70_64;
            local_48 = (uint64_t)v15;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v10;
                v19 = v15 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = v19 + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint64_u *)(v22 + (v24 << 4)) != v11) goto continue_142be263e;
                        v25 = (v18 << 4) | v24;
                        if (v25 == -1) goto break_b4;
                        v26 = *(uint64_u *)(v15 + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                        goto L_b5;
                    continue_142be263e:
                        v27 = (v23 - 1) & v23;
                        v23 = v27;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b4:
        v26 = 0;
    L_b5:
        sub_1455cb900(v8, v26);
    continue_b6:
        sub_1452b9690(v8, v4);
        v28 = v6 + 1;
        v6 = v28;
    } while ((int32_t)v6 < v5);
    return;
}
