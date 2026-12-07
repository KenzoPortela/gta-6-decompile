#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14404d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t sub_14404d400(void *a1, struct s_14404d400_1 *a2)
{
    struct s_14404d400_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22, v23, v25, v31, v34;
    void *v10, *v14, *v17, *v24, *v26, *v28, *v32;
    uint128_t v11, v15;
    struct s_14404d400_33 *v21;
    uint64_t v27, v29, v30, v33;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_14999e580;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 & 0x1ffff;
    v5 = v3 - 1;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = *(ptr_u *)&g_14999e588;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (v19 << 4)) != v6) goto continue_14404d4c6;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return 0;
                }
                v21 = *(ptr_u *)(v10 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                if (v21->f0x4_32 == 0) {
                    return 0;
                }
                sub_144fd9dd0(&local_28, sub_14023cb90());
                v22 = v21->f0x4_32;
                if (a2->f0x0_32 >= v22) {
                    v23 = v22;
                } else {
                    v24 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                    v25 = a2->f0x4_32;
                    if (v25 != 0) {
                        v26 = (void *)a2->f0x8_64;
                        if (v25 != 1) {
                            memcpy(v24, v26, (uint64_t)v25 << 2);
                        } else {
                            *(uint32_u *)v24 = *(uint32_u *)v26;
                        }
                    }
                    v27 = a2->f0x8_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    a2->f0x8_64 = (uint64_t)v24;
                    a2->f0x0_32 = v22;
                    v23 = v21->f0x4_32;
                }
                if (v23 != 0) {
                    v28 = (void *)v21->f0x8_64;
                    v29 = (uint64_t)v23 << 4;
                    v30 = 0;
                    do {
                        v31 = a2->f0x4_32;
                        v32 = (void *)a2->f0x8_64;
                        a2->f0x4_32 = v31 + 1;
                        v33 = v30 + 16;
                        *(uint32_u *)(v32 + ((uint64_t)v31 << 2)) = *(uint32_u *)(v28 + v30);
                        v30 = v33;
                    } while (v29 != v30);
                }
                sub_144fd9d80(local_28);
                return 1;
            continue_14404d4c6:
                v34 = (v18 - 1) & v18;
                v18 = v34;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}
