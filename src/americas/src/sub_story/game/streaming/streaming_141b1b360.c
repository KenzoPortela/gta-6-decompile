#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1b360.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b1b360(struct s_141b1b360_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v29, v31, v48, v49, v53;
    void *v2, *v9, *v12, *v26, *v42, *v43, *v45, *v46, *v47, *v51, *v55;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_141b1b360_32 *v20;
    struct s_141b1b360_33 *v30;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50, v54;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 12) != v6) goto continue_141b1b40d;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        v20 = (struct s_141b1b360_32 *)local_70;
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x10_8 = 0;
                        v20->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141b1b40d:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (struct s_141b1b360_33 *)local_70;
                v30->f0x0_64 = (uint64_t)v26;
                v30->f0x8_32 = v27;
                v30->f0xc_32 = v28;
                v30->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 208;
        sub_144fc9930(local_68, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 208;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 208 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = v42 + 16;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)a1->f0x8_64;
                    v47 = v43 + v44 * 12;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = v46 + v50 * 208;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    v55 = v51 + v54 * 12;
                    *(uint32_u *)(v55 + 24) = *(uint32_u *)(v47 + 8);
                    *(uint64_u *)(v55 + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 208;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}
