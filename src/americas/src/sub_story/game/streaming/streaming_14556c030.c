#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14556c030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_141a4a940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556c030(struct s_14556c030_0 *a1, uint8_t a2)
{
    bool v1, v42;
    uint32_t v2, v22, v24, v25, v26, v35, v37, v39, v40, v43, v44, v45, v48, v50, v51, v52, v53, v54,
        v55, v57, v58, v59, v61, v78, v79, v83, v86;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v34, *v36, *v41, *v46, *v49, *v56, *v72, *v73, *v75, *v76, *v77, *v81, *v85;
    uint64_t v4, v5, v27, v28, v29, v30, v31, v32, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v74, v80, v84;
    float v33;
    uint8_t v38;
    uint128_t v47, v82;

    v1 = a2 == 0;
    if (!v1) {
        v2 = a1->f0xf0_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0xf8_64;
            v4 = (uint64_t)v2 * 208;
            v5 = 0;
            for (;;) {
                v6 = v3 + v5;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v6 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v5 = v5 + 208;
                if (v4 == v5) break;
            }
        }
        a1->f0xf4_32 = 0;
    }
    v22 = a1->f0x90_32;
    v23 = (void *)a1->f0x98_64;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 1168 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 1168;
    v28 = (uint64_t)(v25 >> 4) * 1168 + (v25 & 0xf) * 72;
    if (v28 == v27) {
        return;
    }
    v29 = v27 + 16;
    v30 = v28 + 16;
    do {
        v31 = *(uint64_u *)&g_146df5b88;
        v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        *(uint64_u *)&g_146df5b88 = v32;
        v33 = (float)(int32_t)((uint32_t)v32 & 0x7fff) * 3.051851e-5f;
        if (v1) {
            v34 = (void *)a1->f0xf8_64;
            v35 = (uint32_t)sub_141a4a940(a1->f0xf0_32, v34, *(uint32_u *)(v23 + v30));
            if (v35 != -1) {
                *(float_u *)(v34 + (uint64_t)(v35 >> 4) * 208 + (uint64_t)(v35 & 0xf) * 12 + 20) = v33;
            }
        } else {
            v36 = v23 + v30;
            v37 = *(uint32_u *)v36;
            v38 = (uint8_t)v37 & 0x7f;
            v39 = v37 >> 7;
            for (;;) {
                v40 = a1->f0xf0_32;
                v41 = (void *)a1->f0xf8_64;
                v42 = v40 == 0;
                if (v42) {
                    v43 = 0;
                } else {
                    v44 = v40 - 1;
                    v45 = v44 & v39;
                    for (;;) {
                        v46 = v41 + (uint64_t)v45 * 208;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v47));
                        if (v48 != 0) {
                            v49 = v46 + 16;
                            v50 = (uint16_t)v48;
                            do {
                                if (*(uint32_u *)(v49 + (uint64_t)ctz32(v50) * 12) == v37) goto break_b36;
                                v51 = (v50 - 1) & v50;
                                v50 = v51;
                            } while (v50 != 0);
                        }
                        v52 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v52 == 0) goto continue_14556c48b;
                        v53 = a1->f0xf4_32;
                        if (v53 == v40 * 1392 / 100) {
                            v43 = v53;
                            break;
                        }
                        v54 = ctz32(v52);
                        v55 = (v45 << 4) | v54;
                        *(uint8_t *)(v46 + v54) = v38;
                        a1->f0xf4_32 = a1->f0xf4_32 + 1;
                        v56 = (void *)a1->f0xf8_64;
                        v57 = a1->f0xf0_32 << 4;
                        if (v55 != v57) {
                            v58 = v55;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 208 + (v58 & 0xf)))) break;
                                v59 = v58 + 1;
                                if (v57 == v59) {
                                    v58 = v57;
                                    break;
                                }
                                v58 = v59;
                            }
                        } else {
                            v58 = v55;
                        }
                        v60 = (uint64_t)v56 + (uint64_t)(v58 >> 4) * 208 + (uint64_t)(v58 & 0xf) * 12;
                        *(uint32_u *)(v60 + 16) = *(uint32_u *)v36;
                        *(float_u *)(v60 + 20) = v33;
                        *(uint32_u *)(v60 + 24) = 0;
                        goto break_b36;
                    continue_14556c48b:
                        v45 = (v45 + 1) & v44;
                    }
                }
                v61 = v43 << 1;
                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                v63 = (v62 >> 1) | v62;
                v64 = (v63 >> 2) | v63;
                v65 = (v64 >> 4) | v64;
                v66 = (v65 >> 8) | v65;
                v67 = ((v66 >> 16) | v66) + 1;
                v68 = (v67 >> 4) * 208;
                v69 = sub_144d9c140(16, v68);
                a1->f0xf8_64 = v69;
                a1->f0xf0_32 = (uint32_t)(v67 >> 4);
                v70 = 0;
                do {
                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v69 + v70) + 8) = 0x8080808080808080;
                    v70 = v70 + 208;
                } while (v68 != v70);
                if (!v42) {
                    v71 = (uint64_t)v40 * 208 + (uint64_t)v41;
                    v72 = v41;
                    do {
                        v73 = v72 + 16;
                        v74 = 0;
                        do {
                            v75 = v72 + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b24;
                            v76 = (void *)a1->f0xf8_64;
                            v77 = v73 + v74 * 12;
                            v78 = *(uint32_u *)v77;
                            v79 = a1->f0xf0_32 - 1;
                            v80 = (v78 >> 7) & v79;
                            for (;;) {
                                v81 = v76 + v80 * 208;
                                v82 = *(uint128_t *)v81;
                                v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                if (v83 != 0) break;
                                v80 = ((uint32_t)v80 + 1) & v79;
                            }
                            v84 = ctz32(v83);
                            *(uint8_t *)(v81 + v84) = (uint8_t)v78 & 0x7f;
                            v85 = v81 + v84 * 12;
                            *(uint32_u *)(v85 + 24) = *(uint32_u *)(v77 + 8);
                            *(uint64_u *)(v85 + 16) = *(uint64_u *)v77;
                            *(uint8_t *)v75 = 128;
                        continue_b24:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v72 = v72 + 208;
                    } while ((uint64_t)v72 != v71);
                }
                if (v41 != NULL) {
                    sub_144d9c130(v41);
                }
            }
        }
    break_b36:
        if (v25 == v24) {
            v86 = v24;
            goto continue_b41;
        }
        v86 = v25 + 1;
        for (;;) {
            if (v86 >= v24) {
                if (v86 == v24) {
                    v86 = v24;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v86 >> 4) * 1168 + (v86 & 0xf)))) break;
            v86 = v86 + 1;
        }
    continue_b41:
        v30 = (uint64_t)(v86 >> 4) * 1168 + (v86 & 0xf) * 72 + 16;
        v25 = v86;
    } while (v30 != v29);
    return;
}
