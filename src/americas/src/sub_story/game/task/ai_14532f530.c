#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_140ba35e0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int32_t sub_14532f530(struct s_14532f530_0 *a1)
{
    struct s_14532f530_32 *v1, *v23;
    struct s_14532f530_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v26, v27, v29, v31, v32, v35, v37,
        v38, v39, v40, v41, v42;
    void *v9, *v13, *v20, *v22, *v28, *v33, *v36;
    uint128_t v10, v14, v30, v34;
    uint64_t v19, v24;
    struct s_14532f530_35 *v21;
    struct s_14532f530_36 *v25;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (struct s_14532f530_32 *)a1->f0x1160_64;
    v2 = (struct s_14532f530_33 *)sub_144fe37f0(v1->f0x9c_32);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14532f5d9;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0xffffffff;
                }
                v19 = v18 >> 4;
                v20 = v9 + v19 * 144;
                v21 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                local_30 = 0xffffffff;
                if (v21 == NULL) {
                    return 0xffffffff;
                }
                v22 = (void *)VCALL(v1, 21)(v1, v19, v5, v20);
                v23 = (struct s_14532f530_32 *)a1->f0x1160_64;
                v24 = sub_144f85470(v23, (uint16_t)a1->f0x11a0_32);
                v25 = (struct s_14532f530_36 *)sub_144da1090(v22, (uint32_t)v24, local_2c);
                v26 = v21->f0x1b8_32;
                if (v26 == 0) {
                    return 0xffffffff;
                }
                v27 = v25->f0x1c_32;
                v28 = (void *)v21->f0x1c0_64;
                v29 = v26 - 1;
                v30 = (uint8_t)v27 & 0x7f;
                v31 = v27 >> 7;
                for (;;) {
                    v32 = v31 & v29;
                    v33 = v28 + (uint64_t)v32 * 592;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = v33 + 16;
                        v37 = (uint16_t)v35;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v36 + (uint64_t)v38 * 36) != v27) goto continue_14532f6d4;
                            v39 = (v32 << 4) | v38;
                            if (v39 == -1) {
                                return 0xffffffff;
                            }
                            v40 = *(uint32_u *)(v28 + (uint64_t)(v39 >> 4) * 592 + (uint64_t)(v38 & 0xf) * 36 + 32);
                            if (v40 == 0) {
                                return 0xffffffff;
                            }
                            sub_1400746e0(VCALL(v23, 21)(v23, v29, v27, v36), v40, &local_30);
                            return local_30;
                        continue_14532f6d4:
                            v41 = (v37 - 1) & v37;
                            v37 = v41;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        return 0xffffffff;
                    }
                    v31 = v32 + 1;
                }
            continue_14532f5d9:
                v42 = (v16 - 1) & v16;
                v16 = v42;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0xffffffff;
}
