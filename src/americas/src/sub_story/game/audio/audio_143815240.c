#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143815240.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_143815240(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v31, v32, v33,
        v36, v45, v46, v54, v58, v59;
    void *v2, *v9, *v12, *v16, *v19, *v29, *v38, *v41, *v42, *v43, *v48, *v49, *v50, *v51, *v52, *v53,
        *v57;
    uint128_t v5, v6, v10, v17, v30, v44;
    uint64_t v26, v27, v28, v35, v37, v39, v40, v47, v55, v56;
    struct s_143815240_32 *v34;

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe6890;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_1438152ba;
                if ((v14 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v15 = v4 & v3;
                    v16 = v2 + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v6));
                    if (v18 != 0) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v19 + (v21 << 4)) != a1) goto continue_143815322;
                            v22 = (v15 << 4) | v21;
                            if (v22 == -1) {
                                return;
                            }
                            v23 = v22 >> 4;
                            v24 = v23;
                            v25 = v21 & 0xf;
                            v26 = v1;
                            for (;;) {
                                v27 = v23;
                                v28 = v27 * 272;
                                v29 = v2 + v28;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                v32 = v31 == 0 ? 16 : ctz32(v31);
                                if (__builtin_expect(!!(v23 != v24), 1)) {
                                    if (v32 == 0) break;
                                    v33 = v26 + 0x1ffffff;
                                    v34 = v29 + 16;
                                    v35 = 0;
                                    while ((v36 = (v34->f0x0_32 >> 7) & v33, (v24 < v36 ? (uint32_t)v26 : 0) + (v24 - v36) > (v23 < v36 ? (uint32_t)v26 : 0) + (v23 - v36))) {
                                        v35 = v35 + 1;
                                        if (v32 == v35) {
                                            v37 = v32;
                                            goto L_b34;
                                        }
                                        v34 = (void *)v34 + 16;
                                    }
                                    v38 = v2 + (uint64_t)v24 * 272;
                                    v39 = v25;
                                    *(uint8_t *)(v38 + v39) = *(uint8_t *)(v29 + v35);
                                    v40 = (v39 << 4) + (uint64_t)v38;
                                    *(uint32_u *)(v40 + 16) = v34->f0x0_32;
                                    v41 = (void *)(v40 + 24);
                                    v42 = *(ptr_u *)v41;
                                    v43 = (void *)v34->f0x8_64;
                                    if (v42 != v43) {
                                        v34->f0x8_64 = 0;
                                        *(ptr_u *)v41 = v43;
                                        if (v42 != NULL) {
                                            sub_145224170(*(uint64_u *)v42);
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 16);
                                        }
                                    }
                                    v2 = *(ptr_u *)&g_148fe6890;
                                    v29 = v2 + v28;
                                    v44 = *(uint128_t *)v29;
                                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                    v37 = v45 == 0 ? 16 : ctz32(v45);
                                } else {
                                    v37 = v32;
                                    v35 = v25;
                                }
                                v46 = v37 - 1;
                                if (v46 != (uint32_t)v35) {
                                    v47 = (uint32_t)v35;
                                    *(uint8_t *)(v29 + v47) = *(uint8_t *)(v29 + v46);
                                    v48 = v29 + ((uint64_t)v46 << 4);
                                    v49 = v29 + (v47 << 4);
                                    *(uint32_u *)(v49 + 16) = *(uint32_u *)(v48 + 16);
                                    v50 = v49 + 24;
                                    v51 = *(ptr_u *)v50;
                                    v52 = v48 + 24;
                                    v53 = *(ptr_u *)v52;
                                    if (v51 != v53) {
                                        *(uint64_u *)v52 = 0;
                                        *(ptr_u *)v50 = v53;
                                        if (v51 != NULL) {
                                            sub_145224170(*(uint64_u *)v51);
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 16);
                                            v2 = *(ptr_u *)&g_148fe6890;
                                        }
                                    }
                                    v24 = v27;
                                    v25 = v46;
                                } else {
                                    v24 = v27;
                                    v25 = v35;
                                }
                            L_b34:
                                if ((uint32_t)v37 != 16) break;
                                v54 = *(uint32_u *)&g_148fe6888;
                                v23 = (v23 + 1) & (v54 - 1);
                                v26 = v54;
                            }
                            v56 = (uint64_t)v24 * 272 + *(uint64_u *)&g_148fe6890;
                            v55 = v25;
                            *(uint8_t *)(v55 + v56) = 128;
                            v57 = *(ptr_u *)((v55 << 4) + v56 + 24);
                            if (v57 != NULL) {
                                sub_145224170(*(uint64_u *)v57);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 16);
                            }
                            *(uint32_u *)&g_148fe688c = *(uint32_u *)&g_148fe688c - 1;
                            return;
                        continue_143815322:
                            v58 = (v20 - 1) & v20;
                            v20 = v58;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        return;
                    }
                    v4 = v15 + 1;
                }
            continue_1438152ba:
                v59 = (v13 - 1) & v13;
                v13 = v59;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
