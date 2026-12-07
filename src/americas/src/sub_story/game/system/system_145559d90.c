#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145559d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/task/ai_141f65390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/scene/scene_1451092e0.h"

void sub_145559d90(void *a1, struct s_145559d90_1 *a2)
{
    uint64_t v1, v4, v6, v22, v23, v24, v26, v27, v31, v32, v35, v41, v42, v43, v44, v47, v48, v53, v54,
        v57, v58, v61;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v21, v30, v52, v59, v60, v64;
    void *v5, *v11, *v14, *v25, *v33, *v45, *v46, *v51, *v55, *v56, *v62, *v63;
    uint128_t v8, v12, v20;
    struct s_145559d90_32 *v18;
    uint16_t v19, v28, v37, v38, v39, v40, v50;
    struct s_145559d90_33 *v29, *v36;
    struct s_145559d90_34 *v34, *v49;
    uint128_t local_88;

    v1 = sub_144de8620();
    v2 = *(uint32_u *)&g_1471291f8;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_147129200;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v1) goto continue_14555a060;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v5 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return;
                }
                v19 = a2->f0x8_16;
                if (v19 == 0) {
                    v20 = (uint128_t)(uint64_t)a1;
                    v21 = 0;
                } else {
                    v22 = (uint64_t)v19 * 616;
                    v23 = sub_144d9c140(8, v22);
                    v24 = 0;
                    do {
                        v25 = (void *)(v23 + v24);
                        if (v25 != NULL) {
                            memset(v25, 0, 612);
                        }
                        v24 = v24 + 616;
                    } while (v22 != v24);
                    v26 = a2->f0x0_64;
                    v20 = ((uint128_t)v23 << 64) | (uint64_t)a1;
                    v27 = 0;
                    do {
                        memcpy(v23 + v27, v26 + v27, 616);
                        v27 = v27 + 616;
                    } while (v22 != v27);
                    v21 = v_shuffle16x8((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                v28 = a2->f0x18_16;
                if (v28 == 0) {
                    v29 = NULL;
                    v30 = 0;
                } else {
                    v31 = (uint32_t)v28 << 5;
                    v29 = (struct s_145559d90_33 *)sub_144d9c140(8, v31);
                    v32 = 0;
                    do {
                        v33 = (void *)v29 + v32;
                        if (v33 != NULL) {
                            *(uint64_u *)v33 = 0;
                            *(uint32_u *)(v33 + 8) = 0;
                            *(uint128_u *)(v33 + 16) = 0;
                        }
                        v32 = v32 + 32;
                    } while (v31 != v32);
                    v34 = (struct s_145559d90_34 *)a2->f0x10_64;
                    v35 = v31 + (uint64_t)v34;
                    v36 = v29;
                    do {
                        if ((void *)v36 == v34) goto continue_b30;
                        v37 = v36->f0x8_16;
                        v38 = v34->f0x8_16;
                        if (v37 == v38 || v36->f0xa_16 == 0) {
                            v39 = v37;
                            v40 = v38;
                        } else {
                            v41 = v36->f0x0_64;
                            if (v41 == 0) {
                                v39 = v37;
                                v40 = v38;
                            } else {
                                sub_144d9c130(v41);
                                v39 = v36->f0x8_16;
                                v40 = v34->f0x8_16;
                            }
                        }
                        if (v39 != v40) {
                            v36->f0x8_16 = v40;
                            v36->f0xa_16 = v40;
                            if (v40 == 0) {
                                v36->f0x0_64 = 0;
                                goto continue_b30;
                            }
                            v42 = (uint32_t)v40 << 3;
                            v43 = sub_144d9c140(8, v42);
                            v44 = 0;
                            do {
                                v45 = (void *)(v43 + v44);
                                if (v45 != NULL) {
                                    *(uint64_u *)v45 = 0;
                                }
                                v44 = v44 + 8;
                            } while (v42 != v44);
                            v36->f0x0_64 = v43;
                            v40 = v36->f0x8_16;
                        } else {
                            v43 = v36->f0x0_64;
                        }
                        if (v40 == 0) goto continue_b30;
                        v46 = (void *)v34->f0x0_64;
                        v47 = (uint32_t)v40 << 3;
                        v48 = 0;
                        do {
                            *(uint64_u *)(v43 + v48) = *(uint64_u *)(v46 + v48);
                            v48 = v48 + 8;
                        } while (v47 != v48);
                    continue_b30:
                        v49 = (void *)v34 + 32;
                        *(uint128_u *)((void *)v36 + 16) = *(uint128_u *)((void *)v34 + 16);
                        v36 = (void *)v36 + 32;
                        v34 = v49;
                    } while ((uint64_t)v34 != v35);
                    v30 = v_shuffle16x8((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                v50 = a2->f0x28_16;
                if (v50 == 0) {
                    v51 = NULL;
                    v52 = 0;
                } else {
                    v53 = (uint64_t)v50 << 3;
                    v51 = (void *)sub_144d9c140(8, v53);
                    v54 = 0;
                    do {
                        v55 = v51 + v54;
                        if (v55 != NULL) {
                            *(uint64_u *)v55 = 0;
                        }
                        v54 = v54 + 8;
                    } while (v53 != v54);
                    v56 = (void *)a2->f0x20_64;
                    v57 = (uint32_t)v50 << 3;
                    v58 = 0;
                    do {
                        *(uint64_u *)(v51 + v58) = *(uint64_u *)(v56 + v58);
                        v58 = v58 + 8;
                    } while (v57 != v58);
                    v52 = v_shuffle16x8((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                local_88 = *(uint128_u *)((void *)a2 + 48);
                v59 = v18->f0x4_32;
                if (v59 == v18->f0x0_32) {
                    v60 = v59 >> 1;
                    ((void (*)(FD_ANYARGS))sub_141de2780)(v18, (v59 > 1 ? v60 : 1) + v59, (uint8_t)v60);
                    v61 = v18->f0x4_32;
                } else {
                    v61 = v59;
                }
                v62 = (void *)v18->f0x8_64;
                v18->f0x4_32 = v61 + 1;
                if (v62 == NULL) {
                    if ((uint16_t)(v52 >> 16) != 0 && v51 != NULL) {
                        sub_144d9c130(v51);
                    }
                } else {
                    v63 = v62 + (uint64_t)(uint32_t)v61 * 72;
                    *(uint128_u *)v63 = v20;
                    *(uint32_u *)(v63 + 16) = v21;
                    *(ptr_u *)(v63 + 24) = v29;
                    *(uint32_u *)(v63 + 32) = v30;
                    *(ptr_u *)(v63 + 40) = v51;
                    *(uint32_u *)(v63 + 48) = v52;
                    *(uint128_u *)(v63 + 56) = local_88;
                    v30 = 0;
                    v29 = NULL;
                    v21 = 0;
                    v20 = (uint64_t)v20;
                }
                if ((uint16_t)(v30 >> 16) != 0) {
                    sub_141f65390(v29, (uint16_t)(v30 >> 16));
                }
                if ((uint16_t)(v21 >> 16) == 0) {
                    return;
                }
                if ((uint64_t)(v20 >> 64) == 0) {
                    return;
                }
                sub_144d9c130((uint64_t)(v20 >> 64));
                return;
            continue_14555a060:
                v64 = (v15 - 1) & v15;
                v15 = v64;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
