#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141f96920(struct s_141f96920_0 *a1, struct s_141f96920_1 *a2)
{
    uint32_t v1, v3, v6, v8, v11, v12, v15, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32,
        v37, v38, v39, v40, v46, v51, v52, v54, v55;
    uint64_t v2, v4, v5, v20, v33, v34, v41, v43, v44, v45, v47, v48, v53;
    void *v7, *v13, *v16, *v23, *v26, *v35, *v42, *v49;
    uint128_t v9, v10, v14, v24, v36, v50;

    sub_140004b40(&g_1477aedb0);
    v1 = a1->f0x308_32;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1477aedb0);
    }
    v2 = a2->f0x0_64;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x310_64;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v7 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) != v2) goto continue_141f96b42;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return sub_144d9dab0(&g_1477aedb0);
                }
                v20 = ((v18 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v7) + 28;
                v21 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v21 - 1;
                if (v21 != 1) {
                    return sub_144d9dab0(&g_1477aedb0);
                }
                a1->f0x300_32 = a1->f0x300_32 | ((uint32_t)1 << (a2->f0x10_8 & 0x1f));
                for (;;) {
                    v22 = v8 & v3;
                    v23 = v7 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v10));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v26 + (v28 << 4)) != v2) goto continue_141f96b62;
                            v29 = (v22 << 4) | v28;
                            if (v29 == -1) {
                                return sub_144d9dab0(&g_1477aedb0);
                            }
                            v30 = v29 >> 4;
                            v31 = v30;
                            v32 = v28 & 0xf;
                            for (;;) {
                                v33 = v30;
                                v34 = v33 * 272;
                                v35 = v7 + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v30 != v31) {
                                    if (v38 == 0) break;
                                    v39 = a1->f0x308_32;
                                    v40 = v39 - 1;
                                    v41 = 0;
                                    v42 = v35 + 16;
                                    while ((v43 = *(uint64_u *)v42, v44 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd, v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53, v46 = (((uint32_t)(v45 >> 33) ^ (uint32_t)v45) >> 7) & v40, (v31 < v46 ? v39 : 0) + (v31 - v46) > (v30 < v46 ? v39 : 0) + (v30 - v46))) {
                                        v41 = v41 + 1;
                                        if (v38 == v41) {
                                            v47 = v38;
                                            goto L_b17;
                                        }
                                        v42 = v42 + 16;
                                    }
                                    v48 = v32;
                                    v49 = v7 + (uint64_t)v31 * 272;
                                    *(uint8_t *)(v49 + v48) = *(uint8_t *)(v35 + v41);
                                    *(uint128_u *)(v49 + (v48 << 4) + 16) = *(uint128_u *)v42;
                                    v35 = (void *)(a1->f0x310_64 + v34);
                                    v50 = *(uint128_t *)v35;
                                    v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                    v47 = v51 != 0 ? ctz32(v51) : 16;
                                } else {
                                    v47 = v38;
                                    v41 = v32;
                                }
                                v52 = v47 - 1;
                                if (v52 != (uint32_t)v41) {
                                    v53 = (uint32_t)v41;
                                    *(uint8_t *)(v35 + v53) = *(uint8_t *)(v35 + v52);
                                    *(uint128_u *)(v35 + (v53 << 4) + 16) = *(uint128_u *)(v35 + ((uint64_t)v52 << 4) + 16);
                                    v31 = v33;
                                    v32 = v52;
                                } else {
                                    v31 = v33;
                                    v32 = v41;
                                }
                            L_b17:
                                v7 = (void *)a1->f0x310_64;
                                if ((uint32_t)v47 != 16) break;
                                v30 = (v30 + 1) & (a1->f0x308_32 - 1);
                            }
                            *(uint8_t *)(v7 + (uint64_t)v31 * 272 + v32) = 128;
                            a1->f0x30c_32 = a1->f0x30c_32 - 1;
                            return sub_144d9dab0(&g_1477aedb0);
                        continue_141f96b62:
                            v54 = (v27 - 1) & v27;
                            v27 = v54;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                        return sub_144d9dab0(&g_1477aedb0);
                    }
                    v8 = v22 + 1;
                }
            continue_141f96b42:
                v55 = (v17 - 1) & v17;
                v17 = v55;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return sub_144d9dab0(&g_1477aedb0);
}
