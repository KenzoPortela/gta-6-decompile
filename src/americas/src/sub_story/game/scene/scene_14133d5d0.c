#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133d5d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12b50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14133d5d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v23, v28, v29, v30,
        v31, v32, v33, v39, v40, v41, v42, v45, v46, v47, v48, v57, v58;
    uint128_t v8, v12, v38, v56;
    uint64_t v11, v14, v21, v26, v34, v35, v37, v44, v49, v50, v51, v52, v55, v59, v64, v65, v66, v67;
    void *v22, *v24, *v25, *v27, *v53, *v54, *v60, *v61, *v62, *v63;
    struct s_14133d5d0_32 *v36, *v43;

    sub_140004b40(&g_149283b70);
    v1 = *(uint32_u *)g_149287da0;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = (uint64_t)v10 * 720;
            v12 = *(uint128_t *)(g_149287db0 + v11);
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + (uint64_t)&g_149287dc0;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 44) != a2) goto continue_14133d679;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b13;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        v2 = v17;
                        goto L_b13;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) + 16))) {
                            v2 = v18;
                            goto L_b13;
                        }
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v2 = v18;
                            v3 = v2;
                            goto L_b13;
                        }
                        v3 = v19;
                    }
                continue_14133d679:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b13:
    v21 = (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) * 44;
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 720) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v22 = (void *)g_149287dc8 + v21;
    v23 = *(uint32_u *)v22;
    if (v23 == 0) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v24 = (void *)&g_149287dcc + v21;
    v25 = v24;
    v26 = (uint64_t)v23 << 2;
    while (*(uint32_u *)v25 != a1) {
        if (v26 == 4) {
            sub_144d9dab0(&g_149283b70); return;
        }
        v25 = v25 + 4;
        v26 = v26 - 4;
    }
    v27 = v24 + ((uint64_t)(v23 - 1) << 2);
    if (v27 == v25) {
        v28 = v23;
    } else {
        *(uint32_u *)v25 = *(uint32_u *)v27;
        v28 = *(uint32_u *)v22;
    }
    *(uint32_u *)v22 = v28 - 1;
    if (v28 != 1) {
        sub_144d9dab0(&g_149283b70); return;
    }
    if (v3 == v2) {
        v29 = v2 >> 4;
        v30 = v29;
        v31 = v2 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) + 16))) goto continue_14133d76d;
            v32 = v3;
            v29 = v32 >> 4;
            v30 = v29;
            v31 = v32 & 0xf;
            goto L_b33;
        continue_14133d76d:
            v33 = v3 + 1;
            v3 = v33;
        } while (v2 != v3);
        v29 = v2 >> 4;
        v30 = v29;
        v31 = v2 & 0xf;
    }
    for (;;) {
    L_b33:
        v34 = v29;
        v35 = v34 * 720;
        v36 = (void *)&g_149287dc0 + v35;
        v37 = v35 + (uint64_t)g_149287db0;
        v38 = *(uint128_t *)v37;
        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
        v40 = v39 == 0 ? 16 : ctz32(v39);
        if (v29 != v30) {
            if (v40 == 0) break;
            v41 = *(uint32_u *)g_149287da0;
            v42 = v41 - 1;
            v43 = v36;
            v44 = 0;
            for (;;) {
                v45 = v43->f0x0_32;
                v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                v48 = ((v47 >> 7) ^ (v47 >> 23)) & v42;
                if (v30 - v48 + (v30 < v48 ? v41 : 0) <= (v29 < v48 ? v41 : 0) + (v29 - v48)) break;
                v44 = v44 + 1;
                if (v40 == v44) {
                    v49 = v40;
                    goto L_b54;
                }
                v43 = (void *)v43 + 44;
            }
            v50 = v31;
            v51 = (uint64_t)v30 * 720 + (uint64_t)g_149287da0;
            *(uint8_t *)(v50 + v51 + 16) = *(uint8_t *)(v37 + v44);
            v52 = v50 * 44 + v51;
            v53 = (void *)(v52 + 32);
            *(uint32_u *)v53 = v43->f0x0_32;
            if (v43 != v53) {
                v54 = (void *)(v52 + 36);
                *(uint64_u *)v54 = 8;
                v55 = v43->f0x4_64;
                if ((((uint32_t)v55 > 8) | ((uint32_t)(v55 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v55 >> 32) >= 9) {
                        *(uint32_u *)v54 = (uint32_t)(v55 >> 32);
                    }
                    memcpy(v52 + 44, (void *)v43 + 12, (uint64_t)(uint32_t)(v55 >> 32) << 2);
                    v55 = v43->f0x4_64;
                }
                *(uint64_u *)v54 = v55;
                v43->f0x4_64 = 8;
            }
            v56 = *(uint128_t *)v37;
            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
            v49 = v57 == 0 ? 16 : ctz32(v57);
        } else {
            v49 = v40;
            v44 = v31;
        }
        v58 = v49 - 1;
        if (v58 != (uint32_t)v44) {
            v59 = (uint32_t)v44;
            *(uint8_t *)(v37 + v59) = *(uint8_t *)(v37 + v58);
            v60 = (void *)v36 + (uint64_t)v58 * 44;
            v61 = (void *)v36 + v59 * 44;
            *(uint32_u *)v61 = *(uint32_u *)v60;
            v62 = v61 + 4;
            *(uint64_u *)v62 = 8;
            v63 = v60 + 4;
            v64 = *(uint64_u *)v63;
            if ((((uint32_t)v64 > 8) | ((uint32_t)(v64 >> 32) == 0)) != 0) {
                v65 = v64;
            } else {
                if ((uint32_t)(v64 >> 32) >= 9) {
                    *(uint32_u *)v62 = (uint32_t)(v64 >> 32);
                }
                memcpy(v61 + 12, v60 + 12, (uint64_t)(uint32_t)(v64 >> 32) << 2);
                v65 = *(uint64_u *)v63;
            }
            *(uint64_u *)v62 = v65;
            *(uint64_u *)v63 = 8;
            v30 = v34;
            v31 = v58;
        } else {
            v30 = v34;
            v31 = v44;
        }
    L_b54:
        if ((uint32_t)v49 != 16) break;
        v29 = (v29 + 1) & (*(uint32_u *)g_149287da0 - 1);
    }
    v66 = (uint64_t)v30 * 720 + (uint64_t)g_149287da0;
    v67 = v31;
    *(uint8_t *)(v67 + v66 + 16) = 128;
    *(uint64_u *)(v67 * 44 + v66 + 36) = 8;
    *(uint32_u *)&g_149287da4 = *(uint32_u *)&g_149287da4 - 1;
    sub_144d9dab0(&g_149283b70); return;
}
