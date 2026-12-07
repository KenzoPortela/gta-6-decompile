#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e04130.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_141daceb0.h"

void sub_141e04130(struct s_141e04130_0 *a1, struct s_141e04130_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            sub_141e04150(v2, v1); return;
        }
    }
    return;
}

uint64_t sub_141e04150(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20, v25, v26, v27, v28, v29, v30,
        v36, v37, v38, v39, v42, v51, v52;
    uint64_t v3, v8, v11, v18, v23, v31, v32, v34, v41, v43, v44, v45, v46, v49, v53, v58, v59, v60, v61;
    uint128_t v5, v9, v35, v50;
    void *v19, *v21, *v22, *v24, *v47, *v48, *v54, *v55, *v56, *v57;
    struct s_141e04150_32 *v33, *v40;

    v1 = *(uint32_u *)g_149283b90;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = (uint64_t)v7 * 528;
            v9 = *(uint128_t *)(g_149283ba0 + v8);
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + (uint64_t)&g_149283bb0;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 5)) != a2) goto continue_141e041c7;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b13;
                    }
                    v15 = v1 << 4;
                    if (__builtin_expect(!!(v14 == v15), 0)) {
                        v3 = v14;
                        v2 = v14;
                        goto L_b13;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)((uint32_t)v3 >> 4) * 528 + ((uint32_t)v3 & 0xf) + 16))) {
                            v2 = v15;
                            goto L_b13;
                        }
                        v16 = (uint32_t)v3 + 1;
                        if (v15 == v16) {
                            v2 = v15;
                            v3 = v2;
                            goto L_b13;
                        }
                        v3 = v16;
                    }
                continue_141e041c7:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b13:
    v18 = (uint64_t)((uint32_t)v3 >> 4) * 528 + (((uint32_t)v3 & 0xf) << 5);
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return v3;
    }
    v19 = (void *)g_149283bbc + v18;
    v20 = *(uint32_u *)v19;
    if (v20 == 0) {
        return v3;
    }
    v21 = (void *)&g_149283bc0 + v18;
    v22 = v21;
    v23 = (uint64_t)v20 << 2;
    while (*(uint32_u *)v22 != a1) {
        if (v23 == 4) {
            return v3;
        }
        v22 = v22 + 4;
        v23 = v23 - 4;
    }
    v24 = v21 + ((uint64_t)(v20 - 1) << 2);
    if (v24 == v22) {
        v25 = v20;
    } else {
        *(uint32_u *)v22 = *(uint32_u *)v24;
        v25 = *(uint32_u *)v19;
    }
    *(uint32_u *)v19 = v25 - 1;
    if (v25 != 1) {
        return v3;
    }
    if ((uint32_t)v3 == v2) {
        v26 = v2 >> 4;
        v27 = v26;
        v28 = v2 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)((uint32_t)v3 >> 4) * 528 + ((uint32_t)v3 & 0xf) + 16))) goto continue_141e042be;
            v29 = v3;
            v26 = v29 >> 4;
            v27 = v26;
            v28 = v29 & 0xf;
            goto L_b33;
        continue_141e042be:
            v30 = (uint32_t)v3 + 1;
            v3 = v30;
        } while (v2 != v30);
        v26 = v2 >> 4;
        v27 = v26;
        v28 = v2 & 0xf;
    }
    for (;;) {
    L_b33:
        v31 = v26;
        v32 = v31 * 528;
        v33 = (void *)&g_149283bb0 + v32;
        v34 = v32 + (uint64_t)g_149283ba0;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
        v37 = v36 == 0 ? 16 : ctz32(v36);
        if (__builtin_expect(!!(v26 != v27), 0)) {
            if (v37 == 0) break;
            v38 = *(uint32_u *)g_149283b90;
            v39 = v38 - 1;
            v40 = v33;
            v41 = 0;
            while ((v42 = (v40->f0x0_32 >> 7) & v39, v27 - v42 + (v27 < v42 ? v38 : 0) > (v26 < v42 ? v38 : 0) + (v26 - v42))) {
                v41 = v41 + 1;
                if (v37 == v41) {
                    v43 = v37;
                    goto L_b54;
                }
                v40 = (void *)v40 + 32;
            }
            v45 = (uint64_t)v27 * 528 + (uint64_t)g_149283b90;
            v44 = v28;
            *(uint8_t *)(v44 + v45 + 16) = *(uint8_t *)(v34 + v41);
            v46 = (v44 << 5) + v45;
            v47 = (void *)(v46 + 32);
            *(uint64_u *)v47 = v40->f0x0_64;
            if (v40 != v47) {
                v48 = (void *)(v46 + 40);
                *(uint64_u *)v48 = 4;
                v49 = v40->f0x8_64;
                if ((((uint32_t)v49 > 4) | ((uint32_t)(v49 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v49 >> 32) >= 5) {
                        *(uint32_u *)v48 = (uint32_t)(v49 >> 32);
                    }
                    memcpy(v46 + 48, (void *)v40 + 16, (uint64_t)(uint32_t)(v49 >> 32) << 2);
                    v49 = v40->f0x8_64;
                }
                *(uint64_u *)v48 = v49;
                v40->f0x8_64 = 4;
            }
            v50 = *(uint128_t *)v34;
            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
            v43 = v51 == 0 ? 16 : ctz32(v51);
        } else {
            v43 = v37;
            v41 = v28;
        }
        v52 = v43 - 1;
        if (v52 != (uint32_t)v41) {
            v53 = (uint32_t)v41;
            v54 = (void *)v33 + ((uint64_t)v52 << 5);
            *(uint8_t *)(v34 + v53) = *(uint8_t *)(v34 + v52);
            v55 = (void *)v33 + (v53 << 5);
            *(uint64_u *)v55 = *(uint64_u *)v54;
            v56 = v55 + 8;
            *(uint64_u *)v56 = 4;
            v57 = v54 + 8;
            v58 = *(uint64_u *)v57;
            if ((((uint32_t)v58 > 4) | ((uint32_t)(v58 >> 32) == 0)) != 0) {
                v59 = v58;
            } else {
                if ((uint32_t)(v58 >> 32) >= 5) {
                    *(uint32_u *)v56 = (uint32_t)(v58 >> 32);
                }
                memcpy(v55 + 16, v54 + 16, (uint64_t)(uint32_t)(v58 >> 32) << 2);
                v59 = *(uint64_u *)v57;
            }
            *(uint64_u *)v56 = v59;
            *(uint64_u *)v57 = 4;
            v27 = v31;
            v28 = v52;
        } else {
            v27 = v31;
            v28 = v41;
        }
    L_b54:
        if ((uint32_t)v43 != 16) break;
        v26 = (v26 + 1) & (*(uint32_u *)g_149283b90 - 1);
    }
    v60 = (uint64_t)v27 * 528 + (uint64_t)g_149283b90;
    v61 = v28;
    *(uint8_t *)(v61 + v60 + 16) = 128;
    v3 = v61 << 5;
    *(uint64_u *)(v3 + v60 + 40) = 4;
    *(uint32_u *)&g_149283b94 = *(uint32_u *)&g_149283b94 - 1;
    return v3;
}
