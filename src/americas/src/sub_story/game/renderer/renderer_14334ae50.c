#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ae50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

void sub_14334ae50(struct s_14334ae50_0 *a1, float a2)
{
    uint64_t v1, v21, v38, v72, v73, v75, v76;
    void *v2, *v10, *v14, *v17, *v26, *v31, *v34, *v41, *v45, *v48, *v56, *v61, *v64, *v71, *v74, *v77;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v23, v24, v25, v27, v29, v30, v33,
        v35, v36, v37, v39, v40, v43, v44, v47, v49, v50, v51, v53, v54, v55, v57, v59, v60, v63, v65,
        v66, v67, v68, v69, v79;
    uint128_t v11, v15, v28, v32, v42, v46, v58, v62;
    struct s_14334ae50_32 *v22;
    struct s_14334ae50_33 *v52;
    bool v70;
    float v78;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + v19 * 96) != v6) goto continue_14334af1c;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = (v19 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1552);
                v22 = *(ptr_u *)(v21 + 72);
                if (v22 == NULL) {
                    return;
                }
                v23 = *(uint32_u *)(v21 + 28);
                if (v23 == -1) {
                    return;
                }
                v24 = v22->f0x20_32;
                if (v24 != 0) {
                    v25 = *(uint32_u *)(v21 + 32);
                    v26 = (void *)v22->f0x28_64;
                    v27 = v24 - 1;
                    v28 = (uint8_t)v25 & 0x7f;
                    v29 = v25 >> 7;
                    for (;;) {
                        v30 = v29 & v27;
                        v31 = v26 + (uint64_t)v30 * 784;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v34 + v36 * 48) != v25) goto continue_14334afe5;
                                v37 = (v30 << 4) | v36;
                                if (v37 == -1) goto break_b31;
                                v38 = (v36 & 0xf) * 48 + ((uint64_t)v26 + (uint64_t)(v37 >> 4) * 784);
                                v39 = *(uint32_u *)(v38 + 48);
                                if (v39 == 0) goto break_b31;
                                v40 = v39 - 1;
                                v41 = *(ptr_u *)(v38 + 56);
                                v42 = (uint8_t)v23 & 0x7f;
                                v43 = v23 >> 7;
                                for (;;) {
                                    v44 = v43 & v40;
                                    v45 = v41 + (uint64_t)v44 * 2064;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v47 != 0) {
                                        v48 = v45 + 16;
                                        v49 = (uint16_t)v47;
                                        do {
                                            v50 = ctz32(v49);
                                            if (*(uint32_u *)(v48 + (v50 << 7)) != v23) goto continue_14334b098;
                                            v51 = (v44 << 4) | v50;
                                            if (v51 == -1) goto break_b31;
                                            v52 = v41 + (uint64_t)(v51 >> 4) * 2064 + ((v50 & 0xf) << 7) + 16;
                                            goto L_b41;
                                        continue_14334b098:
                                            v53 = (v49 - 1) & v49;
                                            v49 = v53;
                                        } while (v49 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) goto break_b31;
                                    v43 = v44 + 1;
                                }
                            continue_14334afe5:
                                v54 = (v35 - 1) & v35;
                                v35 = v54;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                }
            break_b31:
                v55 = v22->f0x10_32;
                if (v55 == 0) {
                    return;
                }
                v56 = (void *)v22->f0x18_64;
                v57 = v55 - 1;
                v58 = (uint8_t)v23 & 0x7f;
                v59 = v23 >> 7;
                for (;;) {
                    v60 = v59 & v57;
                    v61 = v56 + (uint64_t)v60 * 2064;
                    v62 = *(uint128_t *)v61;
                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v63 != 0) {
                        v64 = v61 + 16;
                        v65 = (uint16_t)v63;
                        do {
                            v66 = ctz32(v65);
                            if (*(uint32_u *)(v64 + (v66 << 7)) != v23) goto continue_14334b142;
                            v67 = (v60 << 4) | v66;
                            if (v67 == -1) {
                                return;
                            }
                            v52 = v56 + (uint64_t)(v67 >> 4) * 2064 + ((v66 & 0xf) << 7) + 16;
                            goto L_b41;
                        continue_14334b142:
                            v68 = (v65 - 1) & v65;
                            v65 = v68;
                        } while (v65 != 0);
                    }
                    if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                        return;
                    }
                    v59 = v60 + 1;
                }
            L_b41:
                v69 = v52->f0xc_32;
                if (v69 == 0) {
                    return;
                }
                v70 = f32_unordered(a2, -1.0f);
                v71 = (void *)v52->f0x10_64;
                if (!f32_lessgreater(a2, -1.0f) && !v70) {
                    v72 = (uint64_t)v69 << 5;
                    v73 = 0;
                    do {
                        v74 = v71 + v73;
                        if (*(uint32_u *)(v74 + 4) - 5 >= 0xfffffffd) {
                            sub_144343870(*(uint32_u *)v74, 0, -1.0f);
                        }
                        v73 = v73 + 32;
                    } while (v72 != v73);
                    return;
                }
                if (!(a2 >= 0.0f)) {
                    return;
                }
                if (!(1.0f >= a2)) {
                    return;
                }
                v75 = (uint64_t)v69 << 5;
                v76 = 0;
                for (;;) {
                    v77 = v71 + v76;
                    if (*(uint32_u *)(v77 + 4) - 5 >= 0xfffffffd) {
                        v78 = *(float_u *)(v77 + 8);
                        sub_144343870(*(uint32_u *)v77, 0, f32_fma(a2, *(float_u *)(v77 + 12) - v78, v78));
                    }
                    v76 = v76 + 32;
                    if (v75 == v76) {
                        return;
                    }
                }
            continue_14334af1c:
                v79 = (v18 - 1) & v18;
                v18 = v79;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
