#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"

uint64_t sub_14017c310(struct s_14017c310_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v34, v36, v40, v43, v48, v49, v51, v52,
        v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v69, v71, v72, v74, v75, v79, v80, v81, v82,
        v83, v84, v85, v90, v92, v94, v98, v100, v102;
    uint64_t v2, v6, v8, v9, v23, v26, v37, v38, v45, v66, v67, v68, v76, v77, v86, v87, v88, v89, v91,
        v95, v96;
    bool v4, v99, v104, v108;
    void *v11, *v15, *v18, *v21, *v27, *v29, *v31, *v35, *v39, *v44, *v47, *v50, *v56, *v70, *v93, *v97;
    uint128_t v12, v16, v53, v57, v73, v78;
    float v24, v30;
    uint16_t v25, v32, v46;
    uint8_t v28, v33, v41, v42;
    int64_t v101, v103, v105, v106, v107;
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
            v5 = a1->f0x2570_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x2580_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = v11 + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            v21 = v18 + (v20 << 4);
                            if (*(uint32_u *)(v21 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v21 != (uint32_t)a2) goto continue_14017c4be;
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) goto break_b30;
                            v23 = v22 >> 4;
                            v24 = *(float_u *)*(uint64_u *)&local_68[24];
                            v25 = *(uint16_u *)local_6a;
                            v26 = ((v20 & 0xf) << 4) + ((uint64_t)v11 + v23 * 272);
                            v27 = (void *)(v26 + 28);
                            v28 = *(uint8_t *)v27;
                            v29 = (void *)(v26 + 24);
                            v30 = *(float_u *)v29;
                            v31 = (void *)(v26 + 30);
                            v32 = *(uint16_u *)v31;
                            *(float_u *)v29 = v24;
                            *(uint16_u *)v31 = v25;
                            *(uint8_t *)v27 = v28 & 0xfe;
                            if (v32 == 0) {
                                v33 = 6;
                            } else if (v30 != v24) {
                                v33 = 12;
                            } else {
                                v33 = 4;
                            }
                            if ((v28 & 6) == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v34 = a1->f0x4_32;
                            if (v34 == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v35 = (void *)a1->f0x8_64;
                            v36 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                            v37 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
                            v38 = 0;
                            do {
                                v39 = v35 + v38;
                                if (*(uint32_u *)v39 == (uint32_t)a2 && (v36 & *(uint8_t *)(v39 + 5)) != 0 && ((*(uint8_t *)(v39 + 4) >> 3) & v33) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v38 = v38 + 24;
                            } while (v37 != v38);
                            return sub_140465670((void *)a1 + 0x4070);
                        continue_14017c4be:
                            v40 = (v19 - 1) & v19;
                            v19 = v40;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b30:
            sub_1431bd710((void *)a1 + 9584, local_68, &local_48);
            v41 = *(uint8_t *)&local_68[16];
            v42 = v41;
            if (v41 == 1) {
                v43 = *(uint32_u *)&local_68[12];
                v44 = *(ptr_u *)&local_68[24];
                v45 = ((v43 & 0xf) << 4) + ((uint64_t)(v43 >> 4) * 272 + *(uint64_u *)local_68);
                *(uint64_u *)(v45 + 16) = a2;
                v46 = *(uint16_u *)local_6a;
                *(uint32_u *)(v45 + 24) = *(uint32_u *)v44;
                *(uint16_u *)(v45 + 30) = v46;
                v47 = (void *)(v45 + 28);
                *(uint8_t *)v47 = *(uint8_t *)v47 & 0xc0;
            }
            v48 = a1->f0x880_32;
            if (v48 == 0) {
                v49 = 0;
            } else {
                v50 = (void *)a1->f0x890_64;
                v51 = v48 - 1;
                v52 = v48 << 4;
                v53 = (uint8_t)a2 & 0x7f;
                v54 = (uint32_t)a2 >> 7;
                for (;;) {
                    v55 = v54 & v51;
                    v56 = v50 + (uint64_t)v55 * 144;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = (uint16_t)v58;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(v56 + ((uint64_t)v60 << 3) + 16) != (uint32_t)a2) goto continue_14017c615;
                            v61 = v60 | (v55 << 4);
                            if (((v61 == v52) | (v61 == -1)) != 0) {
                                v49 = v52;
                                goto break_b47;
                            }
                            v62 = v61;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v62 >> 4) * 144 + (v62 & 0xf)))) {
                                    v49 = v62;
                                    goto break_b47;
                                }
                                v63 = v62 + 1;
                                v62 = v63;
                            } while (v52 != v62);
                            v49 = v52;
                            goto break_b47;
                        continue_14017c615:
                            v64 = (v59 - 1) & v59;
                            v59 = v64;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) {
                        v49 = v52;
                        break;
                    }
                    v54 = v55 + 1;
                }
            }
        break_b47:
            v65 = *(uint32_u *)&g_149aa4190;
            v66 = v49 & 0xf;
            v67 = (uint64_t)(v48 & 0xfffffff) * 144;
            v68 = (uint64_t)(v49 >> 4) * 144;
            if (v65 == 0) {
                v69 = 0;
            } else {
                v70 = *(ptr_u *)&g_149aa41a0;
                v71 = v65 - 1;
                *(uint8_t *)local_6a = v41;
                v72 = v65 << 4;
                v73 = (uint8_t)a2 & 0x7f;
                v74 = (uint32_t)a2 >> 7;
                for (;;) {
                    v75 = v74 & v71;
                    v76 = (uint64_t)v75 * 144;
                    v77 = (uint64_t)v70 + v76;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = (uint16_t)v79;
                        do {
                            v81 = ctz32(v80);
                            if (*(uint32_u *)(v77 + ((uint64_t)v81 << 3) + 16) != (uint32_t)a2) goto continue_14017c705;
                            v82 = v81 | (v75 << 4);
                            if (((v82 == v72) | (v82 == -1)) != 0) {
                                v69 = v72;
                                v42 = *(uint8_t *)local_6a;
                                goto break_b62;
                            }
                            v42 = *(uint8_t *)local_6a;
                            v83 = v82;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) {
                                    v69 = v83;
                                    goto break_b62;
                                }
                                v84 = v83 + 1;
                                v83 = v84;
                            } while (v72 != v83);
                            v69 = v72;
                            goto break_b62;
                        continue_14017c705:
                            v85 = (v80 - 1) & v80;
                            v80 = v85;
                        } while (v80 != 0);
                        v76 = v77;
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                        v69 = v72;
                        v42 = *(uint8_t *)local_6a;
                        break;
                    }
                    v74 = v75 + 1;
                }
            }
        break_b62:
            v86 = v68 + (v66 << 3) + 16;
            v87 = v67 + 16;
            v88 = (uint64_t)(v65 & 0xfffffff) * 144 + 16;
            v89 = (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 16;
            if (v42 != 0) {
                v90 = *(uint32_u *)&local_68[12];
                v91 = ((v90 & 0xf) << 4) + ((uint64_t)(v90 >> 4) * 272 + *(uint64_u *)local_68) + 28;
                *(uint8_t *)v91 = ((v89 != v88) << 2) | ((*(uint8_t *)v91 & 0xf9) | ((v86 != v87) << 1));
            }
            if (v86 == v87 && v89 == v88) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v92 = a1->f0x4_32;
            if (v92 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v93 = (void *)a1->f0x8_64;
            v94 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v95 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 4);
            v96 = 0;
            do {
                v97 = v93 + v96;
                if (*(uint32_u *)v97 != (uint32_t)a2) goto continue_b70;
                if ((v94 & *(uint8_t *)(v97 + 5)) != 0 && (*(uint8_t *)(v97 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
            continue_b70:
                v96 = v96 + 24;
            } while (v95 != v96);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v98 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v99 = v1 == v98;
        if (v1 != v98) {
            v1 = v99 ? v2 : (uint64_t)v98;
            continue;
        }
        v100 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v101 = a1->f0x4080_64;
        v102 = v100;
        while (v102 != 0) {
            if (v101 < 4294967296) {
                pause();
                v101 = a1->f0x4080_64;
            } else {
                v103 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                v104 = v101 == v103;
                v105 = v104 ? v101 : v103;
                if (v101 == v105) goto L_b16;
                v101 = v105;
            }
            v102 = v102 - 1;
        }
        v106 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v106;
            for (; v106 <= 4294967295; v106 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v107 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
            v108 = v106 == v107;
            v106 = v108 ? v106 : v107;
        } while (*(uint64_u *)local_68 != (uint64_t)v106);
    L_b16:
        v1 = v2;
    }
}
