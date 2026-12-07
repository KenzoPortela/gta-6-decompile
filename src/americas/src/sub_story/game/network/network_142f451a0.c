#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f451a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/renderer/renderer_141525690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f451a0(struct s_142f451a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v17, v22, v23, v24, v25, v26, v28, v32;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v29, v30, v33, v38, v39, v40, v44,
        v45;
    void *v15, *v18, *v19, *v21, *v34, *v35, *v36, *v41, *v43, *v46, *v47;
    uint8_t v27;
    uint128_t v31;
    uint16_t v37, v42;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)&g_14a94b79c;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 400;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 400;
        } while (v14 != v16);
        v3 = *(uint32_u *)&g_14a94b79c;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)&g_14a94b7a0;
        do {
            v19 = v18 + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v18 + v20))) goto continue_b27;
                v21 = v19 + v20 * 24;
                v22 = *(uint32_u *)v21;
                v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = a1->f0x0_32;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = (v26 - 1) & (v25 >> 7);
                v29 = v26;
                do {
                    v30 = a1->f0x8_64 + (uint64_t)v28 * 400;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    if (v32 == 0) goto continue_b26;
                    v33 = ctz32(v32);
                    *(uint8_t *)(v30 + v33) = v27;
                    v34 = (void *)(v30 + v33 * 24);
                    *(uint32_u *)(v34 + 16) = *(uint32_u *)v21;
                    v35 = v34 + 24;
                    *(uint64_u *)v35 = 0;
                    v36 = v34 + 32;
                    *(uint32_u *)v36 = 0;
                    v37 = *(uint16_u *)(v21 + 16);
                    if (v37 != 0) {
                        *(uint16_u *)v36 = v37;
                        *(uint16_u *)(v34 + 34) = v37;
                        v38 = (uint64_t)((uint32_t)v37 << 2) * 3;
                        v39 = sub_144d9c140(4, v38);
                        v40 = 0;
                        do {
                            v41 = (void *)(v39 + v40);
                            if (v41 != NULL) {
                                sub_141525690(v41);
                            }
                            v40 = v40 + 12;
                        } while (v38 != v40);
                        *(uint64_u *)v35 = v39;
                        v42 = *(uint16_u *)v36;
                        if (v42 != 0) {
                            v43 = *(ptr_u *)(v21 + 8);
                            v44 = (uint64_t)((uint32_t)v42 << 2) * 3;
                            v45 = 0;
                            do {
                                v46 = v43 + v45;
                                v47 = (void *)(v39 + v45);
                                *(uint32_u *)(v47 + 8) = *(uint32_u *)(v46 + 8);
                                *(uint64_u *)v47 = *(uint64_u *)v46;
                                v45 = v45 + 12;
                            } while (v44 != v45);
                        }
                    }
                    v29 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v28 = (v28 + 1) & (uint32_t)(v29 - 1);
                } while ((uint16_t)v32 == 0);
            continue_b27:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = v18 + 400;
        } while (v3 != 0);
        v17 = *(uint32_u *)&g_14a94b79c;
    }
    a1->f0x4_32 = v17;
    return;
}
