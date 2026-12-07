#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145503bf0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/audio/audio_141208390.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"

void sub_145503bf0(struct s_145503bf0_0 *a1)
{
    uint32_t v1, v21, v44, v47, v49, v50, v51, v52, v53, v58, v59, v60, v63, v64, v65, v66, v67, v68,
        v69, v70, v72, v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v93,
        v94, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v43, *v57, *v61, *v74, *v77, *v86, *v92, *v95;
    uint64_t v3, v4, v23, v24, v41, v42, v45, v46, v48, v55, v106;
    uint8_t v54, v71;
    uint128_t v56, v62, v78, v96;

    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x8c_32 = 0;
    v21 = a1->f0x98_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0xa0_64;
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
        } while (v23 != v24);
    }
    a1->f0x9c_32 = 0;
    if (a1->f0x60_16 == 0) {
        return;
    }
    v41 = 0;
    do {
        v42 = a1->f0x58_64 + v41 * 248;
        if (*(uint8_t *)(v42 + 241) != 1) goto continue_b118;
        v43 = (void *)(v42 + 192);
        v44 = *(uint32_u *)v43;
        if (v44 == 0) goto continue_b118;
        v45 = sub_141208390(a1, v41, v44);
        if (*(uint32_u *)v43 == 0) goto continue_b118;
        v46 = 0;
        do {
            v47 = (uint32_t)v45 + v46;
            v48 = sub_144fc21d0(*(uint32_u *)(*(uint64_u *)(v42 + 200) + (v46 << 2)) + *(uint64_u *)(v42 + 208), 0);
            v49 = a1->f0x88_32;
            v50 = (((uint32_t)v48 >> 16) ^ (uint32_t)v48) * 0x85ebca6b;
            v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
            v52 = (v51 >> 16) ^ v51;
            v53 = v52 >> 7;
            v54 = (uint8_t)v52 & 0x7f;
            if (v49 == 0) {
                v55 = v49;
                v56 = v_shuffle8x16((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v57 = (void *)a1->f0x90_64;
                v58 = v49 - 1;
                v56 = v_shuffle8x16((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v59 = v53;
                for (;;) {
                    v60 = v59 & v58;
                    v61 = v57 + (uint64_t)v60 * 144;
                    v62 = *(uint128_t *)v61;
                    v63 = movemask8x16(v_eq8x16(v62, v56));
                    if (v63 != 0) {
                        v64 = (uint16_t)v63;
                        do {
                            v65 = ctz32(v64);
                            if (*(uint32_u *)(v61 + ((uint64_t)v65 << 3) + 16) != (uint32_t)v48) goto continue_145503f37;
                            if ((v65 | (v60 << 4)) == -1) {
                                v55 = v49;
                                goto break_b85;
                            }
                            if (v41 == 0) goto continue_b90;
                            v66 = (uint32_t)sub_145504250(a1, (uint32_t)v48);
                            v67 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                            v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                            v69 = (v68 >> 16) ^ v68;
                            v70 = v69 >> 7;
                            v71 = (uint8_t)v69 & 0x7f;
                            for (;;) {
                                v72 = a1->f0x98_32;
                                if (v72 == 0) {
                                    v73 = 0;
                                } else {
                                    v74 = (void *)a1->f0xa0_64;
                                    v75 = v72 - 1;
                                    v76 = v75 & v70;
                                    for (;;) {
                                        v77 = v74 + (uint64_t)v76 * 144;
                                        v78 = *(uint128_t *)v77;
                                        v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v79 != 0) {
                                            v80 = (uint16_t)v79;
                                            do {
                                                if (*(uint32_u *)(v77 + ((uint64_t)ctz32(v80) << 3) + 16) == v47) goto continue_b90;
                                                v81 = (v80 - 1) & v80;
                                                v80 = v81;
                                            } while (v80 != 0);
                                        }
                                        v82 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                        if (v82 == 0) goto continue_1455041de;
                                        v83 = a1->f0x9c_32;
                                        if (v83 == v72 * 1392 / 100) {
                                            v73 = v83;
                                            break;
                                        }
                                        v84 = ctz32(v82);
                                        *(uint8_t *)(v77 + v84) = v71;
                                        a1->f0x9c_32 = a1->f0x9c_32 + 1;
                                        v85 = (v76 << 4) | v84;
                                        v86 = (void *)a1->f0xa0_64;
                                        v87 = a1->f0x98_32 << 4;
                                        if (v85 == v87) {
                                            v88 = v85;
                                        } else {
                                            v88 = v85;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v86 + (uint64_t)(v88 >> 4) * 144 + (v88 & 0xf)))) break;
                                                v89 = v88 + 1;
                                                if (v87 == v89) {
                                                    v88 = v87;
                                                    break;
                                                }
                                                v88 = v89;
                                            }
                                        }
                                        v48 = v47;
                                        goto L_b111;
                                    continue_1455041de:
                                        v76 = (v76 + 1) & v75;
                                    }
                                }
                                sub_1454d35e0((void *)a1 + 152, v73 << 1);
                            }
                        continue_145503f37:
                            v90 = (v64 - 1) & v64;
                            v64 = v90;
                        } while (v64 != 0);
                    }
                    if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                        v55 = v49;
                        break;
                    }
                    v59 = v60 + 1;
                }
            }
            for (;;) {
            break_b85:
                if ((uint32_t)v55 == 0) {
                    v91 = 0;
                } else {
                    v92 = (void *)a1->f0x90_64;
                    v93 = v55 - 1;
                    v94 = v93 & v53;
                    for (;;) {
                        v95 = v92 + (uint64_t)v94 * 144;
                        v96 = *(uint128_t *)v95;
                        v97 = movemask8x16(v_eq8x16(v96, v56));
                        if (v97 != 0) {
                            v98 = (uint16_t)v97;
                            do {
                                if (*(uint32_u *)(v95 + ((uint64_t)ctz32(v98) << 3) + 16) == (uint32_t)v48) goto continue_b90;
                                v99 = (v98 - 1) & v98;
                                v98 = v99;
                            } while (v98 != 0);
                        }
                        v100 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                        if (v100 == 0) goto continue_1455041c2;
                        v101 = a1->f0x8c_32;
                        if (v101 == (uint32_t)v55 * 1392 / 100) {
                            v91 = v101;
                            break;
                        }
                        v102 = ctz32(v100);
                        *(uint8_t *)(v95 + v102) = v54;
                        a1->f0x8c_32 = a1->f0x8c_32 + 1;
                        v103 = (v94 << 4) | v102;
                        v86 = (void *)a1->f0x90_64;
                        v104 = a1->f0x88_32 << 4;
                        if (v103 == v104) {
                            v88 = v103;
                        } else {
                            v88 = v103;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v86 + (uint64_t)(v88 >> 4) * 144 + (v88 & 0xf)))) break;
                                v105 = v88 + 1;
                                if (v104 == v105) {
                                    v88 = v104;
                                    break;
                                }
                                v88 = v105;
                            }
                        }
                        v66 = v47;
                        goto L_b111;
                    continue_1455041c2:
                        v94 = (v94 + 1) & v93;
                    }
                }
                sub_1454d35e0((void *)a1 + 136, v91 << 1);
                v55 = a1->f0x88_32;
                v48 = (uint32_t)v48;
            }
        L_b111:
            v106 = (uint64_t)(v88 >> 4) * 144 + (uint64_t)v86 + ((uint64_t)(v88 & 0xf) << 3);
            *(uint32_u *)(v106 + 16) = v48;
            *(uint32_u *)(v106 + 20) = v66;
        continue_b90:
            v46 = v46 + 1;
        } while (v46 < *(uint32_u *)v43);
    continue_b118:
        v41 = v41 + 1;
    } while (v41 < a1->f0x60_16);
    return;
}
