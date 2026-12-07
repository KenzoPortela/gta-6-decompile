#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141d100d0.h"

uint64_t sub_1404b52b0(struct s_1404b52b0_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v32, v35, v39, v42, v47, v48, v50, v51,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v68, v70, v71, v73, v74, v78, v79, v80, v81,
        v82, v83, v84, v92, v95, v97, v101, v103, v105, v109, v111, v113;
    uint64_t v2, v6, v8, v9, v25, v36, v37, v44, v65, v66, v67, v75, v76, v85, v86, v87, v88, v90, v94,
        v98, v99, v102, v106, v107;
    bool v4, v89, v91, v110, v115, v119;
    void *v11, *v15, *v18, *v21, *v26, *v28, *v30, *v34, *v38, *v43, *v46, *v49, *v55, *v69, *v96, *v100,
        *v104, *v108;
    uint128_t v12, v16, v23, v27, v52, v56, v72, v77;
    uint16_t v24, v29, v45;
    uint8_t v31, v33, v40, v41, v93;
    int64_t v112, v114, v116, v117, v118;
    uint8_t local_6a[2];
    uint8_t local_68[32];
    uint64_t local_48;

    *(uint16_u *)local_6a = a4;
    *(ptr_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3840_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x3850_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = v11 + (uint64_t)v14 * 784;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            v21 = v18 + v20 * 48;
                            if (*(uint32_u *)(v21 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v21 != (uint32_t)a2) goto continue_1404b545f;
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) goto break_b36;
                            v23 = *(uint128_t *)*(uint64_u *)&local_68[24];
                            v24 = *(uint16_u *)local_6a;
                            v25 = (v20 & 0xf) * 48 + ((uint64_t)v11 + (uint64_t)(v22 >> 4) * 784);
                            v26 = (void *)(v25 + 32);
                            v27 = *(uint128_t *)v26;
                            v28 = (void *)(v25 + 50);
                            v29 = *(uint16_u *)v28;
                            *(uint128_t *)v26 = v23;
                            *(uint16_u *)v28 = v24;
                            v30 = (void *)(v25 + 48);
                            v31 = *(uint8_t *)v30;
                            *(uint8_t *)v30 = v31 & 0xfe;
                            if ((v31 & 6) == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v32 = a1->f0x4_32;
                            v33 = v29 != 0 ? (uint32_t)(uint8_t)((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, v23)) & 7) != 0) << 3) | 4) : 6;
                            if (v32 == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v34 = (void *)a1->f0x8_64;
                            v35 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                            v36 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
                            v37 = 0;
                            do {
                                v38 = v34 + v37;
                                if (*(uint32_u *)v38 == (uint32_t)a2 && (v35 & *(uint8_t *)(v38 + 5)) != 0 && ((*(uint8_t *)(v38 + 4) >> 3) & v33) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v37 = v37 + 24;
                            } while (v36 != v37);
                            return sub_140465670((void *)a1 + 0x4070);
                        continue_1404b545f:
                            v39 = (v19 - 1) & v19;
                            v19 = v39;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b36:
            sub_141d100d0((void *)a1 + 0x3840, local_68, &local_48);
            v40 = *(uint8_t *)&local_68[16];
            v41 = v40;
            if (v40 == 1) {
                v42 = *(uint32_u *)&local_68[12];
                v43 = *(ptr_u *)&local_68[24];
                v44 = (v42 & 0xf) * 48 + ((uint64_t)(v42 >> 4) * 784 + *(uint64_u *)local_68);
                *(uint64_u *)(v44 + 16) = a2;
                v45 = *(uint16_u *)local_6a;
                *(uint128_t *)(v44 + 32) = *(uint128_t *)v43;
                *(uint16_u *)(v44 + 50) = v45;
                v46 = (void *)(v44 + 48);
                *(uint8_t *)v46 = *(uint8_t *)v46 & 0xc0;
            }
            v47 = a1->f0x880_32;
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = (void *)a1->f0x890_64;
                v50 = v47 - 1;
                v51 = v47 << 4;
                v52 = (uint8_t)a2 & 0x7f;
                v53 = (uint32_t)a2 >> 7;
                for (;;) {
                    v54 = v53 & v50;
                    v55 = v49 + (uint64_t)v54 * 144;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(v55 + ((uint64_t)v59 << 3) + 16) != (uint32_t)a2) goto continue_1404b564d;
                            v60 = v59 | (v54 << 4);
                            if (((v60 == v51) | (v60 == -1)) != 0) {
                                v48 = v51;
                                goto break_b52;
                            }
                            v61 = v60;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) {
                                    v48 = v61;
                                    goto break_b52;
                                }
                                v62 = v61 + 1;
                                v61 = v62;
                            } while (v51 != v61);
                            v48 = v51;
                            goto break_b52;
                        continue_1404b564d:
                            v63 = (v58 - 1) & v58;
                            v58 = v63;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                        v48 = v51;
                        break;
                    }
                    v53 = v54 + 1;
                }
            }
        break_b52:
            v64 = *(uint32_u *)&g_149aa4190;
            v65 = v48 & 0xf;
            v66 = (uint64_t)(v47 & 0xfffffff) * 144;
            v67 = (uint64_t)(v48 >> 4) * 144;
            if (v64 == 0) {
                v68 = 0;
            } else {
                v69 = *(ptr_u *)&g_149aa41a0;
                v70 = v64 - 1;
                *(uint8_t *)local_6a = v40;
                v71 = v64 << 4;
                v72 = (uint8_t)a2 & 0x7f;
                v73 = (uint32_t)a2 >> 7;
                for (;;) {
                    v74 = v73 & v70;
                    v75 = (uint64_t)v74 * 144;
                    v76 = (uint64_t)v69 + v75;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) != (uint32_t)a2) goto continue_1404b5736;
                            v81 = v80 | (v74 << 4);
                            if (((v81 == v71) | (v81 == -1)) != 0) {
                                v68 = v71;
                                v41 = *(uint8_t *)local_6a;
                                goto break_b67;
                            }
                            v41 = *(uint8_t *)local_6a;
                            v82 = v81;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) {
                                    v68 = v82;
                                    goto break_b67;
                                }
                                v83 = v82 + 1;
                                v82 = v83;
                            } while (v71 != v82);
                            v68 = v71;
                            goto break_b67;
                        continue_1404b5736:
                            v84 = (v79 - 1) & v79;
                            v79 = v84;
                        } while (v79 != 0);
                        v75 = v76;
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                        v68 = v71;
                        v41 = *(uint8_t *)local_6a;
                        break;
                    }
                    v73 = v74 + 1;
                }
            }
        break_b67:
            v85 = v68 & 0xf;
            v86 = v67 + (v65 << 3) + 16;
            v87 = v66 + 16;
            v88 = (uint64_t)(v68 >> 4) * 144 + (v85 << 3);
            v89 = v88 != (uint64_t)(v64 << 4) * 9;
            v90 = (v85 & 0xffffffffffffff00) | (uint8_t)v89;
            v91 = v41 == 0;
            if (!v91 && !v89) {
                v92 = *(uint32_u *)&local_68[12];
                v93 = v86 != v87;
                v94 = (v92 & 0xf) * 48 + ((uint64_t)(v92 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v94 = (*(uint8_t *)v94 & 0xf9) | (uint8_t)(((v88 & 0xffffffffffffff00) | v93) << 1);
                if ((v89 | v93) != 1) {
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v95 = a1->f0x4_32;
                if (v95 == 0) {
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v96 = (void *)a1->f0x8_64;
                v97 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                v98 = ((uint64_t)v95 << 3) + ((uint64_t)v95 << 4);
                v99 = 0;
                do {
                    v100 = v96 + v99;
                    if (*(uint32_u *)v100 != (uint32_t)a2) goto continue_b73;
                    if ((v97 & *(uint8_t *)(v100 + 5)) != 0 && (*(uint8_t *)(v100 + 4) & 0x30) != 0) {
                        sub_140437e10(a1, a2, 0);
                        return sub_140465670((void *)a1 + 0x4070);
                    }
                continue_b73:
                    v99 = v99 + 24;
                } while (v98 != v99);
                return sub_140465670((void *)a1 + 0x4070);
            }
            if (!v91) {
                v101 = *(uint32_u *)&local_68[12];
                v102 = (v101 & 0xf) * 48 + ((uint64_t)(v101 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v102 = (uint8_t)(v90 << 2) | ((*(uint8_t *)v102 & 0xf9) | ((v86 != v87) << 1));
            }
            if (((v86 == v87) & (v89 ^ 1)) != 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v103 = a1->f0x4_32;
            if (v103 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v104 = (void *)a1->f0x8_64;
            v105 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v106 = ((uint64_t)v103 << 3) + ((uint64_t)v103 << 4);
            v107 = 0;
            do {
                v108 = v104 + v107;
                if (*(uint32_u *)v108 != (uint32_t)a2) goto continue_b84;
                if ((v105 & *(uint8_t *)(v108 + 5)) != 0 && (*(uint8_t *)(v108 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b84:
                v107 = v107 + 24;
            } while (v106 != v107);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v109 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v110 = v1 == v109;
        if (v1 != v109) {
            v1 = v110 ? v2 : (uint64_t)v109;
            continue;
        }
        v111 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v112 = a1->f0x4080_64;
        v113 = v111;
        while (v113 != 0) {
            if (v112 < 4294967296) {
                pause();
                v112 = a1->f0x4080_64;
            } else {
                v114 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
                v115 = v112 == v114;
                v116 = v115 ? v112 : v114;
                if (v112 == v116) goto L_b16;
                v112 = v116;
            }
            v113 = v113 - 1;
        }
        v117 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v117;
            for (; v117 <= 4294967295; v117 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v118 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v117, (uint64_t)(v117 + -4294967296));
            v119 = v117 == v118;
            v117 = v119 ? v117 : v118;
        } while (*(uint64_u *)local_68 != (uint64_t)v117);
    L_b16:
        v1 = v2;
    }
}
