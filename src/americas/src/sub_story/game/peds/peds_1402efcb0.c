#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_14079db70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451b7f50.h"

int32_t sub_1402efcb0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v16, v17, v19, v21, v24, v25, v28, v30, v31, v32, v33,
        v34, v41, v46, v47, v50, v51, v54, v56, v57, v58, v59, v60, v61, v68, v73, v74, v76, v80, v83,
        v84, v89, v91, v92, v98, v99, v103, v105, v107;
    bool v3, v75, v104, v109, v113;
    void *v5, *v14, *v15, *v26, *v29, *v36, *v38, *v42, *v52, *v55, *v63, *v65, *v69, *v82, *v88, *v96,
        *v97;
    uint64_t v9, v18, v20, v22, v35, v39, v40, v43, v44, v45, v48, v62, v66, v67, v70, v71, v72, v79,
        v81, v85, v86, v90, v93, v102;
    int64_t v10, v100, v106, v108, v110, v111, v112;
    struct s_1402efcb0_32 *v12;
    uint128_t v23, v27, v49, v53;
    int32_t v37, v64, v94;
    struct s_1402efcb0_33 *v77;
    struct s_1402efcb0_34 *v78;
    struct s_1402efcb0_35 *v87;
    struct s_1402efcb0_36 *v95;
    struct s_1402efcb0_37 *v101;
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
            v2 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 + 1);
            v3 = v1 == v2;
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
                            v29 = v26 + 16;
                            v10 = (uint16_t)v28;
                            for (;;) {
                                v30 = ctz32((uint32_t)v10);
                                if (*(uint64_u *)(v29 + (uint64_t)v30 * 24) != v22) goto continue_1402eff7d;
                                v31 = v30 | (v25 << 4);
                                if (((v31 == v19) | (v31 == -1)) != 0) goto L_b36;
                                v32 = v31;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) {
                                        v21 = v32;
                                        goto L_b36;
                                    }
                                    v33 = v32 + 1;
                                    v32 = v33;
                                } while (v19 != v32);
                                goto L_b36;
                            continue_1402eff7d:
                                v34 = ((uint32_t)v10 - 1) & (uint32_t)v10;
                                if (v34 != 0) {
                                    v10 = v34;
                                } else {
                                    v10 = v34;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                }
            L_b36:
                v35 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24 + 16;
                if (v35 != *(uint64_u *)&local_198[144]) {
                    *(uint64_u *)&local_198[80] = v20;
                    v36 = v14 + v35;
                    v37 = *(uint32_u *)(v36 + 12) - 1;
                    if (v37 < 0) {
                        v20 = *(uint64_u *)&local_198[80];
                    } else {
                        v38 = *(ptr_u *)(v36 + 16);
                        v39 = 0;
                        v40 = (uint32_t)v37;
                        for (;;) {
                            v41 = (uint32_t)(v39 + v40) >> 1;
                            v42 = v38 + ((uint64_t)v41 << 5);
                            v43 = *(uint64_u *)v42;
                            local_88 = v18;
                            local_78 = v43;
                            if ((uint8_t)sub_1451b8410(&local_78, &local_88) != 0) break;
                            v10 = (uint32_t)(v18 >> 32);
                            if ((uint8_t)sub_1451b83f0((uint32_t)v43, (uint32_t)(v43 >> 32), *(uint64_u *)&local_198[120], (uint32_t)(v18 >> 32)) != 0) {
                                v39 = v41 + 1;
                            } else {
                                v40 = v41 - 1;
                            }
                            if ((int32_t)v39 > (int32_t)v40) {
                                v5 = *(ptr_u *)&local_198[72];
                                v15 = *(ptr_u *)&local_198[56];
                                v14 = *(ptr_u *)&local_198[64];
                                v19 = *(uint32_u *)&local_198[40];
                                v20 = *(uint64_u *)&local_198[80];
                                goto L_b49;
                            }
                        }
                        v44 = *(uint64_u *)&local_198[48];
                        v5 = *(ptr_u *)&local_198[72];
                        v19 = *(uint32_u *)&local_198[40];
                        v15 = *(ptr_u *)&local_198[56];
                        v20 = *(uint64_u *)&local_198[80];
                        if ((uint32_t)v44 == 8) {
                            v45 = 8;
                        } else {
                            v46 = v44 + 1;
                            *(uint32_u *)&local_f0[4] = v46;
                            *(ptr_u *)(local_198 + ((uint64_t)(uint32_t)v44 << 3) + 176) = v42;
                            *(uint32_u *)&local_198[44] = v46;
                            v45 = v46;
                        }
                        v14 = *(ptr_u *)&local_198[64];
                        *(uint64_u *)&local_198[48] = v45;
                    }
                }
            L_b49:
                if (*(uint32_u *)&local_198[136] == 0) {
                    v47 = *(uint32_u *)&local_198[36];
                } else {
                    v48 = *(uint64_u *)(v5 + v20);
                    v49 = (uint8_t)v48 & 0x7f;
                    v50 = (uint32_t)v48 >> 7;
                    for (;;) {
                        v51 = v50 & *(uint32_u *)&local_198[88];
                        v52 = v15 + (uint64_t)v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v54 != 0) {
                            v55 = v52 + 16;
                            v10 = (uint16_t)v54;
                            for (;;) {
                                v56 = ctz32((uint32_t)v10);
                                if (*(uint64_u *)(v55 + (uint64_t)v56 * 24) != v48) goto continue_1402f0142;
                                v57 = *(uint32_u *)&local_198[36];
                                v58 = v56 | (v51 << 4);
                                if (((v58 == v57) | (v58 == -1)) != 0) {
                                    v47 = v57;
                                    goto L_b61;
                                }
                                v59 = v58;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v59 >> 4) * 400 + (v59 & 0xf)))) {
                                        v47 = v59;
                                        goto L_b61;
                                    }
                                    v60 = v59 + 1;
                                    v59 = v60;
                                } while (*(uint32_u *)&local_198[36] != v59);
                                v47 = *(uint32_u *)&local_198[36];
                                goto L_b61;
                            continue_1402f0142:
                                v61 = ((uint32_t)v10 - 1) & (uint32_t)v10;
                                if (v61 != 0) {
                                    v10 = v61;
                                } else {
                                    v10 = v61;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                        v50 = v51 + 1;
                    }
                    v47 = *(uint32_u *)&local_198[36];
                }
            L_b61:
                v62 = (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf) * 24 + 16;
                if (v62 != *(uint64_u *)&local_198[128]) {
                    v63 = v15 + v62;
                    v64 = *(uint32_u *)(v63 + 12) - 1;
                    if (v64 >= 0) {
                        v65 = *(ptr_u *)(v63 + 16);
                        v66 = 0;
                        v67 = (uint32_t)v64;
                        for (;;) {
                            v68 = (uint32_t)(v66 + v67) >> 1;
                            v69 = v65 + ((uint64_t)v68 << 5);
                            v70 = *(uint64_u *)v69;
                            local_a8 = v18;
                            local_98 = v70;
                            if ((uint8_t)sub_1451b8410(&local_98, &local_a8) != 0) {
                                v71 = *(uint64_u *)&local_198[48];
                                v5 = *(ptr_u *)&local_198[72];
                                v14 = *(ptr_u *)&local_198[64];
                                v19 = *(uint32_u *)&local_198[40];
                                if ((uint32_t)v71 == 8) {
                                    v72 = 8;
                                } else {
                                    v73 = v71 + 1;
                                    *(uint32_u *)&local_f0[4] = v73;
                                    *(ptr_u *)(local_198 + ((uint64_t)(uint32_t)v71 << 3) + 176) = v69;
                                    *(uint32_u *)&local_198[44] = v73;
                                    v72 = v73;
                                }
                                *(uint64_u *)&local_198[48] = v72;
                                break;
                            }
                            v10 = (uint32_t)(v18 >> 32);
                            if ((uint8_t)sub_1451b83f0((uint32_t)v70, (uint32_t)(v70 >> 32), *(uint64_u *)&local_198[120], (uint32_t)(v18 >> 32)) != 0) {
                                v66 = v68 + 1;
                            } else {
                                v67 = v68 - 1;
                            }
                            if ((int32_t)v66 > (int32_t)v67) {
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
                    v74 = v6;
                    goto continue_b83;
                }
                v74 = v7 + 1;
                for (;;) {
                    v75 = v74 == v6;
                    if (v74 >= v6) {
                        if (v75) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v74 >> 4) * 144 + (v74 & 0xf)))) goto continue_b83;
                    v74 = v74 + 1;
                }
                v74 = v6;
            continue_b83:
                v20 = (uint64_t)(v74 >> 4) * 144 + ((uint64_t)(v74 & 0xf) << 3) + 16;
                v7 = v74;
            } while (v20 != *(uint64_u *)&local_198[160]);
            v76 = *(uint32_u *)&local_198[44];
            if (v76 == 0) {
                v11 = 0;
                sub_140323580(&g_149e56968);
                return v11;
            }
            v77 = *(ptr_u *)&local_198[112];
            if (v77->f0x40_8 == 1) {
                v78 = *(ptr_u *)&local_198[96];
                v79 = 0;
                do {
                    v80 = v78->f0x4_32;
                    if (v80 != v78->f0x0_32) {
                        v81 = v80;
                        v82 = (void *)v78->f0x8_64;
                    } else {
                        v83 = (v80 < 2 ? 1 : v80 >> 1) + v80;
                        v82 = (void *)sub_144d9c140(8, (uint64_t)v83 << 3);
                        v84 = v78->f0x4_32;
                        if (v84 != 0) {
                            memcpy(v82, v78->f0x8_64, (uint64_t)v84 << 3);
                        }
                        v85 = v78->f0x8_64;
                        if (v85 != 0) {
                            sub_144d9c130(v85);
                        }
                        v78->f0x8_64 = (uint64_t)v82;
                        v78->f0x0_32 = v83;
                        v81 = v78->f0x4_32;
                    }
                    v78->f0x4_32 = v81 + 1;
                    v86 = v79 + 1;
                    *(uint64_u *)(v82 + ((uint64_t)(uint32_t)v81 << 3)) = *(uint64_u *)(local_198 + (v79 << 3) + 176);
                    v79 = v86;
                } while (v76 != v79);
                v11 = ((uint64_t)v82 & 0xffffffffffffff00) | 1;
                sub_140323580(&g_149e56968);
                return v11;
            }
            v87 = *(ptr_u *)&local_198[96];
            if (v76 != 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v77, 13))(v77, local_f0, v87, v10)   == 0) {
                    v11 = 0;
                    sub_140323580(&g_149e56968);
                    return v11;
                }
                v88 = NULL;
            } else {
                v89 = v87->f0x4_32;
                if (v89 != v87->f0x0_32) {
                    v90 = v89;
                    v88 = (void *)v87->f0x8_64;
                } else {
                    v91 = (v89 > 1 ? v89 >> 1 : 1) + v89;
                    v88 = (void *)sub_144d9c140(8, (uint64_t)v91 << 3);
                    v92 = v87->f0x4_32;
                    if (v92 != 0) {
                        memcpy(v88, v87->f0x8_64, (uint64_t)v92 << 3);
                    }
                    v93 = v87->f0x8_64;
                    if (v93 != 0) {
                        sub_144d9c130(v93);
                    }
                    v87->f0x8_64 = (uint64_t)v88;
                    v87->f0x0_32 = v91;
                    v90 = v87->f0x4_32;
                }
                v87->f0x4_32 = v90 + 1;
                *(uint64_u *)(v88 + ((uint64_t)(uint32_t)v90 << 3)) = *(uint64_u *)&local_f0[8];
            }
            v11 = ((uint64_t)v88 & 0xffffffffffffff00) | 1;
            v94 = v77->f0xe4_32 - 1;
            if (v94 < 0) {
                sub_140323580(&g_149e56968);
                return v11;
            }
            v95 = *(ptr_u *)&local_198[104];
            v96 = (void *)v77->f0xe8_64;
            v97 = (void *)v77 + 224;
            v98 = v95->f0x0_32;
            v99 = v95->f0x4_32;
            v100 = (uint32_t)v94;
            for (;;) {
                v101 = *(ptr_u *)(v96 + (v100 << 3));
                if (v101->f0x18_64 == 0 && v101->f0x0_32 == v98 && v101->f0x4_32 == v99) break;
                if (v100 <= 0) {
                    sub_140323580(&g_149e56968);
                    return v11;
                }
                v100 = v100 - 1;
            }
            sub_14079db70(v77, v100, v97);
            sub_140323580(&g_149e56968);
            return v11;
        }
        v102 = v1;
        v103 = atomic_cas32((uint64_t)&g_149e56968, v1, v1 + 256);
        v104 = v1 == v103;
        if (v1 != v103) {
            v1 = v104 ? v102 : (uint64_t)v103;
            continue;
        }
        v105 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
        v106 = *(uint64_u *)&g_149e56970;
        v107 = v105;
        while (v107 != 0) {
            if (v106 < 4294967296) {
                pause();
                v106 = *(uint64_u *)&g_149e56970;
            } else {
                v108 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
                v109 = v106 == v108;
                v110 = v109 ? v106 : v108;
                if (v106 == v110) {
                    v1 = v102;
                    goto continue_b1;
                }
                v106 = v110;
            }
            v107 = v107 - 1;
        }
        v111 = *(uint64_u *)&g_149e56970;
        do {
            *(uint64_u *)local_f0 = v111;
            for (; v111 <= 4294967295; v111 = *(uint64_u *)local_f0) {
                if ((uint8_t)sub_140006180(&g_149e56970, 1, local_f0) != 0) {
                    v1 = v102;
                    goto continue_b1;
                }
            }
            v112 = atomic_cas64((uint64_t)&g_149e56970, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
            v113 = v111 == v112;
            v111 = v113 ? v111 : v112;
        } while (*(uint64_u *)local_f0 != (uint64_t)v111);
        v1 = v102;
    }
}
