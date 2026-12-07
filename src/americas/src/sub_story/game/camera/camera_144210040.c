#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144210040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f05a70.h"

uint64_t sub_144210040(struct s_144210040_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v24, v31, v37;
    void *v2, *v7, *v10, *v17, *v20, *v21, *v22, *v23, *v27, *v28, *v30, *v34, *v35, *v40;
    uint128_t v4, v8;
    uint64_t v15, v16, v18, v19, v25, v26, v32, v33, v38, v39, v41;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v36;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[17];
    uint8_t local_48[16];

    local_70 = a2;
    local_68 = a3;
    v1 = a1->f0x968_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x970_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = (uint32_t)a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (uint64_t)v12 * 24) == a2) {
                        if ((v12 | (v6 << 4)) != -1) goto L_b22;
                        goto break_b9;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    *(uint128_t *)local_48 = 0;
    sub_14420f760((void *)a1 + 2408, local_60, &local_70);
    v14 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_60;
    } else {
        v17 = *(ptr_u *)local_60;
        v16 = v14 & 0xf;
        v15 = v14 >> 4;
        v18 = v15 * 400 + (uint64_t)v17 + v16 * 24;
        *(uint64_u *)(v18 + 16) = a2;
        *(uint128_u *)(v18 + 24) = 0;
    }
    v19 = v15 * 400 + (uint64_t)v17 + v16 * 24;
    v20 = (void *)(v19 + 24);
    v21 = (void *)(v19 + 32);
    v22 = *(ptr_u *)v21;
    v23 = (void *)(v19 + 28);
    v24 = *(uint32_u *)v23;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 4;
        v26 = 0;
        do {
            v27 = v22 + v26;
            v28 = v27 + 8;
            v29 = *(ptr_u *)v28;
            if (v29 != NULL) {
                sub_1452e2b10(v29, *(uint16_u *)v27);
            }
            *(uint64_u *)v28 = 0;
            v26 = v26 + 16;
        } while (v25 != v26);
        v22 = *(ptr_u *)v21;
    }
    *(uint32_u *)v23 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)v21 = 0;
    *(uint32_u *)v20 = 0;
    sub_1432127c0(v20, local_48);
    v30 = *(ptr_u *)&local_48[8];
    v31 = *(uint32_u *)&local_48[4];
    if (v31 != 0) {
        v32 = (uint64_t)v31 << 4;
        v33 = 0;
        for (;;) {
            v34 = v30 + v33;
            v35 = v34 + 8;
            v36 = *(ptr_u *)v35;
            if (v36 != NULL) {
                sub_1452e2b10(v36, *(uint16_u *)v34);
            }
            *(uint64_u *)v35 = 0;
            v33 = v33 + 16;
            if (v32 == v33) break;
        }
    }
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
L_b22:
    sub_14420f760((void *)a1 + 2408, local_60, &local_70);
    v37 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v38 = v37 >> 4;
        v39 = v37 & 0xf;
        v40 = *(ptr_u *)local_60;
    } else {
        v40 = *(ptr_u *)local_60;
        v39 = v37 & 0xf;
        v38 = v37 >> 4;
        v41 = v38 * 400 + (uint64_t)v40 + v39 * 24;
        *(uint64_u *)(v41 + 16) = local_70;
        *(uint128_u *)(v41 + 24) = 0;
    }
    return sub_145f05a70(v40 + v38 * 400 + v39 * 24 + 24, &local_68);
}
