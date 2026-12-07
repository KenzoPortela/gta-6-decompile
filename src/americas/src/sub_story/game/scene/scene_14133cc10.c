#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14133cec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14133cc10(uint32_t a1, struct s_14133cc10_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v21, v22, v23, v24, v25, v27, v28,
        v31, v33, v34, v35;
    bool v2, v19, v36;
    void *v4, *v12, *v15, *v29, *v32;
    uint128_t v9, v13, v26, v30;
    struct s_14133cc10_32 *v20;
    uint64_t v37, v38;

    v1 = a2->f0x4f0_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
        v4 = (void *)a2->f0x4f8_64;
    } else {
        v4 = (void *)a2->f0x4f8_64;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = v1 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = v4 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) == a1) {
                        v3 = v17 | (v11 << 4);
                        goto break_b6;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b6:
    v19 = v3 == -1;
    v20 = *(ptr_u *)((v19 ? 0 : (v19 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8) + 8);
    if (v20 != NULL) {
        return (void *)v20;
    }
    if (v2) {
        v21 = 0xffffffff;
    } else {
        v22 = v1 - 1;
        v23 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v22;
            v29 = v4 + (uint64_t)v28 * 400;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v32 + (uint64_t)v34 * 24) == a1) {
                        v21 = v34 | (v28 << 4);
                        goto break_b14;
                    }
                    v35 = (v33 - 1) & v33;
                    v33 = v35;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                v21 = 0xffffffff;
                break;
            }
            v27 = v28 + 1;
        }
    }
break_b14:
    v36 = v21 == -1;
    v37 = (v36 ? 0 : (v36 ? 0 : (uint64_t)v4 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 16) + 8) + 8;
    v38 = *(uint64_u *)v37;
    if (v38 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 72);
        *(uint64_u *)v37 = 0;
    }
    v20 = (struct s_14133cc10_32 *)sub_144f97130(72);
    if (v20 != NULL) {
        sub_14133cec0(v20);
        sub_14133cec0((void *)v20 + 8);
        sub_14133cec0((void *)v20 + 16);
        sub_14133cec0((void *)v20 + 24);
        sub_14133cec0((void *)v20 + 32);
        *(uint64_u *)((void *)v20 + 40) = 0;
        *(uint64_u *)((void *)v20 + 48) = 0x8451f94f00000000;
        v20->f0x38_64 = 0;
        v20->f0x40_32 = 0;
    }
    *(ptr_u *)v37 = v20;
    return (void *)v20;
}
