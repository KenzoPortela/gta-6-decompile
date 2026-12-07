#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998170.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_143997ff0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

int8_t sub_143998170(struct s_143998170_0 *a1, struct s_143998170_1 *a2)
{
    uint64_t v1, v3, v5, v26, v27, v29, v30, v33, v35;
    uint32_t v2, v4, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23, v24, v25, v32, v37, v38;
    void *v6, *v12, *v16, *v22, *v36;
    struct s_143998170_32 *v7;
    struct s_143998170_33 *v8;
    uint128_t v13, v17;
    uint16_t v28;
    struct s_143998170_34 *v31, *v34;
    bool v39;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    v1 = sub_143997ff0(a1->f0x154_32, a1->f0x158_64);
    v2 = a1->f0x160_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (uint32_t)sub_144da2350(v3);
        v5 = *(uint64_u *)((void *)a1 + ((uint64_t)(v4 / 3) << 3) + 360) + (uint64_t)(v4 % 3) * 40;
        if (*(uint64_u *)v5 == 0) goto continue_b41;
        v6 = (void *)(v5 + 8);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b41;
        if (*(uint64_u *)(v5 + 24) == 0) goto continue_b41;
        v8 = *(ptr_u *)(v5 + 32);
        if (v8 == NULL || v8->f0x8_32 == 0) goto continue_b41;
        v9 = a2->f0x0_32;
        if (v9 != 0) {
            v10 = v7->f0x8_32;
            v11 = v9 - 1;
            v12 = (void *)a2->f0x8_64;
            v13 = (uint8_t)v10 & 0x7f;
            v14 = v10 >> 7;
            for (;;) {
                v15 = v14 & v11;
                v16 = v12 + (uint64_t)v15 * 80;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 2) + 16) == v10) {
                            if ((v20 | (v15 << 4)) == -1) goto break_b17;
                            return 1;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b17:
        v7 = (struct s_143998170_32 *)sub_143e49850(v7->f0x0_32, v7->f0x4_32, (uint8_t)v1);
        if (v7 == NULL) goto continue_b41;
        v22 = (void *)a2->f0x8_64;
        v23 = a2->f0x0_32 << 4;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 80 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        v26 = (uint64_t)v23 * 5;
        v27 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2);
        if (v27 == v26) goto continue_b41;
        v28 = v7->f0x18_16;
        v29 = v26 + 16;
        v30 = v27 + 16;
        do {
            if (v28 != 0) {
                v31 = (struct s_143998170_34 *)v7->f0x10_64;
                v32 = *(uint32_u *)(v22 + v30);
                v33 = v28;
                v34 = v31;
                do {
                    v35 = v33 >> 1;
                    v36 = (void *)v34 + (v35 << 3);
                    v37 = *(uint32_u *)v36;
                    v33 = v37 >= v32 ? v35 : ~v35 + v33;
                    v34 = (struct s_143998170_34 *)(v37 < v32 ? (uint64_t)v36 + 8 : (uint64_t)v34);
                } while ((int64_t)v33 > 0);
                if ((uint64_t)v34 != (uint64_t)v31 + ((uint64_t)v28 << 3) && v34->f0x0_32 == v32 && *(uint32_u *)(*(uint64_u *)v6 + 8) == v34->f0x4_32) {
                    return 1;
                }
            }
            if (v24 == v23) {
                v38 = v23;
                goto continue_b40;
            }
            v38 = v24 + 1;
            for (;;) {
                v39 = v38 == v23;
                if (v38 >= v23) {
                    if (v39) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) goto continue_b40;
                v38 = v38 + 1;
            }
            v38 = v23;
        continue_b40:
            v30 = (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16;
            v24 = v38;
        } while (v30 != v29);
    continue_b41:
        v3 = v3 + 1;
    } while (v3 != v2);
    return 0;
}
