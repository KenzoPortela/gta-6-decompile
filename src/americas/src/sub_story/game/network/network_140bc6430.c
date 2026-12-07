#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc6430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fd0480.h"

int8_t sub_140bc6430(struct s_144fd0590_0 *a1, struct s_140bc6430_1 *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v25, v28, v30, v38, v39;
    uint32_t v8, v10, v14, v16, v17, v20, v22, v23, v24, v26, v27, v32, v34, v35;
    void *v12, *v18, *v21, *v29, *v31, *v33, *v36, *v37, *v40;
    uint128_t v15, v19;

    v1 = sub_144fd0510(a1, a3, a3->f0xc3c_f32 * *(float_u *)&g_14712913c);
    v2 = a4->f0x68_64;
    v3 = (a3->f0xc18_64 ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = a2->f0x30_64;
    v6 = ((((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69) ^ v5) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
    v8 = *(uint32_u *)&g_147129080;
    v9 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    if (v8 != 0) {
        v10 = v8 - 1;
        v11 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v12 = *(ptr_u *)&g_147129088;
        v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v14 = (v13 >> 33) ^ v13;
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = v16 & v10;
            v18 = v12 + (uint64_t)v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = v18 + 16;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    if (*(uint64_u *)(v21 + (uint64_t)v23 * 24) != v9) goto continue_140bc65a3;
                    v24 = (v17 << 4) | v23;
                    if (v24 == -1) goto break_b6;
                    v25 = (uint64_t)v12 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24;
                    if ((uint8_t)v1 != (uint8_t)(*(uint32_u *)(v25 + 24) >> 29)) goto L_b14;
                    *(uint16_u *)(v25 + 36) = 0;
                    return 0;
                continue_140bc65a3:
                    v26 = (v22 - 1) & v22;
                    v22 = v26;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    }
break_b6:
    if ((uint8_t)v1 == 0) {
        return 0;
    }
L_b14:
    v27 = a4->f0x1c_32;
    if (v27 != a4->f0x18_32) {
        v28 = v27;
    } else {
        sub_14011b890((void *)a4 + 24, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v28 = a4->f0x1c_32;
        v1 = (uint32_t)v1;
    }
    v29 = (void *)a4->f0x20_64;
    a4->f0x1c_32 = v28 + 1;
    v30 = ((uint64_t)(uint32_t)v28 << 6) + (uint64_t)v29;
    if (v29 != NULL) {
        *(uint64_u *)(v30 + 8) = v30 + 16;
        *(uint32_u *)v30 = 4;
        *(uint8_t *)(v30 + 61) = 0;
    }
    *(uint64_u *)(v30 + 48) = v9;
    *(uint32_u *)(v30 + 56) = 0xbf800000;
    *(uint8_t *)(v30 + 60) = v1;
    v31 = (void *)(v30 + 4);
    *(uint32_u *)v31 = 0;
    v32 = a2->f0x24_32;
    if (v32 == 0) {
        v33 = *(ptr_u *)(v30 + 8);
    } else {
        if (*(uint32_u *)v30 >= v32) {
            v34 = 0;
            v33 = *(ptr_u *)(v30 + 8);
        } else {
            if (v32 < 5) {
                v33 = (void *)(v30 + 16);
            } else {
                v33 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                v35 = *(uint32_u *)v31;
                if (v35 != 0) {
                    memcpy(v33, *(uint64_u *)(v30 + 8), (uint64_t)v35 << 3);
                }
            }
            v36 = (void *)(v30 + 8);
            v37 = *(ptr_u *)v36;
            if (((v37 == NULL) | (v30 + 16 == (uint64_t)v37)) == 0) {
                sub_144d9c130(v37);
            }
            *(ptr_u *)v36 = v33;
            *(uint32_u *)v30 = v32;
            v34 = *(uint32_u *)v31;
        }
        if (v34 != v32) {
            v38 = (uint64_t)v32 << 3;
            v39 = (uint64_t)v34 << 3;
            do {
                v40 = v33 + v39;
                if (v40 != NULL) {
                    *(uint64_u *)v40 = 0;
                }
                v39 = v39 + 8;
            } while (v38 != v39);
        }
    }
    *(uint32_u *)v31 = v32;
    memcpy(v33, a2->f0x28_64, (uint64_t)a2->f0x24_32 << 3);
    return 1;
}
