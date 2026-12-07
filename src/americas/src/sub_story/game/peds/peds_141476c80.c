#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141476c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141564910.h"

uint64_t sub_141476c80(struct s_141476c80_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v32, v35, v39, v41, v46, v47, v49, v50,
        v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v67, v69, v70, v72, v73, v76, v77, v78, v79,
        v80, v81, v82, v87, v89, v91, v95, v97, v99;
    uint64_t v2, v6, v8, v9, v24, v25, v29, v36, v37, v44, v64, v65, v66, v83, v84, v85, v86, v88, v90,
        v93;
    bool v4, v96, v101, v105;
    void *v11, *v15, *v18, *v21, *v26, *v28, *v30, *v34, *v38, *v42, *v45, *v48, *v54, *v68, *v74, *v92,
        *v94;
    uint128_t v12, v16, v51, v55, v71, v75;
    uint16_t v23, v27, v43;
    uint8_t v31, v33, v40;
    int64_t v98, v100, v102, v103, v104;
    uint16_t local_72;
    uint8_t local_70[40];
    uint64_t local_48;

    local_72 = a4;
    *(ptr_u *)&local_70[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3690_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x36a0_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = v11 + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = v18 + (uint64_t)v20 * 24;
                            if (*(uint32_u *)(v21 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                                v22 = (v14 << 4) | v20;
                                if (v22 == -1) goto break_b36;
                                v23 = local_72;
                                v24 = *(uint64_u *)*(uint64_u *)&local_70[24];
                                v25 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                                v26 = (void *)(v25 + 34);
                                v27 = *(uint16_u *)v26;
                                v28 = (void *)(v25 + 24);
                                v29 = *(uint64_u *)v28;
                                *(uint64_u *)v28 = v24;
                                *(uint16_u *)v26 = v23;
                                v30 = (void *)(v25 + 32);
                                v31 = *(uint8_t *)v30;
                                *(uint8_t *)v30 = v31 & 0xfe;
                                if ((v31 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v32 = a1->f0x4_32;
                                v33 = v27 != 0 ? (uint32_t)(uint8_t)(((v29 != v24) << 3) | 4) : 6;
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
                            }
                            v39 = (v19 - 1) & v19;
                            if (v39 == 0) break;
                            v19 = v39;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b36:
            *(uint64_u *)&local_70[32] = v6;
            sub_141564910((void *)a1 + 0x3690, local_70, &local_48);
            v40 = *(uint8_t *)&local_70[16];
            if (v40 == 1) {
                v41 = *(uint32_u *)&local_70[12];
                v42 = *(ptr_u *)&local_70[24];
                v43 = local_72;
                v44 = (uint64_t)(v41 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v41 & 0xf) * 24;
                *(uint64_u *)(v44 + 16) = a2;
                *(uint64_u *)(v44 + 24) = *(uint64_u *)v42;
                *(uint16_u *)(v44 + 34) = v43;
                v45 = (void *)(v44 + 32);
                *(uint8_t *)v45 = *(uint8_t *)v45 & 0xc0;
            }
            v46 = a1->f0x880_32;
            if (v46 == 0) {
                v47 = 0;
            } else {
                v48 = (void *)a1->f0x890_64;
                v49 = v46 - 1;
                v50 = v46 << 4;
                v51 = (uint8_t)a2 & 0x7f;
                v52 = (uint32_t)a2 >> 7;
                for (;;) {
                    v53 = v52 & v49;
                    v54 = v48 + (uint64_t)v53 * 144;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = (uint16_t)v56;
                        do {
                            v58 = ctz32(v57);
                            if (*(uint32_u *)(v54 + ((uint64_t)v58 << 3) + 16) != (uint32_t)a2) goto continue_141476ff1;
                            v59 = v58 | (v53 << 4);
                            if (((v59 == v50) | (v59 == -1)) != 0) {
                                v47 = v50;
                                goto break_b52;
                            }
                            v60 = v59;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                                    v47 = v60;
                                    goto break_b52;
                                }
                                v61 = v60 + 1;
                                v60 = v61;
                            } while (v50 != v60);
                            v47 = v50;
                            goto break_b52;
                        continue_141476ff1:
                            v62 = (v57 - 1) & v57;
                            v57 = v62;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                        v47 = v50;
                        break;
                    }
                    v52 = v53 + 1;
                }
            }
        break_b52:
            v63 = *(uint32_u *)&g_149aa4190;
            v64 = v47 & 0xf;
            v65 = (uint64_t)(v46 & 0xfffffff) * 144;
            v66 = (uint64_t)(v47 >> 4) * 144;
            if (v63 == 0) {
                v67 = 0;
            } else {
                v68 = *(ptr_u *)&g_149aa41a0;
                v69 = v63 - 1;
                v70 = v63 << 4;
                v71 = (uint8_t)a2 & 0x7f;
                v72 = (uint32_t)a2 >> 7;
                for (;;) {
                    v73 = v72 & v69;
                    v74 = v68 + (uint64_t)v73 * 144;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(v74 + ((uint64_t)v78 << 3) + 16) != (uint32_t)a2) goto continue_1414770d8;
                            v79 = v78 | (v73 << 4);
                            if (((v79 == v70) | (v79 == -1)) != 0) {
                                v67 = v70;
                                goto L_b62;
                            }
                            v80 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                                    v67 = v80;
                                    goto L_b62;
                                }
                                v81 = v80 + 1;
                                v80 = v81;
                            } while (v70 != v80);
                            v67 = v70;
                            goto L_b62;
                        continue_1414770d8:
                            v82 = (v77 - 1) & v77;
                            v77 = v82;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                    v72 = v73 + 1;
                }
                v67 = v70;
            }
        L_b62:
            v83 = v66 + (v64 << 3) + 16;
            v84 = v65 + 16;
            v85 = (uint64_t)(v63 & 0xfffffff) * 144 + 16;
            v86 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 16;
            if (v40 != 0) {
                v87 = *(uint32_u *)&local_70[12];
                v88 = (uint64_t)(v87 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v87 & 0xf) * 24 + 32;
                *(uint8_t *)v88 = ((v86 != v85) << 2) | ((*(uint8_t *)v88 & 0xf9) | ((v83 != v84) << 1));
            }
            if (v83 == v84 && v86 == v85) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v89 = a1->f0x4_32;
            if (v89 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v90 = ((uint64_t)v89 << 3) + ((uint64_t)v89 << 4);
            v91 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_70[32] & 0x1f);
            v92 = (void *)a1->f0x8_64;
            v93 = 0;
            do {
                v94 = v92 + v93;
                if (*(uint32_u *)v94 != (uint32_t)a2) goto continue_b75;
                if ((v91 & *(uint8_t *)(v94 + 5)) != 0 && (*(uint8_t *)(v94 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b75:
                v93 = v93 + 24;
            } while (v90 != v93);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v95 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v96 = v1 == v95;
        if (v1 != v95) {
            v1 = v96 ? v2 : (uint64_t)v95;
            continue;
        }
        v97 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v98 = a1->f0x4080_64;
        v99 = v97;
        while (v99 != 0) {
            if (v98 < 4294967296) {
                pause();
                v98 = a1->f0x4080_64;
            } else {
                v100 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                v101 = v98 == v100;
                v102 = v101 ? v98 : v100;
                if (v98 == v102) {
                    v1 = v2;
                    goto continue_b1;
                }
                v98 = v102;
            }
            v99 = v99 - 1;
        }
        v103 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_70 = v103;
            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_70) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v104 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
            v105 = v103 == v104;
            v103 = v105 ? v103 : v104;
        } while (*(uint64_u *)local_70 != (uint64_t)v103);
        v1 = v2;
    }
}
