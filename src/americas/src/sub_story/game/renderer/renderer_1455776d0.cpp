#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455776d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/weapons/weapons_142010820.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

int8_t class_1463e2d70::vf4()
{
    struct s_1455776d0_32 *v1, *v3;
    uint32_t v2, v9, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v46, v53, v54, v55, v58, v59;
    void *v4, *v5, *v15, *v18, *v44, *v48, *v49, *v51, *v52, *v56;
    uint64_t v6, v7, v24, v34, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v50;
    uint8_t v8;
    bool v10;
    uint128_t v16, v57;
    struct s_145249a90_0 *v60;
    uint32_t local_88;
    uint32_t local_84;

    v1 = (struct s_1455776d0_32 *)this->f0x10_64;
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (struct s_1455776d0_32 *)v1->f0x28_64;
    v4 = ((char *)((void *)v3)) + ((uint64_t)v2 << 3);
    v5 = *(ptr_u *)&g_148566570;
    v6 = *(uint32_u *)&g_148566568;
    for (;;) {
        v7 = v3->f0x0_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = (uint32_t)v7 >> 7;
        local_88 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v8;
        local_84 = v9;
        for (;;) {
            v10 = (uint32_t)v6 == 0;
            if (v10) {
                v11 = 0;
            } else {
                v12 = v6 - 1;
                v13 = v9;
                for (;;) {
                    v14 = v13 & v12;
                    v15 = ((char *)(v5)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_14557779d;
                            v21 = (uint32_t)v6 << 4;
                            v22 = v20 | (v14 << 4);
                            if (v22 == v21) goto break_b30;
                            v23 = v21 - 1;
                            v24 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v24 >> 4) * 272 + ((uint32_t)v24 & 0xf)))) goto break_b30;
                                if (v23 == (uint32_t)v24) goto break_b30;
                                v24 = (uint32_t)(v24 + 1);
                            }
                        continue_14557779d:
                            v25 = (v19 - 1) & v19;
                            v19 = v25;
                        } while (v19 != 0);
                    }
                    v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v26 != 0) break;
                    v13 = v14 + 1;
                }
                v27 = *(uint32_u *)&g_14856656c;
                if (v27 != (uint32_t)v6 * 1392 / 100) {
                    v28 = ctz32(v26);
                    v29 = (v14 << 4) | v28;
                    *(uint8_t *)(((char *)(v15)) + v28) = v8;
                    *(uint32_u *)&g_14856656c = v27 + 1;
                    v30 = (uint32_t)v6 << 4;
                    if (v29 != v30) {
                        v31 = v29;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) {
                                v32 = v31;
                                goto L_b38;
                            }
                            v33 = v31 + 1;
                            v31 = v33;
                        } while (v30 != v31);
                        v32 = v30;
                    } else {
                        v32 = v30;
                    }
                L_b38:
                    v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v5);
                    *(uint64_u *)(v34 + 16) = v7;
                    *(ptr_u *)(v34 + 24) = this;
                    break;
                }
                v11 = v27;
            }
            v35 = v11 << 1;
            v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = ((v40 >> 16) | v40) + 1;
            v42 = v41 >> 4;
            v43 = v42 * 272;
            v44 = (void *)sub_144d9c140(16, v43);
            *(ptr_u *)&g_148566570 = v44;
            *(uint32_u *)&g_148566568 = (uint32_t)(v41 >> 4);
            v45 = 0;
            do {
                *(uint64_u *)(((char *)(v44)) + v45) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v44)) + v45 + 8) = 0x8080808080808080;
                v45 = v45 + 272;
            } while (v43 != v45);
            if (!v10) {
                v46 = v42 - 1;
                v47 = (uint64_t)(uint32_t)v6 * 272 + (uint64_t)v5;
                v48 = v5;
                do {
                    v49 = ((char *)(v48)) + 16;
                    v50 = 0;
                    do {
                        v51 = ((char *)(v48)) + v50;
                        if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b21;
                        v52 = ((char *)(v49)) + (v50 << 4);
                        v53 = *(uint64_u *)v52;
                        v54 = v53 >> 7;
                        for (;;) {
                            v55 = v54 & v46;
                            v56 = ((char *)(v44)) + (uint64_t)v55 * 272;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 != 0) break;
                            v54 = v55 + 1;
                        }
                        v59 = ctz32(v58);
                        *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                        *(uint128_u *)(((char *)(v56)) + (v59 << 4) + 16) = *(uint128_u *)v52;
                        *(uint8_t *)v51 = 128;
                    continue_b21:
                        v50 = v50 + 1;
                    } while (v50 != 16);
                    v48 = ((char *)(v48)) + 272;
                } while ((uint64_t)v48 != v47);
            }
            if (v5 == NULL) {
                v5 = v44;
                v6 = (uint32_t)(v41 >> 4);
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v5 = *(ptr_u *)&g_148566570;
                v6 = *(uint32_u *)&g_148566568;
            }
        }
    break_b30:
        v60 = (struct s_145249a90_0 *)sub_1400bf810(v7, 0, 0);
        if (v60 != NULL) {
            sub_145249a90(v60);
            v5 = *(ptr_u *)&g_148566570;
            v6 = *(uint32_u *)&g_148566568;
        }
        v3 = ((struct s_1455776d0_32 *)(((char *)((void *)v3)) + 8));
        if (v3 == v4) break;
    }
    return 1;
}
