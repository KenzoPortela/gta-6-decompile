#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/camera/camera_144a5a900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1452b8740(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v28, v30, v36, v37, v46, v50;
    uint64_t v4, v6, v14, v19, v20, v21, v38, v57, v58;
    void *v5, *v7, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v31, *v32, *v33, *v34, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v47, *v49, *v51, *v52, *v53, *v54, *v55, *v56, *v59, *v60, *v61, *v62;
    uint128_t v8, v35;
    struct s_1452b8740_32 *v13;
    uint8_t v48;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14a02e318;
        v6 = v4 * 1168;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a02e310;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = (void *)v13 + 72;
            }
            v20 = v3;
            v21 = (uint64_t)v2 * 1168 + (uint64_t)v5;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(v7 + v14);
            v22 = (void *)(v21 + v20 * 72);
            v23 = v22 + 16;
            *(uint32_u *)v23 = v13->f0x0_32;
            if (v13 != v23) {
                *(uint32_u *)(v22 + 28) = 0;
                v24 = v22 + 40;
                v25 = v22 + 32;
                v26 = *(ptr_u *)v25;
                if (v24 != v26 && v26 != NULL) {
                    sub_144d9c130(v26);
                }
                *(ptr_u *)v25 = v24;
                v27 = v22 + 24;
                *(uint32_u *)v27 = 12;
                v28 = v13->f0xc_32;
                if (v28 != 0 && v13->f0x8_32 <= 12) {
                    if (v28 > 12) {
                        v29 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                        if (v29 == NULL) {
                            v29 = v24;
                        }
                        *(ptr_u *)v25 = v29;
                        *(uint32_u *)v27 = v28;
                        v30 = v13->f0xc_32;
                    } else {
                        v30 = v28;
                        v29 = v24;
                    }
                    v31 = (void *)v13->f0x10_64;
                    if (v30 != 1) {
                        if (v30 != 2) {
                            memcpy(v29, v31, (uint64_t)v30 << 2);
                        } else {
                            *(uint64_u *)v29 = *(uint64_u *)v31;
                        }
                    } else {
                        *(uint32_u *)v29 = *(uint32_u *)v31;
                    }
                }
                *(uint64_u *)v27 = v13->f0x8_64;
                v13->f0x8_64 = 0;
                v32 = *(ptr_u *)v25;
                if (v24 != v32 && v32 != NULL) {
                    sub_144d9c130(v32);
                }
                *(ptr_u *)v25 = v24;
                v33 = (void *)v13 + 24;
                v34 = (void *)v13->f0x10_64;
                if (v33 != v34) {
                    *(ptr_u *)v25 = v34;
                    v13->f0x10_64 = (uint64_t)v33;
                }
                v13->f0x8_32 = 12;
                v5 = *(ptr_u *)&g_14a02e318;
            }
            v7 = v5 + v6;
            v35 = *(uint128_t *)v7;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v19 = v36 == 0 ? 16 : ctz32(v36);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v37 = v19 - 1;
        if (v37 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v38 = (uint32_t)v14;
            v39 = v7 + v38 * 72;
            v40 = v39 + 40;
            *(uint8_t *)(v7 + v38) = *(uint8_t *)(v7 + v37);
            v41 = v7 + (uint64_t)v37 * 72;
            *(uint32_u *)(v39 + 16) = *(uint32_u *)(v41 + 16);
            *(uint32_u *)(v39 + 28) = 0;
            v42 = v39 + 32;
            v43 = *(ptr_u *)v42;
            if (v40 != v43 && v43 != NULL) {
                sub_144d9c130(v43);
            }
            *(ptr_u *)v42 = v40;
            v44 = v39 + 24;
            *(uint32_u *)v44 = 12;
            v45 = v41 + 28;
            v46 = *(uint32_u *)v45;
            v47 = v41 + 24;
            v48 = (*(uint32_u *)v47 < 13) & (v46 != 0);
            if (v48 != 1 || v46 > 12) {
                if (v48 != 0) {
                    if (v46 > 12) {
                        v49 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                        if (v49 == NULL) {
                            v49 = v40;
                        }
                        *(ptr_u *)v42 = v49;
                        *(uint32_u *)v44 = v46;
                        v50 = *(uint32_u *)v45;
                    } else {
                        v50 = v46;
                        v49 = v40;
                    }
                    v51 = *(ptr_u *)(v41 + 32);
                    if (v50 != 1) {
                        if (v50 != 2) {
                            memcpy(v49, v51, (uint64_t)v50 << 2);
                        } else {
                            *(uint64_u *)v49 = *(uint64_u *)v51;
                        }
                    } else {
                        *(uint32_u *)v49 = *(uint32_u *)v51;
                    }
                }
            } else {
                v52 = *(ptr_u *)(v41 + 32);
                if (v46 != 1) {
                    if (v46 != 2) {
                        memcpy(v40, v52, v46 << 2);
                    } else {
                        *(uint64_u *)v40 = *(uint64_u *)v52;
                    }
                } else {
                    *(uint32_u *)v40 = *(uint32_u *)v52;
                }
            }
            *(uint64_u *)v44 = *(uint64_u *)v47;
            *(uint64_u *)v47 = 0;
            v53 = *(ptr_u *)v42;
            if (v40 != v53 && v53 != NULL) {
                sub_144d9c130(v53);
            }
            *(ptr_u *)v42 = v40;
            v54 = v41 + 40;
            v55 = v41 + 32;
            v56 = *(ptr_u *)v55;
            if (v54 != v56) {
                *(ptr_u *)v42 = v56;
                *(ptr_u *)v55 = v54;
            }
            *(uint32_u *)v47 = 12;
            v2 = v4;
            v3 = v37;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = *(ptr_u *)&g_14a02e318;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a02e310 - 1);
    }
    v57 = v3;
    v58 = (uint64_t)v2 * 1168 + (uint64_t)v5;
    *(uint8_t *)(v57 + v58) = 128;
    v59 = (void *)(v58 + v57 * 72);
    v60 = v59 + 24;
    *(uint32_u *)(v59 + 28) = 0;
    v61 = v59 + 32;
    v62 = *(ptr_u *)v61;
    if ((uint64_t)v59 + 40 != (uint64_t)v62 && v62 != NULL) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)v60 = 12;
    *(uint64_u *)v61 = 0;
    *(uint32_u *)&g_14a02e314 = *(uint32_u *)&g_14a02e314 - 1;
    return;
}
