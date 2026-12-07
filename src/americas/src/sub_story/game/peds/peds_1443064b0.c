#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443064b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_1409f0c30.h"
#include "americas/src/sub_story/game/camera/camera_1419f9440.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1443064b0(struct s_1443064b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v14, v15, v16, v20, v22, v24, v25, v28, v30, v31, v32, v33,
        v34, v35, v41, v42, v43, v46, v52, v53, v57, v60, v61;
    void *v3, *v10, *v13, *v19, *v23, *v26, *v29, *v39, *v44, *v49, *v50, *v55, *v56;
    uint128_t v6, v7, v11, v27, v40, v51;
    uint64_t v17, v18, v36, v37, v38, v45, v47, v48, v54, v58, v59;
    struct s_1443064b0_33 *v21;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = v2 - 1;
    v5 = v1 >> 7;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = v3 + (uint64_t)v9 * 656;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 40) != v1) goto continue_144306533;
                v16 = (v9 << 4) | v15;
                v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40;
                v18 = v16 != -1 ? v17 + 16 : 0;
                if (v16 == -1) {
                    return;
                }
                v19 = (void *)(v18 + 8);
                v20 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
                v21 = (struct s_1443064b0_33 *)sub_144dd7540(v20);
                if (v21 == NULL) {
                    sub_1419f94b0(a1, v1, 0);
                } else {
                    v21->f0x908_32 = *(uint32_u *)(v17 + 48);
                    sub_1419f94b0(a1, v1, 0);
                    v21->f0x908_32 = 0xbf800000;
                }
                sub_1401bd0b0(v19);
                v22 = a1->f0x48_32;
                if (v22 == 0) {
                    return;
                }
                v23 = (void *)a1->f0x50_64;
                v24 = v22 - 1;
                for (;;) {
                    v25 = v5 & v24;
                    v26 = v23 + (uint64_t)v25 * 656;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v7));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v29 + (uint64_t)v31 * 40) != v1) goto continue_144306639;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                return;
                            }
                            v33 = v32 >> 4;
                            v34 = v33;
                            v35 = v31 & 0xf;
                            v36 = v22;
                            for (;;) {
                                v37 = v33;
                                v38 = v37 * 656;
                                v39 = v23 + v38;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                v42 = v41 == 0 ? 16 : ctz32(v41);
                                if (v33 != v34) {
                                    if (v42 == 0) break;
                                    v43 = v36 + 0x1ffffff;
                                    v44 = v39 + 16;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = (*(uint32_u *)v44 >> 7) & v43;
                                        if ((v34 < v46 ? (uint32_t)v36 : 0) + (v34 - v46) <= (v33 < v46 ? (uint32_t)v36 : 0) + (v33 - v46)) break;
                                        v45 = v45 + 1;
                                        if (v42 == v45) {
                                            v47 = v42;
                                            goto L_b34;
                                        }
                                        v44 = v44 + 40;
                                    }
                                    v48 = v35;
                                    v49 = v23 + (uint64_t)v34 * 656;
                                    *(uint8_t *)(v49 + v48) = *(uint8_t *)(v39 + v45);
                                    v50 = v49 + v48 * 40;
                                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v44;
                                    *(v256_u *)(v50 + 24) = *(v256_u *)(v44 + 8);
                                    v23 = (void *)a1->f0x50_64;
                                    v39 = v23 + v38;
                                    v51 = *(uint128_t *)v39;
                                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    v47 = v52 == 0 ? 16 : ctz32(v52);
                                } else {
                                    v47 = v42;
                                    v45 = v35;
                                }
                                v53 = v47 - 1;
                                if (v53 != (uint32_t)v45) {
                                    v54 = (uint32_t)v45;
                                    *(uint8_t *)(v39 + v54) = *(uint8_t *)(v39 + v53);
                                    v55 = v39 + (uint64_t)v53 * 40;
                                    v56 = v39 + v54 * 40;
                                    *(uint32_u *)(v56 + 16) = *(uint32_u *)(v55 + 16);
                                    *(v256_u *)(v56 + 24) = *(v256_u *)(v55 + 24);
                                    v23 = (void *)a1->f0x50_64;
                                    v34 = v37;
                                    v35 = v53;
                                } else {
                                    v34 = v37;
                                    v35 = v45;
                                }
                            L_b34:
                                if ((uint32_t)v47 != 16) break;
                                v57 = a1->f0x48_32;
                                v33 = (v33 + 1) & (v57 - 1);
                                v36 = v57;
                            }
                            v58 = (uint64_t)v34 * 656 + (uint64_t)v23;
                            v59 = v35;
                            *(uint8_t *)(v59 + v58) = 128;
                            sub_1401bd0a0(v58 + v59 * 40 + 24);
                            a1->f0x4c_32 = a1->f0x4c_32 - 1;
                            return;
                        continue_144306639:
                            v60 = (v30 - 1) & v30;
                            v30 = v60;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v5 = v25 + 1;
                }
            continue_144306533:
                v61 = (v14 - 1) & v14;
                v14 = v61;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
