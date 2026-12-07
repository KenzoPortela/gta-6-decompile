#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087e40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454f3270.h"

void sub_141087e40(struct s_141087e40_0 *a1, struct s_141087e40_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v49, v53, v58;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v55, *v56, *v57, *v61, *v62, *v63, *v64,
        *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76;
    uint8_t v7, v48;
    uint128_t v10, v52;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v50, v51, v54, v59, v60;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 1936;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 120) != v6) goto continue_141087ee9;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b68;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b68:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141087ee9:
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
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1936 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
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
        v36 = (v35 >> 4) * 1936;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 1936;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 1936 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b58;
                    v44 = v41 + v42 * 120;
                    v45 = v44 + 8;
                    v46 = *(uint32_u *)v44;
                    v47 = a1->f0x0_32;
                    v48 = (uint8_t)v46 & 0x7f;
                    v49 = (v47 - 1) & (v46 >> 7);
                    v50 = v47;
                    do {
                        v51 = a1->f0x8_64 + (uint64_t)v49 * 1936;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b57;
                        v54 = ctz32(v53);
                        *(uint8_t *)(v51 + v54) = v48;
                        v55 = (void *)(v51 + v54 * 120);
                        *(uint32_u *)(v55 + 16) = *(uint32_u *)v44;
                        sub_1454f3270(v55 + 24, v45);
                        *(uint8_t *)v43 = 128;
                        v56 = v44 + 16;
                        v57 = *(ptr_u *)v56;
                        v58 = *(uint32_u *)v45;
                        if (v58 != 0) {
                            v59 = ((uint64_t)v58 << 4) + ((uint64_t)v58 << 7);
                            v60 = 0;
                            do {
                                v61 = v57 + v60;
                                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                    *(uint8_t *)v61 = 128;
                                }
                                v62 = v61 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                    *(uint8_t *)v62 = 128;
                                }
                                v63 = v61 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                    *(uint8_t *)v63 = 128;
                                }
                                v64 = v61 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                    *(uint8_t *)v64 = 128;
                                }
                                v65 = v61 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                    *(uint8_t *)v65 = 128;
                                }
                                v66 = v61 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                    *(uint8_t *)v66 = 128;
                                }
                                v67 = v61 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                    *(uint8_t *)v67 = 128;
                                }
                                v68 = v61 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                    *(uint8_t *)v68 = 128;
                                }
                                v69 = v61 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                    *(uint8_t *)v69 = 128;
                                }
                                v70 = v61 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                    *(uint8_t *)v70 = 128;
                                }
                                v71 = v61 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                    *(uint8_t *)v71 = 128;
                                }
                                v72 = v61 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                    *(uint8_t *)v72 = 128;
                                }
                                v73 = v61 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                                    *(uint8_t *)v73 = 128;
                                }
                                v74 = v61 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                    *(uint8_t *)v74 = 128;
                                }
                                v75 = v61 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                                    *(uint8_t *)v75 = 128;
                                }
                                v76 = v61 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                    *(uint8_t *)v76 = 128;
                                }
                                v60 = v60 + 144;
                            } while (v59 != v60);
                            v57 = *(ptr_u *)v56;
                        }
                        *(uint32_u *)(v44 + 12) = 0;
                        if (v57 != NULL) {
                            sub_144d9c130(v57);
                        }
                        *(uint32_u *)v45 = 0;
                        *(uint64_u *)v56 = 0;
                        v50 = a1->f0x0_32;
                    continue_b57:
                        v49 = (v49 + 1) & (uint32_t)(v50 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b58:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 1936;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
