#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f89af0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/animation/animation_1431598e0.h"
#include "americas/src/sub_story/game/peds/peds_144f89e80.h"
#include "americas/src/sub_story/game/physics/physics_1456a6810.h"

void sub_144f89af0(uint32_t a1)
{
    struct s_144f89af0_32 *v1;
    uint32_t v2, v5, v6, v12, v14, v17, v18, v19, v20, v21, v23, v24, v27, v29, v30, v31, v34, v36, v37,
        v38, v39, v40, v42, v43, v46, v48, v49, v50, v55, v61, v62, v63, v64, v65, v66, v67;
    uint64_t v3, v7, v8, v10, v11, v56, v57, v58, v60;
    void *v4, *v9, *v15, *v16, *v25, *v28, *v35, *v44, *v47, *v51, *v52, *v53, *v54, *v59;
    struct s_144f89af0_34 *v13;
    uint128_t v22, v26, v41, v45;
    struct s_144f89e80_0 *v32;
    struct s_144f89af0_35 *v33;

    v1 = *(ptr_u *)&g_1499aae48;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = a1;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v9 = (void *)(v8 + 36);
        if (*(uint32_u *)v9 >= 2) {
            v10 = v7 << 2;
            *(uint32_u *)(v8 + v10 + 240) = *(uint32_u *)&g_1492d7d78;
            if (*(uint32_u *)(*(uint64_u *)&g_14a9ecac8 + 8) != 0) {
                v11 = 0;
                v12 = 0xffffffff;
                do {
                    v13 = *(ptr_u *)&g_14a9ecac8;
                    v14 = v13->f0x8_32;
                    if (v14 == 0) goto L_b18;
                    v15 = (void *)(v8 + 40);
                    v16 = (void *)v13->f0x10_64;
                    v17 = v14 - 1;
                    v18 = *(uint32_u *)(*(uint64_u *)v15 + (v11 << 6));
                    v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                    v21 = (v20 >> 16) ^ v20;
                    v22 = (uint8_t)v21 & 0x7f;
                    v23 = v21 >> 7;
                    for (;;) {
                        v24 = v23 & v17;
                        v25 = v16 + (uint64_t)v24 * 272;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = v25 + 16;
                            v29 = (uint16_t)v27;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(v28 + (v30 << 4)) != v18) goto continue_144f89de3;
                                v31 = (v24 << 4) | v30;
                                if (v31 == -1) goto L_b18;
                                v32 = *(ptr_u *)(v16 + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                                if ((uint8_t)sub_144f89e80(v32, *(uint32_u *)(g_146536f50 + v10)) == 0) goto L_b18;
                                if ((int32_t)v12 > -1) {
                                    v33 = *(ptr_u *)&g_14a9ecac8;
                                    v34 = v33->f0x8_32;
                                    if (v34 != 0) {
                                        v35 = (void *)v33->f0x10_64;
                                        v36 = v34 - 1;
                                        v37 = *(uint32_u *)(*(uint64_u *)v15 + ((uint64_t)v12 << 6));
                                        v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                                        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                                        v40 = (v39 >> 16) ^ v39;
                                        v41 = (uint8_t)v40 & 0x7f;
                                        v42 = v40 >> 7;
                                        for (;;) {
                                            v43 = v42 & v36;
                                            v44 = v35 + (uint64_t)v43 * 272;
                                            v45 = *(uint128_t *)v44;
                                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v46 != 0) {
                                                v47 = v44 + 16;
                                                v48 = (uint16_t)v46;
                                                do {
                                                    v49 = ctz32(v48);
                                                    if (*(uint32_u *)(v47 + (v49 << 4)) != v37) goto continue_144f89e10;
                                                    v50 = (v43 << 4) | v49;
                                                    if (v50 == -1) goto break_b21;
                                                    v51 = (void *)v32 + (v7 << 5);
                                                    v52 = v51 + 2232;
                                                    v53 = *(ptr_u *)v52;
                                                    v54 = v51 + 2228;
                                                    v55 = *(uint32_u *)v54;
                                                    v56 = *(uint64_u *)(v35 + (uint64_t)(v50 >> 4) * 272 + ((v49 & 0xf) << 4) + 24);
                                                    if (v55 != 0) {
                                                        v57 = (uint64_t)v55 << 3;
                                                        v58 = 0;
                                                        for (;;) {
                                                            if (*(uint64_u *)(v53 + v58) == v56) goto break_b21;
                                                            v58 = v58 + 8;
                                                            if (v57 == v58) break;
                                                        }
                                                    }
                                                    v59 = v51 + 2224;
                                                    if (v55 == *(uint32_u *)v59) {
                                                        sub_1456a6810(v59, (v55 > 1 ? v55 >> 1 : 1) + v55);
                                                        v60 = *(uint32_u *)v54;
                                                        v53 = *(ptr_u *)v52;
                                                    } else {
                                                        v60 = v55;
                                                    }
                                                    *(uint32_u *)v54 = (uint32_t)v60 + 1;
                                                    *(uint64_u *)(v53 + (v60 << 3)) = v56;
                                                    goto break_b21;
                                                continue_144f89e10:
                                                    v61 = (v48 - 1) & v48;
                                                    v48 = v61;
                                                } while (v48 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                                            v42 = v43 + 1;
                                        }
                                    }
                                }
                            break_b21:
                                v12 = v11;
                                goto L_b18;
                            continue_144f89de3:
                                v62 = (v29 - 1) & v29;
                                v29 = v62;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                L_b18:
                    v11 = v11 + 1;
                } while (v11 < *(uint32_u *)v9);
            }
        }
        v63 = v1->f0xc_32;
        v64 = v3 + 1;
        v65 = v63 > v64 ? v63 : v64;
        v66 = v65 - 1;
        for (;;) {
            if (v66 == (uint32_t)v3) {
                v3 = v65;
                break;
            }
            v67 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v67 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v67;
                break;
            }
            v3 = v67;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
