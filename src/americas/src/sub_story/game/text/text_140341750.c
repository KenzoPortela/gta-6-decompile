#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141d100d0.h"

void sub_140341750(struct s_140341750_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v16, v18, v19, v21, v31, v34, v38, v40, v45, v46, v48, v49,
        v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v64, v66, v67, v69, v70, v73, v74, v75, v76,
        v77, v78, v79, v83, v85, v87, v89, v94, v96, v98;
    bool v3, v82, v95, v100, v104;
    uint64_t v5, v7, v8, v24, v35, v36, v42, v84, v86, v90, v91, v93;
    void *v10, *v14, *v17, *v20, *v25, *v27, *v29, *v33, *v37, *v41, *v44, *v47, *v53, *v65, *v71, *v88,
        *v92;
    uint128_t v11, v15, v22, v26, v50, v54, v68, v72;
    uint16_t v23, v28, v43;
    uint8_t v30, v32, v39, v63, v80, v81;
    int64_t v97, v99, v101, v102, v103;
    uint16_t local_6a;
    uint8_t local_68[32];
    uint64_t local_48;

    local_6a = a4;
    *(ptr_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            local_48 = a2;
            v4 = a1->f0x3840_32;
            v5 = a2 >> 32;
            if (v4 != 0) {
                v6 = v4 - 1;
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v10 = (void *)a1->f0x3850_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = v10 + (uint64_t)v13 * 784;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            v20 = v17 + v19 * 48;
                            if (*(uint32_u *)(v20 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v20 != (uint32_t)a2) goto continue_1403418ff;
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) goto break_b28;
                            v22 = *(uint128_t *)*(uint64_u *)&local_68[24];
                            v23 = local_6a;
                            v24 = (v19 & 0xf) * 48 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 784);
                            v25 = (void *)(v24 + 32);
                            v26 = *(uint128_t *)v25;
                            v27 = (void *)(v24 + 50);
                            v28 = *(uint16_u *)v27;
                            *(uint128_t *)v25 = v22;
                            *(uint16_u *)v27 = v23;
                            v29 = (void *)(v24 + 48);
                            v30 = *(uint8_t *)v29;
                            *(uint8_t *)v29 = v30 & 0xfe;
                            if ((v30 & 6) == 0) {
                                sub_140465670((void *)a1 + 0x4070); return;
                            }
                            v31 = a1->f0x4_32;
                            v32 = v28 != 0 ? (uint32_t)(uint8_t)((((v_fcmp_une32x4(v26, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 3) | 4) : 6;
                            if (v31 == 0) {
                                sub_140465670((void *)a1 + 0x4070); return;
                            }
                            v33 = (void *)a1->f0x8_64;
                            v34 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                            v35 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
                            v36 = 0;
                            do {
                                v37 = v33 + v36;
                                if (*(uint32_u *)v37 == (uint32_t)a2 && (v34 & *(uint8_t *)(v37 + 5)) != 0 && ((*(uint8_t *)(v37 + 4) >> 3) & v32) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    sub_140465670((void *)a1 + 0x4070); return;
                                }
                                v36 = v36 + 24;
                            } while (v35 != v36);
                            sub_140465670((void *)a1 + 0x4070); return;
                        continue_1403418ff:
                            v38 = (v18 - 1) & v18;
                            v18 = v38;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b28:
            sub_141d100d0((void *)a1 + 0x3840, local_68, &local_48);
            v39 = *(uint8_t *)&local_68[16];
            if (v39 == 1) {
                v40 = *(uint32_u *)&local_68[12];
                v41 = *(ptr_u *)&local_68[24];
                v42 = (v40 & 0xf) * 48 + ((uint64_t)(v40 >> 4) * 784 + *(uint64_u *)local_68);
                *(uint64_u *)(v42 + 16) = a2;
                v43 = local_6a;
                *(uint128_t *)(v42 + 32) = *(uint128_t *)v41;
                *(uint16_u *)(v42 + 50) = v43;
                v44 = (void *)(v42 + 48);
                *(uint8_t *)v44 = *(uint8_t *)v44 & 0xc0;
            }
            v45 = a1->f0x880_32;
            if (v45 == 0) {
                v46 = 0;
            } else {
                v47 = (void *)a1->f0x890_64;
                v48 = v45 - 1;
                v49 = v45 << 4;
                v50 = (uint8_t)a2 & 0x7f;
                v51 = (uint32_t)a2 >> 7;
                for (;;) {
                    v52 = v51 & v48;
                    v53 = v47 + (uint64_t)v52 * 144;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v55 != 0) {
                        v56 = (uint16_t)v55;
                        do {
                            v57 = ctz32(v56);
                            if (*(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) != (uint32_t)a2) goto continue_140341a6d;
                            v58 = v57 | (v52 << 4);
                            if (((v58 == v49) | (v58 == -1)) != 0) {
                                v46 = v49;
                                goto break_b44;
                            }
                            v59 = v58;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v59 >> 4) * 144 + (v59 & 0xf)))) {
                                    v46 = v59;
                                    goto break_b44;
                                }
                                v60 = v59 + 1;
                                v59 = v60;
                            } while (v49 != v59);
                            v46 = v49;
                            goto break_b44;
                        continue_140341a6d:
                            v61 = (v56 - 1) & v56;
                            v56 = v61;
                        } while (v56 != 0);
                    }
                    if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                        v46 = v49;
                        break;
                    }
                    v51 = v52 + 1;
                }
            }
        break_b44:
            v62 = *(uint32_u *)&g_149aa4190;
            v63 = (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) != (uint64_t)(v45 << 4) * 9;
            if (v62 == 0) {
                v64 = 0;
            } else {
                v65 = *(ptr_u *)&g_149aa41a0;
                v66 = v62 - 1;
                v67 = v62 << 4;
                v68 = (uint8_t)a2 & 0x7f;
                v69 = (uint32_t)a2 >> 7;
                for (;;) {
                    v70 = v69 & v66;
                    v71 = v65 + (uint64_t)v70 * 144;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v73 != 0) {
                        v74 = (uint16_t)v73;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint32_u *)(v71 + ((uint64_t)v75 << 3) + 16) != (uint32_t)a2) goto continue_140341b5a;
                            v76 = v75 | (v70 << 4);
                            if (((v76 == v67) | (v76 == -1)) != 0) {
                                v64 = v67;
                                goto break_b58;
                            }
                            v77 = v76;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v77 >> 4) * 144 + (v77 & 0xf)))) {
                                    v64 = v77;
                                    goto break_b58;
                                }
                                v78 = v77 + 1;
                                v77 = v78;
                            } while (v67 != v77);
                            v64 = v67;
                            goto break_b58;
                        continue_140341b5a:
                            v79 = (v74 - 1) & v74;
                            v74 = v79;
                        } while (v74 != 0);
                    }
                    if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                        v64 = v67;
                        break;
                    }
                    v69 = v70 + 1;
                }
            }
        break_b58:
            v80 = (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) != (uint64_t)(v62 << 4) * 9;
            v81 = v63 | v80;
            v82 = v39 == 0;
            if (!v82 && v81 == 0) {
                v83 = *(uint32_u *)&local_68[12];
                v84 = (v83 & 0xf) * 48 + ((uint64_t)(v83 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v84 = *(uint8_t *)v84 & 0xf9;
                sub_140465670((void *)a1 + 0x4070); return;
            }
            if (!v82) {
                v85 = *(uint32_u *)&local_68[12];
                v86 = (v85 & 0xf) * 48 + ((uint64_t)(v85 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v86 = (v80 << 2) | ((*(uint8_t *)v86 & 0xf9) | (v63 << 1));
            }
            if (v81 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v87 = a1->f0x4_32;
            if (v87 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v88 = (void *)a1->f0x8_64;
            v89 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v90 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4);
            v91 = 0;
            do {
                v92 = v88 + v91;
                if (*(uint32_u *)v92 != (uint32_t)a2) goto continue_b77;
                if ((v89 & *(uint8_t *)(v92 + 5)) != 0 && (*(uint8_t *)(v92 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    sub_140465670((void *)a1 + 0x4070); return;
                }
            continue_b77:
                v91 = v91 + 24;
            } while (v90 != v91);
            sub_140465670((void *)a1 + 0x4070); return;
        }
        v93 = v1;
        v94 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v95 = v1 == v94;
        if (v1 != v94) {
            v1 = v95 ? v93 : (uint64_t)v94;
            continue;
        }
        v96 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v97 = a1->f0x4080_64;
        v98 = v96;
        while (v98 != 0) {
            if (v97 < 4294967296) {
                pause();
                v97 = a1->f0x4080_64;
            } else {
                v99 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                v100 = v97 == v99;
                v101 = v100 ? v97 : v99;
                if (v97 == v101) goto L_b16;
                v97 = v101;
            }
            v98 = v98 - 1;
        }
        v102 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v102;
            for (; v102 <= 4294967295; v102 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v103 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
            v104 = v102 == v103;
            v102 = v104 ? v102 : v103;
        } while (*(uint64_u *)local_68 != (uint64_t)v102);
    L_b16:
        v1 = v93;
    }
}
