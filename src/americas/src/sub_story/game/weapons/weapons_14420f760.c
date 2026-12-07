#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14420f760(struct s_14420f760_0 *a1, struct s_14420f760_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v45, v46, v48, v52, v57, v59, v62, v63, v76;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v54, *v55, *v56, *v58, *v60, *v61, *v64, *v66,
        *v69, *v71, *v72, *v74, *v75;
    uint64_t v6, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v49, v50, v53, v65, v67, v70,
        v77, v78, v79, v81;
    uint8_t v7, v47;
    uint128_t v10, v51;
    struct s_1450caf90_0 *v68;
    struct s_1452e2b10_0 *v73;
    struct s_1452e2b10_0 *v80;
    uint64_t local_b8;
    uint32_t local_ac;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_14420f81f;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b56;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b56:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14420f81f:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                local_b8 = (uint64_t)v40;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = v41 + v42 * 24;
                    v45 = a1->f0x0_32;
                    v46 = *(uint64_u *)v44;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = (v45 - 1) & (v46 >> 7);
                    v49 = v45;
                    do {
                        v50 = a1->f0x8_64 + (uint64_t)v48 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b39;
                        v53 = ctz32(v52);
                        local_ac = v52;
                        v54 = (void *)(v50 + v53 * 24);
                        *(uint8_t *)(v50 + v53) = v47;
                        *(uint64_u *)(v54 + 16) = *(uint64_u *)v44;
                        v55 = v54 + 24;
                        *(uint128_u *)v55 = 0;
                        v56 = v44 + 12;
                        v57 = *(uint32_u *)v56;
                        v58 = v44 + 8;
                        v59 = *(uint32_u *)v58;
                        if (((v59 != 0) | (v57 == 0)) != 1) {
                            v60 = (void *)sub_144d9c140(8, (uint64_t)v57 << 4);
                            v61 = v54 + 32;
                            *(ptr_u *)v61 = v60;
                            if (v60 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v57;
                            v62 = *(uint32_u *)v56;
                            if (v62 == 0) {
                                v63 = 0;
                            } else {
                                v64 = *(ptr_u *)(v44 + 16);
                                v65 = (uint64_t)v62 << 4;
                                v66 = v60 + 8;
                                v67 = 0;
                                do {
                                    if ((uint64_t)v60 + v67 == 0) goto continue_b28;
                                    v68 = *(ptr_u *)(v64 + v67 + 8);
                                    v69 = v66 + v67;
                                    *(ptr_u *)v69 = v68;
                                    if (v68 != NULL) {
                                        *(uint16_u *)(v69 - 8) = (uint16_t)sub_1450caf90(v68, v69);
                                    }
                                continue_b28:
                                    v67 = v67 + 16;
                                } while (v65 != v67);
                                v70 = 0;
                                do {
                                    v71 = v64 + v70;
                                    v72 = v71 + 8;
                                    v73 = *(ptr_u *)v72;
                                    if (v73 != NULL) {
                                        sub_1452e2b10(v73, *(uint16_u *)v71);
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v70 = v70 + 16;
                                } while (v65 != v70);
                                v63 = *(uint32_u *)v56;
                                v60 = *(ptr_u *)v61;
                            }
                            *(uint32_u *)v55 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = 0;
                            *(uint32_u *)(v54 + 28) = v63;
                            *(uint32_u *)v56 = 0;
                            if (v60 != NULL) {
                                sub_144d9c130(v60);
                            }
                        } else {
                            *(uint32_u *)v55 = v59;
                            *(uint32_u *)(v54 + 28) = v57;
                            *(uint32_u *)v56 = 0;
                        }
                        v74 = v54 + 32;
                        *(uint64_u *)v74 = 0;
                        v75 = v44 + 16;
                        *(uint64_u *)v74 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = 0;
                        *(uint32_u *)v58 = 0;
                        *(uint8_t *)v43 = 128;
                        v76 = *(uint32_u *)v56;
                        if (v76 != 0) {
                            v77 = (uint64_t)v76 << 4;
                            v78 = 0;
                            do {
                                v79 = v78 + 8;
                                v80 = *(ptr_u *)v79;
                                if (v80 != NULL) {
                                    sub_1452e2b10(v80, *(uint16_u *)v78);
                                }
                                *(uint64_u *)v79 = 0;
                                v78 = v78 + 16;
                            } while (v77 != v78);
                            v81 = *(uint64_u *)v75;
                            *(uint32_u *)v56 = 0;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        }
                        *(uint32_u *)v58 = 0;
                        *(uint64_u *)v75 = 0;
                        v49 = a1->f0x0_32;
                    continue_b39:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
