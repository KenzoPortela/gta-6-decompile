#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/14079db70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451b7f50.h"

int32_t sub_1402efcb0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v16, v17, v19, v21, v24, v25, v28, v29, v30, v31, v32,
        v33, v40, v45, v46, v49, v50, v53, v54, v55, v56, v57, v58, v59, v66, v71, v72, v73, v77, v80,
        v81, v86, v88, v89, v94, v95, v99, v101, v103;
    bool v3, v100, v105, v109;
    void *v5, *v14, *v15, *v26, *v35, *v37, *v41, *v51, *v61, *v63, *v67, *v79, *v85, *v93;
    uint64_t v9, v18, v20, v22, v34, v38, v39, v42, v43, v44, v47, v60, v64, v65, v68, v69, v70, v76,
        v78, v82, v83, v87, v90, v98;
    int64_t v10, v96, v102, v104, v106, v107, v108;
    struct s_1402efcb0_32 *v12;
    uint128_t v23, v27, v48, v52;
    int32_t v36, v62, v91;
    struct s_1402efcb0_33 *v74;
    struct s_1402efcb0_34 *v75;
    struct s_1402efcb0_35 *v84;
    struct s_1402efcb0_36 *v92;
    struct s_1402efcb0_37 *v97;
    uint8_t local_198[168];
    uint8_t local_f0[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint64_u *)&local_198[104] = a3;
    *(uint64_u *)&local_198[96] = a2;
    v1 = *(uint32_u *)&g_149e56968;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e56968;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e56968 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e56948;
            v5 = *(ptr_u *)&g_149e56950;
            *(ptr_u *)&local_198[112] = a1;
            *(uint64_u *)local_f0 = 8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)v6 * 9;
            v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
            if ((uint64_t)v10 == v9) {
                v11 = 0;
                sub_140323580(&g_149e56968);
                return v11;
            }
            v12 = *(ptr_u *)&local_198[112];
            *(uint32_u *)&local_198[44] = 0;
            *(uint64_u *)&local_198[48] = 0;
            *(ptr_u *)&local_198[72] = v5;
            *(uint64_u *)&local_198[160] = v9 + 16;
            v13 = v12->f0xd0_32;
            v14 = (void *)v12->f0xd8_64;
            v15 = (void *)v12->f0xc8_64;
            *(uint64_u *)&local_198[152] = v13;
            *(ptr_u *)&local_198[64] = v14;
            *(ptr_u *)&local_198[56] = v15;
            *(uint32_u *)&local_198[92] = v13 - 1;
            v16 = v13 << 4;
            *(uint32_u *)&local_198[40] = v16;
            *(uint64_u *)&local_198[144] = ((uint64_t)v13 & 0xfffffff) * 400 + 16;
            v17 = v12->f0xc0_32;
            *(uint64_u *)&local_198[136] = v17;
            *(uint32_u *)&local_198[88] = v17 - 1;
            *(uint32_u *)&local_198[36] = v17 << 4;
            v18 = *(uint64_u *)*(uint64_u *)&local_198[104];
            *(uint64_u *)&local_198[128] = ((uint64_t)v17 & 0xfffffff) * 400 + 16;
            *(uint64_u *)&local_198[120] = v18;
            v19 = v16;
            v20 = v10 + 16;
            do {
                v21 = v19;
                if (*(uint32_u *)&local_198[152] != 0) {
                    v22 = *(uint64_u *)(v5 + v20);
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = (uint32_t)v22 >> 7;
                    for (;;) {
                        v25 = v24 & *(uint32_u *)&local_198[92];
                        v26 = v14 + (uint64_t)v25 * 400;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v10 = (uint16_t)v28;
                            for (;;) {
                                v29 = ctz32((uint32_t)v10);
                                if (*(uint64_u *)(v26 + 16 + (uint64_t)v29 * 24) != v22) goto continue_1402eff7d;
                                v30 = v29 | (v25 << 4);
                                if (((v30 == v19) | (v30 == -1)) != 0) goto L_b36;
                                v31 = v30;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                                        v21 = v31;
                                        goto L_b36;
                                    }
                                    v32 = v31 + 1;
                                    v31 = v32;
                                } while (v19 != v31);
                                goto L_b36;
                            continue_1402eff7d:
                                v33 = ((uint32_t)v10 - 1) & (uint32_t)v10;
                                if (v33 != 0) {
                                    v10 = v33;
                                } else {
                                    v10 = v33;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                }
            L_b36:
                v34 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24 + 16;
                if (v34 != *(uint64_u *)&local_198[144]) {
                    *(uint64_u *)&local_198[80] = v20;
                    v35 = v14 + v34;
                    v36 = *(uint32_u *)(v35 + 12) - 1;
                    if (v36 < 0) {
                        v20 = *(uint64_u *)&local_198[80];
                    } else {
                        v37 = *(ptr_u *)(v35 + 16);
                        v38 = 0;
                        v39 = (uint32_t)v36;
                        for (;;) {
                            v40 = (uint32_t)(v38 + v39) >> 1;
                            v41 = v37 + ((uint64_t)v40 << 5);
                            v42 = *(uint64_u *)v41;
                            local_88 = v18;
                            local_78 = v42;
                            if ((uint8_t)sub_1451b8410(&local_78, &local_88) != 0) break;
                            v10 = (uint32_t)(v18 >> 32);
                            if ((uint8_t)sub_1451b83f0((uint32_t)v42, (uint32_t)(v42 >> 32), *(uint64_u *)&local_198[120], (uint32_t)(v18 >> 32)) != 0) {
                                v38 = v40 + 1;
                            } else {
                                v39 = v40 - 1;
                            }
                            if ((int32_t)v38 > (int32_t)v39) {
                                v5 = *(ptr_u *)&local_198[72];
                                v15 = *(ptr_u *)&local_198[56];
                                v14 = *(ptr_u *)&local_198[64];
                                v19 = *(uint32_u *)&local_198[40];
                                v20 = *(uint64_u *)&local_198[80];
                                goto L_b49;
                            }
                        }
                        v43 = *(uint64_u *)&local_198[48];
                        v5 = *(ptr_u *)&local_198[72];
                        v19 = *(uint32_u *)&local_198[40];
                        v15 = *(ptr_u *)&local_198[56];
                        v20 = *(uint64_u *)&local_198[80];
                        if ((uint32_t)v43 == 8) {
                            v44 = 8;
                        } else {
                            v45 = v43 + 1;
                            *(uint32_u *)&local_f0[4] = v45;
                            *(ptr_u *)(local_198 + ((uint64_t)(uint32_t)v43 << 3) + 176) = v41;
                            *(uint32_u *)&local_198[44] = v45;
                            v44 = v45;
                        }
                        v14 = *(ptr_u *)&local_198[64];
                        *(uint64_u *)&local_198[48] = v44;
                    }
                }
            L_b49:
                if (*(uint32_u *)&local_198[136] == 0) {
                    v46 = *(uint32_u *)&local_198[36];
                } else {
                    v47 = *(uint64_u *)(v5 + v20);
                    v48 = (uint8_t)v47 & 0x7f;
                    v49 = (uint32_t)v47 >> 7;
                    for (;;) {
                        v50 = v49 & *(uint32_u *)&local_198[88];
                        v51 = v15 + (uint64_t)v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v53 != 0) {
                            v10 = (uint16_t)v53;
                            for (;;) {
                                v54 = ctz32((uint32_t)v10);
                                if (*(uint64_u *)(v51 + 16 + (uint64_t)v54 * 24) != v47) goto continue_1402f0142;
                                v55 = *(uint32_u *)&local_198[36];
                                v56 = v54 | (v50 << 4);
                                if (((v56 == v55) | (v56 == -1)) != 0) {
                                    v46 = v55;
                                    goto L_b61;
                                }
                                v57 = v56;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) {
                                        v46 = v57;
                                        goto L_b61;
                                    }
                                    v58 = v57 + 1;
                                    v57 = v58;
                                } while (*(uint32_u *)&local_198[36] != v57);
                                v46 = *(uint32_u *)&local_198[36];
                                goto L_b61;
                            continue_1402f0142:
                                v59 = ((uint32_t)v10 - 1) & (uint32_t)v10;
                                if (v59 != 0) {
                                    v10 = v59;
                                } else {
                                    v10 = v59;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                        v49 = v50 + 1;
                    }
                    v46 = *(uint32_u *)&local_198[36];
                }
            L_b61:
                v60 = (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf) * 24 + 16;
                if (v60 != *(uint64_u *)&local_198[128]) {
                    v61 = v15 + v60;
                    v62 = *(uint32_u *)(v61 + 12) - 1;
                    if (v62 >= 0) {
                        v63 = *(ptr_u *)(v61 + 16);
                        v64 = 0;
                        v65 = (uint32_t)v62;
                        for (;;) {
                            v66 = (uint32_t)(v64 + v65) >> 1;
                            v67 = v63 + ((uint64_t)v66 << 5);
                            v68 = *(uint64_u *)v67;
                            local_a8 = v18;
                            local_98 = v68;
                            if ((uint8_t)sub_1451b8410(&local_98, &local_a8) != 0) {
                                v69 = *(uint64_u *)&local_198[48];
                                v5 = *(ptr_u *)&local_198[72];
                                v14 = *(ptr_u *)&local_198[64];
                                v19 = *(uint32_u *)&local_198[40];
                                if ((uint32_t)v69 == 8) {
                                    v70 = 8;
                                } else {
                                    v71 = v69 + 1;
                                    *(uint32_u *)&local_f0[4] = v71;
                                    *(ptr_u *)(local_198 + ((uint64_t)(uint32_t)v69 << 3) + 176) = v67;
                                    *(uint32_u *)&local_198[44] = v71;
                                    v70 = v71;
                                }
                                *(uint64_u *)&local_198[48] = v70;
                                break;
                            }
                            v10 = (uint32_t)(v18 >> 32);
                            if ((uint8_t)sub_1451b83f0((uint32_t)v68, (uint32_t)(v68 >> 32), *(uint64_u *)&local_198[120], (uint32_t)(v18 >> 32)) != 0) {
                                v64 = v66 + 1;
                            } else {
                                v65 = v66 - 1;
                            }
                            if ((int32_t)v64 > (int32_t)v65) {
                                v5 = *(ptr_u *)&local_198[72];
                                v19 = *(uint32_u *)&local_198[40];
                                v14 = *(ptr_u *)&local_198[64];
                                break;
                            }
                        }
                        v15 = *(ptr_u *)&local_198[56];
                    }
                }
                if (v7 == v6) {
                    v72 = v6;
                    goto continue_b83;
                }
                v72 = v7 + 1;
                for (;;) {
                    if (v72 >= v6) {
                        if (v72 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v72 >> 4) * 144 + (v72 & 0xf)))) goto continue_b83;
                    v72 = v72 + 1;
                }
                v72 = v6;
            continue_b83:
                v20 = (uint64_t)(v72 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 16;
                v7 = v72;
            } while (v20 != *(uint64_u *)&local_198[160]);
            v73 = *(uint32_u *)&local_198[44];
            if (v73 == 0) {
                v11 = 0;
                sub_140323580(&g_149e56968);
                return v11;
            }
            v74 = *(ptr_u *)&local_198[112];
            if (v74->f0x40_8 == 1) {
                v75 = *(ptr_u *)&local_198[96];
                v76 = 0;
                do {
                    v77 = v75->f0x4_32;
                    if (v77 != v75->f0x0_32) {
                        v78 = v77;
                        v79 = (void *)v75->f0x8_64;
                    } else {
                        v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                        v79 = (void *)sub_144d9c140(8, (uint64_t)v80 << 3);
                        v81 = v75->f0x4_32;
                        if (v81 != 0) {
                            memcpy(v79, v75->f0x8_64, (uint64_t)v81 << 3);
                        }
                        v82 = v75->f0x8_64;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        v75->f0x8_64 = (uint64_t)v79;
                        v75->f0x0_32 = v80;
                        v78 = v75->f0x4_32;
                    }
                    v75->f0x4_32 = v78 + 1;
                    v83 = v76 + 1;
                    *(uint64_u *)(v79 + ((uint64_t)(uint32_t)v78 << 3)) = *(uint64_u *)(local_198 + (v76 << 3) + 176);
                    v76 = v83;
                } while (v73 != v76);
                v11 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
                sub_140323580(&g_149e56968);
                return v11;
            }
            v84 = *(ptr_u *)&local_198[96];
            if (v73 != 1) {
                if ((uint8_t)VCALL(v74, 13)(v74, local_f0, v84, v10)   == 0) {
                    v11 = 0;
                    sub_140323580(&g_149e56968);
                    return v11;
                }
                v85 = NULL;
            } else {
                v86 = v84->f0x4_32;
                if (v86 != v84->f0x0_32) {
                    v87 = v86;
                    v85 = (void *)v84->f0x8_64;
                } else {
                    v88 = (v86 > 1 ? v86 >> 1 : 1) + v86;
                    v85 = (void *)sub_144d9c140(8, (uint64_t)v88 << 3);
                    v89 = v84->f0x4_32;
                    if (v89 != 0) {
                        memcpy(v85, v84->f0x8_64, (uint64_t)v89 << 3);
                    }
                    v90 = v84->f0x8_64;
                    if (v90 != 0) {
                        sub_144d9c130(v90);
                    }
                    v84->f0x8_64 = (uint64_t)v85;
                    v84->f0x0_32 = v88;
                    v87 = v84->f0x4_32;
                }
                v84->f0x4_32 = v87 + 1;
                *(uint64_u *)(v85 + ((uint64_t)(uint32_t)v87 << 3)) = *(uint64_u *)&local_f0[8];
            }
            v11 = ((uint64_t)v85 & 0xffffffffffffff00) | 1;
            v91 = v74->f0xe4_32 - 1;
            if (v91 < 0) {
                sub_140323580(&g_149e56968);
                return v11;
            }
            v92 = *(ptr_u *)&local_198[104];
            v93 = (void *)v74->f0xe8_64;
            v94 = v92->f0x0_32;
            v95 = v92->f0x4_32;
            v96 = (uint32_t)v91;
            for (;;) {
                v97 = *(ptr_u *)(v93 + (v96 << 3));
                if (v97->f0x18_64 == 0 && v97->f0x0_32 == v94 && v97->f0x4_32 == v95) break;
                if (v96 <= 0) {
                    sub_140323580(&g_149e56968);
                    return v11;
                }
                v96 = v96 - 1;
            }
            sub_14079db70(v74, v96, (void *)v74 + 224);
            sub_140323580(&g_149e56968);
            return v11;
        }
        v98 = v1;
        v99 = *(uint32_u *)&g_149e56968;
        v100 = v1 == v99;
        *(uint32_u *)&g_149e56968 = v100 ? v1 + 256 : v99;
        if (v1 != v99) {
            v1 = v100 ? v98 : (uint64_t)v99;
            continue;
        }
        v101 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
        v102 = *(uint64_u *)&g_149e56970;
        v103 = v101;
        while (v103 != 0) {
            if (v102 < 4294967296) {
                pause();
                v102 = *(uint64_u *)&g_149e56970;
            } else {
                v104 = *(uint64_u *)&g_149e56970;
                v105 = v102 == v104;
                *(uint64_u *)&g_149e56970 = v105 ? v102 + -4294967296 : v104;
                v106 = v105 ? v102 : v104;
                if (v102 == v106) {
                    v1 = v98;
                    goto continue_b1;
                }
                v102 = v106;
            }
            v103 = v103 - 1;
        }
        v107 = *(uint64_u *)&g_149e56970;
        do {
            *(uint64_u *)local_f0 = v107;
            for (; v107 <= 4294967295; v107 = *(uint64_u *)local_f0) {
                if ((uint8_t)sub_140006180(&g_149e56970, 1, local_f0) != 0) {
                    v1 = v98;
                    goto continue_b1;
                }
            }
            v108 = *(uint64_u *)&g_149e56970;
            v109 = v107 == v108;
            *(uint64_u *)&g_149e56970 = v109 ? v107 + -4294967296 : v108;
            v107 = v109 ? v107 : v108;
        } while (*(uint64_u *)local_f0 != (uint64_t)v107);
        v1 = v98;
    }
}
