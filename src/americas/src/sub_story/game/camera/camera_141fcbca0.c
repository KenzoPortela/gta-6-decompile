#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fcbca0.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141fcbca0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v31, *v33, *v35, *v36, *v37, *v38,
        *v40, *v43, *v45, *v46;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26, v30, v32, v39, v41;
    uint64_t v4, v5, v6, v7, v10, v19, v34, v42, v44, v47, v48;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_14ab75f98;
    v2 = *(uint32_u *)&g_14ab75f90;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab75f98 = v5;
    *(uint32_u *)&g_14ab75f90 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b16;
            v12 = *(ptr_u *)&g_14ab75f98;
            v13 = v9 + v10 * 48;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14ab75f90 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 784;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 784;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 48;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v13 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v13 + 8;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                sub_142779200(v28, v30);
                v33 = v27 + 32;
                memcpy(*(uint64_u *)v33, *(uint64_u *)(v13 + 16), (uint64_t)*(uint32_u *)v29 << 4);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v35 = v27 + 32;
            *(uint64_u *)v35 = 0;
            v36 = v13 + 16;
            *(uint64_u *)v35 = *(uint64_u *)v36;
            *(uint64_u *)v36 = 0;
            *(uint32_u *)v31 = 0;
            v37 = v27 + 40;
            *(uint128_u *)v37 = 0;
            v38 = v13 + 28;
            v39 = *(uint32_u *)v38;
            v40 = v13 + 24;
            v41 = *(uint32_u *)v40;
            if (((v41 != 0) | (v39 == 0)) != 1) {
                sub_1427a3f40(v37, v39);
                v42 = *(uint32_u *)v38;
                v43 = v27 + 48;
                memcpy(*(uint64_u *)v43, *(uint64_u *)(v13 + 32), (v42 << 2) + (v42 << 3));
                v44 = *(uint64_u *)v43;
                *(uint64_u *)v37 = *(uint64_u *)v40;
                *(uint64_u *)v40 = 0;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            } else {
                *(uint32_u *)v37 = v41;
                *(uint32_u *)(v27 + 44) = v39;
            }
            v45 = v27 + 48;
            *(uint64_u *)v45 = 0;
            v46 = v13 + 32;
            *(uint64_u *)v45 = *(uint64_u *)v46;
            *(uint64_u *)v46 = 0;
            *(uint32_u *)v40 = 0;
            *(uint8_t *)(v27 + 56) = *(uint8_t *)(v13 + 40);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v38 = 0;
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            *(uint32_u *)v40 = 0;
            *(uint64_u *)v46 = 0;
            *(uint32_u *)v29 = 0;
            v48 = *(uint64_u *)v36;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v36 = 0;
        continue_b16:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 784;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
