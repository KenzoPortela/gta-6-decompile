#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_14058d380(void *a1, void *a2, struct s_14058d380_2 *a3, struct s_144eb5520_1 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r11;
    uint32_t v1, v6, v7, v13, v17, v20, v27, v28, v29, v30, v33, v43, v47, v56, v58, v64, v65, v66, v67,
        v72, v73, v74, v75, v76, v81, v83, v88, v91, v95, v102, v107, v110, v114;
    uint64_t v2, v8, v9, v11, v14, v15, v16, v35, v40, v41, v44, v60, v61, v69, v70, v77, v84, v92, v101,
        v103, v111, v122;
    uint8_t v3, v12, v21, v23, v26, v31, v32, v37, v49, v53, v55, v63, v78, v79, v80, v82, v89, v90, v99,
        v100, v108, v109, v118, v119, v120, v121;
    bool v4, v22, v48, v96, v97, v115, v116;
    struct s_14058d380_34 *v5;
    void *v10, *v24, *v25, *v36, *v38, *v39, *v42, *v50, *v51, *v52, *v57, *v59, *v62, *v68, *v71, *v98,
        *v117;
    struct s_14058d380_33 *v18;
    uint16_t v19, v46, v87, v94, v106, v113;
    struct s_144eb5520_1 *v34;
    struct s_14058d380_37 *v45;
    int8_t v54;
    struct s_14058d380_42 *v85;
    struct s_14058d380_44 *v86;
    struct s_14058d380_43 *v93;
    struct s_14058d380_39 *v104;
    struct s_14058d380_41 *v105;
    struct s_14058d380_40 *v112;
    uint8_t local_e8[40];
    uint32_t local_b8;
    uint8_t local_b4[28];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint32_t local_80;

    v1 = a3->f0xc_32;
    if (((uint8_t)v1 & 4) == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        v2 = v1;
    } else {
        *(uint32_u *)local_88 = 16;
        *(uint32_u *)&local_98[4] = v1;
        *(ptr_u *)&local_b4[4] = a2;
        *(ptr_u *)&local_b4[12] = a1;
        v3 = a3->f0x2c_8;
        v4 = v3 == 0;
        if (__builtin_expect(!!(v4), 0)) {
            *(uint32_u *)&local_88[4] = 0;
            v5 = (struct s_14058d380_34 *)sub_144eb5520(a1, a4, a3);
            if (v5 == NULL) {
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = 0xffffffff;
                return v2;
            }
            *(uint32_u *)&local_b4[24] = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a3->f0x14_16;
            v9 = (int16_t)a3->f0x26_16;
            *(ptr_u *)&local_98[8] = a4;
            v10 = *(ptr_u *)(*(uint64_u *)(a1 + (v8 << 3) + 3120) + 16);
            v11 = v9;
            v12 = 0;
            v13 = (r11 & 0xffffffffffffff00) | 14;
            v7 = 0;
            v14 = v3;
            do {
                v15 = (uint64_t)(uint32_t)v11 << 5;
                v16 = (uint64_t)v10 + v15;
                if (*(uint8_t *)(v16 + 27) == 0) goto continue_b13;
                v17 = *(uint32_u *)(v16 + 4);
                v15 = (uint64_t)v17 & 0xffff;
                if (v15 == 0xffff || (uint32_t)v15 > 4799) goto continue_b13;
                v18 = *(ptr_u *)(a1 + (v15 << 3) + 3120);
                if (v18 == NULL) goto continue_b13;
                v19 = v18->f0x8_16;
                v20 = v17 >> 16;
                v21 = v19 != 0;
                v22 = v18->f0x48_16 != 0;
                if (__builtin_expect(!!(v20 >= v19), 1)) {
                    v15 = (v15 & 0xffffffffffffff00) | v21;
                } else {
                    v23 = v21 | v22;
                    v15 = (v15 & 0xffffffffffffff00) | v23;
                    if (__builtin_expect(!!(v23 == 0), 1)) {
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v24 = (void *)v18->f0x0_64;
                    if (__builtin_expect(!!(v24 == NULL), 1)) {
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v25 = v24 + (uint64_t)v20 * 52;
                    v26 = *(uint8_t *)(v25 + 43);
                    v12 = v12 | (v26 > 2);
                    if (v26 < (uint8_t)v13) {
                        v27 = 1;
                        v28 = ((uint64_t)v20 & 0xffffffffffffff00) | v26;
                        v15 = (uint64_t)&local_80;
                        *(uint32_u *)v15 = *(uint32_u *)(v25 + 20);
                        v13 = v28;
                        v7 = v27;
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    if (v26 != (uint8_t)v13) {
                        v15 = (uint64_t)&local_80;
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v29 = v7 + 1;
                    v30 = v13;
                    v15 = (uint64_t)&local_80 + ((uint64_t)v7 << 2);
                    *(uint32_u *)v15 = *(uint32_u *)(v25 + 20);
                    v13 = v30;
                    v7 = v29;
                }
                a1 = *(ptr_u *)&local_b4[12];
            continue_b13:
                v11 = v11 + 1;
                v14 = v14 - 1;
            } while (v14 != 0);
            v31 = a8;
            *(uint32_u *)&local_88[4] = v7;
            v32 = v31 & v12;
            v33 = (v15 & 0xffffffffffffff00) | v32;
            if ((v32 & (v7 == 1)) != 0) {
                v2 = local_80;
                *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                return v2;
            }
            v34 = *(ptr_u *)&local_98[8];
            *(uint32_u *)&local_b4[24] = v33;
            v5 = (struct s_14058d380_34 *)sub_144eb5520(a1, v34, a3);
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = 0xffffffff;
                return v2;
            }
            v6 = 0;
            v35 = v3;
            do {
                v6 = v6 + *(uint8_t *)(v10 + ((uint64_t)(uint32_t)v9 << 5) + 27);
                v9 = v9 + 1;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
        v36 = (void *)a7;
        v37 = v5->f0x1b_8;
        if (v37 == 1) {
            if (*(int32_u *)&local_98[4] < 0 && !v4) {
                v38 = *(ptr_u *)&local_b4[12];
                v39 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                v40 = (int16_t)a3->f0x26_16;
                v41 = v3;
                do {
                    v42 = v39 + ((uint64_t)(uint32_t)v40 << 5);
                    if (*(uint8_t *)(v42 + 27) == 0) goto continue_14058d803;
                    v43 = *(uint32_u *)(v42 + 4);
                    v44 = (uint64_t)v43 & 0xffff;
                    if (v44 == 0xffff || (uint32_t)v44 > 4799) goto continue_14058d803;
                    v45 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v44 << 3) + 3120);
                    if (v45 == NULL) goto continue_14058d803;
                    v46 = v45->f0x8_16;
                    v47 = v43 >> 16;
                    v48 = v46 != 0;
                    v49 = v45->f0x48_16 != 0;
                    if (v47 >= v46 || (v48 | v49) == 0) goto continue_14058d803;
                    v50 = (void *)v45->f0x0_64;
                    if (v50 == NULL) goto continue_14058d803;
                    v51 = v50 + (uint64_t)v47 * 52;
                    if (__builtin_expect(!!(*(uint8_t *)(v51 + 43) <= 4), 0)) {
                        v2 = *(uint32_u *)(v51 + 20);
                        *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                        return v2;
                    }
                continue_14058d803:
                    v40 = v40 + 1;
                    v41 = v41 - 1;
                } while (v41 != 0);
                a1 = v38;
            }
            v52 = *(ptr_u *)&local_b4[4];
            v53 = (uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 0);
            *(uint32_u *)v52 = 0xffffffff;
            if (v53 == 1) {
                v2 = sub_1435ed190(local_88, v52, v36);
            } else {
                v2 = sub_14058e290(a1, a3, v52, v36);
            }
        } else {
            v54 = a5;
            if (v6 == v37) {
                if (v3 != 4) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    local_b8 = 0xffffffff;
                    v2 = sub_14058dc80(a1, a3, local_b4, &local_b8);
                    if ((uint8_t)v2 == 0) {
                        v52 = *(ptr_u *)&local_b4[4];
                        *(uint32_u *)v52 = 0xffffffff;
                        return v2;
                    }
                    v55 = a3->f0x2c_8;
                    v56 = *(uint32_u *)local_b4;
                    v57 = *(ptr_u *)&local_b4[4];
                    if (v55 == 0) {
                        v58 = 0;
                    } else {
                        v59 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                        v60 = (int16_t)a3->f0x26_16;
                        v61 = v55;
                        for (;;) {
                            v62 = v59 + ((uint64_t)(uint32_t)v60 << 5);
                            if (*(uint32_u *)(v62 + 4) == v56) break;
                            if (v61 == 1) {
                                v58 = 0;
                                goto L_b40;
                            }
                            v60 = v60 + 1;
                            v61 = v61 - 1;
                        }
                        v58 = *(uint8_t *)(v62 + 27);
                    }
                L_b40:
                    if (v58 > (uint32_t)v54) {
                        v2 = v56;
                    } else {
                        v2 = local_b8;
                    }
                    *(uint32_u *)v57 = v2;
                    return v2;
                }
                *(uint32_u *)local_b4 = 0xffffffff;
                *(uint32_u *)local_98 = 0xffffffff;
                local_b8 = 0xffffffff;
                v2 = sub_14058e5f0(a1, a3, local_b4, &local_b8, local_98);
                if ((uint8_t)v2 == 0) {
                    v52 = *(ptr_u *)&local_b4[4];
                    *(uint32_u *)v52 = 0xffffffff;
                    return v2;
                }
                v63 = a3->f0x2c_8;
                if (v63 == 0) {
                    v64 = 0;
                    v65 = 0;
                } else {
                    v66 = *(uint32_u *)local_b4;
                    v67 = local_b8;
                    v68 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_b4[12] + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                    v69 = (int16_t)a3->f0x26_16;
                    v70 = v63;
                    v64 = 0;
                    v65 = 0;
                    do {
                        v71 = v68 + ((uint64_t)(uint32_t)v69 << 5);
                        v72 = *(uint32_u *)(v71 + 4);
                        if (__builtin_expect(!!(v72 != v66), 0)) {
                            if (v72 == v67) {
                                v65 = *(uint8_t *)(v71 + 27);
                            }
                        } else {
                            v64 = *(uint8_t *)(v71 + 27);
                        }
                        v69 = v69 + 1;
                        v70 = v70 - 1;
                    } while (v70 != 0);
                }
                if (((uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 3)) == 1) {
                    if (v7 == 0) {
                        v73 = *(uint32_u *)local_b4;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v73;
                        return v2;
                    }
                    v74 = *(uint32_u *)local_b4;
                    v76 = *(uint32_u *)local_98;
                    v75 = local_b8;
                    v77 = 0;
                    v78 = 0;
                    v79 = 0;
                    v80 = 0;
                    do {
                        v81 = *(uint32_u *)(local_e8 + (v77 << 2) + 104);
                        if (__builtin_expect(!!(v81 != v74), 0)) {
                            if (v81 != v75) {
                                v80 = v80 | (v81 == v76);
                            } else {
                                v79 = 1;
                            }
                        } else {
                            v78 = 1;
                        }
                        v77 = v77 + 1;
                    } while (v7 != v77);
                    if (__builtin_expect(!!((v78 & (v64 > (uint32_t)v54)) != 0), 1)) {
                        v73 = v74;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v73;
                        return v2;
                    }
                    if (__builtin_expect(!!((v79 & (v64 + v65 > (uint32_t)v54)) == 0), 0)) {
                        v2 = *(uint64_u *)&local_b4[4];
                        v73 = (v80 & 1) != 0 ? v76 : ((v79 & 1) != 0 ? v75 : v74);
                        *(uint32_u *)v2 = v73;
                        return v2;
                    }
                    v73 = v75;
                    v2 = *(uint64_u *)&local_b4[4];
                    *(uint32_u *)v2 = v73;
                    return v2;
                }
                if (v64 <= (uint32_t)v54) {
                    if (v64 + v65 <= (uint32_t)v54) {
                        v73 = *(uint32_u *)local_98;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v73;
                        return v2;
                    }
                    v73 = local_b8;
                    v2 = *(uint64_u *)&local_b4[4];
                    *(uint32_u *)v2 = v73;
                    return v2;
                }
                v73 = *(uint32_u *)local_b4;
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = v73;
                return v2;
            }
            if (v3 == 4) {
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint32_u *)local_b4 = 0xffffffff;
                local_b8 = 0xffffffff;
                v2 = sub_14058e5f0(a1, a3, local_b4, &local_b8, local_98);
                v52 = *(ptr_u *)&local_b4[4];
                if ((uint8_t)v2 == 0) {
                    *(uint32_u *)v52 = 0xffffffff;
                    return v2;
                }
                v82 = *(uint32_u *)&local_b4[24];
                if (!(!(v54 != 0))) {
                    if ((uint32_t)v37 - 1 != (uint32_t)v54) {
                        v2 = local_b8;
                        *(uint32_u *)v52 = v2;
                        return v2;
                    }
                    if (v82 != 0) {
                        v83 = *(uint32_u *)local_98;
                        v84 = (uint64_t)v83 & 0xffff;
                        if (v84 != 0xffff) {
                            if ((uint32_t)v84 > 4799) {
                                v85 = NULL;
                            } else {
                                v86 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v84 << 3) + 3120);
                                if (v86 == NULL) {
                                    v85 = NULL;
                                } else {
                                    v87 = v86->f0x8_16;
                                    v88 = v83 >> 16;
                                    v89 = v87 != 0;
                                    v90 = v86->f0x48_16 != 0;
                                    if (v88 >= v87 || (v89 | v90) == 0) {
                                        v85 = NULL;
                                    } else {
                                        v85 = (struct s_14058d380_42 *)((uint64_t)v88 * 52 + v86->f0x0_64);
                                    }
                                }
                            }
                        } else {
                            v85 = NULL;
                        }
                        v91 = local_b8;
                        v52 = *(ptr_u *)&local_b4[4];
                        a1 = *(ptr_u *)&local_b4[12];
                        v92 = (uint64_t)v91 & 0xffff;
                        if (v92 != 0xffff && (uint32_t)v92 <= 4799) {
                            v93 = *(ptr_u *)(a1 + (v92 << 3) + 3120);
                            if (v93 != NULL) {
                                v94 = v93->f0x8_16;
                                v95 = v91 >> 16;
                                v96 = v94 != 0;
                                v97 = v93->f0x48_16 != 0;
                                if (v95 < v94 && (v96 | v97) != 0 && v85 != NULL) {
                                    v98 = (void *)v93->f0x0_64;
                                    if (v98 != NULL) {
                                        v99 = v85->f0x2b_8;
                                        v100 = *(uint8_t *)(v98 + (uint64_t)v95 * 52 + 43);
                                        if (v99 > 2 || v100 >= 3) {
                                            if (v99 < v100) {
                                                v2 = v83;
                                                *(uint32_u *)v52 = v2;
                                                return v2;
                                            }
                                            if (v99 > v100) {
                                                v2 = v91;
                                                *(uint32_u *)v52 = v2;
                                                return v2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(ptr_u *)&local_e8[32] = v36;
                    *(uint32_u *)v52 = 0xffffffff;
                    v101 = (uint64_t)local_98;
                } else {
                    if (v82 != 0) {
                        v102 = *(uint32_u *)local_b4;
                        v103 = (uint64_t)v102 & 0xffff;
                        if (v103 != 0xffff) {
                            if ((uint32_t)v103 > 4799) {
                                v104 = NULL;
                            } else {
                                v105 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v103 << 3) + 3120);
                        if (__builtin_expect(!!(v84 != 0xffff), 0)) {
                                    v104 = NULL;
                                } else {
                                    v106 = v105->f0x8_16;
                                    v107 = v102 >> 16;
                                    v108 = v106 != 0;
                                    v109 = v105->f0x48_16 != 0;
                                    if (v107 >= v106 || (v108 | v109) == 0) {
                                        v104 = NULL;
                                    } else {
                                        v104 = (struct s_14058d380_39 *)((uint64_t)v107 * 52 + v105->f0x0_64);
                                    }
                                }
                            }
                        } else {
                            v104 = NULL;
                        }
                        v110 = local_b8;
                        v52 = *(ptr_u *)&local_b4[4];
                        a1 = *(ptr_u *)&local_b4[12];
                        v111 = (uint64_t)v110 & 0xffff;
                        if (v111 != 0xffff && (uint32_t)v111 <= 4799) {
                            v112 = *(ptr_u *)(a1 + (v111 << 3) + 3120);
                            if (v112 != NULL) {
                                v113 = v112->f0x8_16;
                                v114 = v110 >> 16;
                                v115 = v113 != 0;
                                v116 = v112->f0x48_16 != 0;
                                if (v114 < v113 && (v115 | v116) != 0 && v104 != NULL) {
                                    v117 = (void *)v112->f0x0_64;
                                    if (v117 != NULL) {
                                        v118 = v104->f0x2b_8;
                                        v119 = *(uint8_t *)(v117 + (uint64_t)v114 * 52 + 43);
                                        if (v118 > 2 || v119 >= 3) {
                                            if (v118 < v119) {
                                                v2 = v102;
                                                *(uint32_u *)v52 = v2;
                                                return v2;
                                            }
                                            if (v118 > v119) {
                                                v2 = v110;
                                                *(uint32_u *)v52 = v2;
                                                return v2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint32_u *)v52 = 0xffffffff;
                    *(ptr_u *)&local_e8[32] = v36;
                    v101 = (uint64_t)local_b4;
                }
                v2 = sub_14058e7d0(a1, v101, &local_b8, v52, *(uint64_u *)&local_e8[32]);
            } else {
                v120 = a6;
                v121 = (uint8_t)sub_14058df70(a1, a3);
                if (((uint8_t)(v121 == 0 ? (uint32_t)((uint32_t)v37 - 1 != (uint32_t)v54) : (uint32_t)(v54 != 0)) | v120) == 1) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    local_b8 = 0xffffffff;
                    v2 = sub_14058dc80(a1, a3, local_b4, &local_b8);
                    if ((uint8_t)v2 == 0) {
                        v52 = *(ptr_u *)&local_b4[4];
                        *(uint32_u *)v52 = 0xffffffff;
                        return v2;
                    }
                    v2 = *(uint32_u *)(v121 != 0 ? (uint64_t)&local_b8 : (uint64_t)local_b4);
                    *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                    return v2;
                }
                if (((uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 0)) == 1) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    if ((uint8_t)sub_1435ed190(local_88, local_b4, v36) == 0) {
                        v122 = (uint64_t)&local_80;
                    } else {
                        v122 = (uint64_t)local_b4;
                    }
                    v2 = *(uint32_u *)v122;
                    *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                    return v2;
                }
                v52 = *(ptr_u *)&local_b4[4];
                *(uint32_u *)v52 = 0xffffffff;
                v2 = sub_14058e290(a1, a3, v52, v36);
            }
        }
        if ((uint8_t)v2 == 0) {
            *(uint32_u *)v52 = 0xffffffff;
        }
    }
    return v2;
}

int8_t sub_14058dc80(void *a1, struct s_14058dc80_1 *a2, void *a3, void *a4)
{
    int16_t v1;
    struct s_14058dc80_33 *v2, *v6;
    uint64_t v3, v4, v10;
    uint32_t v5, v7, v14;
    float v8, v12;
    uint8_t v9;
    void *v11, *v13;
    uint32_t local_9c;
    uint8_t local_98[64];

    if ((a2->f0xc_8 & 4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x2c_8 != 3), 0)) {
        return 0;
    }
    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v3 = (uint64_t)(uint32_t)v1 << 5;
    if (__builtin_expect(!!(*(uint8_t *)((void *)v2 + v3 + 27) != 0), 0)) {
        v4 = (uint64_t)(uint32_t)((int64_t)v1 + 1) << 5;
        if (*(uint8_t *)((void *)v2 + v4 + 27) == 0) {
            v2 = (void *)v2 + v4;
            v5 = v2->f0x4_32;
        } else {
            v6 = (void *)v2 + ((uint64_t)(uint32_t)((int32_t)v1 + 2) << 5);
            if (*(uint8_t *)((void *)v6 + 27) != 0) {
                v5 = 0xffffffff;
            } else {
                v2 = v6;
                v5 = v6->f0x4_32;
            }
        }
    } else {
        v2 = (void *)v2 + v3;
        v5 = v2->f0x4_32;
    }
    v7 = 0;
    v8 = -3.4028235e38f;
    v9 = 3;
    do {
        v10 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v7) << 5);
        if (*(uint8_t *)(v10 + 27) == 0) goto continue_b10;
        *(uint32_u *)local_98 = 0xffffffff;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[24] = 0x3f1eb852;
        local_9c = 0;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[4] = v5;
        *(uint32_u *)&local_98[8] = a2->f0x14_32;
        v11 = (void *)(v10 + 4);
        *(uint32_u *)&local_98[12] = *(uint32_u *)v11;
        *(ptr_u *)&local_98[40] = &local_9c;
        sub_14058de00(a1, local_98);
        v12 = as_f32(local_9c);
        if (!(v12 > v8)) {
            v13 = a4;
        } else {
            *(uint32_u *)a4 = *(uint32_u *)a3;
            v13 = a3;
            v8 = v12;
        }
        *(uint32_u *)v13 = *(uint32_u *)v11;
        v9 = a2->f0x2c_8;
    continue_b10:
        v14 = v7 + 1;
        v7 = v14;
    } while (v7 < v9);
    return 1;
}

void sub_14058de00(void *a1, struct s_14058de00_1 *a2)
{
    uint32_t v1, v6, v9, v14, v17, v21;
    uint64_t v2, v3, v10, v11, v18;
    struct s_14058de00_32 *v4;
    uint16_t v5, v13, v20;
    uint8_t v7, v8, v15;
    struct s_14058de00_33 *v12;
    bool v16, v22, v23;
    struct s_14058de00_34 *v19;
    void *v24;
    uint128_t v25, v26;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x4_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if ((uint32_t)v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (__builtin_expect(!!(v6 >= v5 || (v7 | v8) == 0), 0)) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a2->f0x8_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff) {
        v11 = 0;
    } else if ((uint32_t)v10 > 4799) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)(a1 + (v10 << 3) + 3120);
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x8_16;
            v14 = v9 >> 16;
            v15 = v13 != 0;
            v16 = v12->f0x48_16 != 0;
            if (v14 >= v13 || (v15 | v16) == 0) {
                v11 = 0;
            } else {
                v11 = (uint64_t)v14 * 52 + v12->f0x0_64;
            }
        }
    }
    v17 = a2->f0xc_32;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff || (uint32_t)v18 > 4799) {
        return;
    }
    v19 = *(ptr_u *)(a1 + (v18 << 3) + 3120);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x8_16;
    v21 = v17 >> 16;
    v22 = v20 != 0;
    v23 = v19->f0x48_16 != 0;
    if (v21 < v20 && (v22 | v23) != 0 && v3 != 0 && v11 != 0) {
        v24 = (void *)v19->f0x0_64;
        if (v24 != NULL) {
            v25 = *(uint128_u *)v11;
            v26 = *(uint128_u *)(v24 + (uint64_t)v21 * 52);
            local_38 = v_fsub32x4(v25, *(uint128_u *)v3);
            local_28 = v_fsub32x4(v26, v25);
            sub_144eb5bb0(&local_38, &local_28, a2);
        }
    }
    return;
}

int8_t sub_14058df70(void *a1, struct s_14058df70_1 *a2)
{
    uint8_t v1, v10, v34, v35, v62;
    uint64_t v2, v4, v7, v8, v12, v19, v27, v30;
    void *v3, *v25, *v26, *v28, *v36;
    uint32_t v5, v11, v15, v18, v22, v29, v33, v43;
    struct s_14058df70_33 *v6, *v9;
    struct s_14058df70_34 *v13;
    uint16_t v14, v21, v32;
    bool v16, v17, v23, v24;
    struct s_14058df70_35 *v20;
    struct s_14058df70_36 *v31;
    uint128_t v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61;

    if (__builtin_expect(!!((a2->f0xc_8 & 4) == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int16_t)a2->f0x26_16;
    v3 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v4 = v2;
    v5 = 0;
    v6 = NULL;
    v7 = v1;
    v8 = 0;
    do {
        v9 = v3 + ((uint64_t)(uint32_t)v4 << 5);
        v10 = v9->f0x1b_8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = v9->f0x4_32;
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                v13 = *(ptr_u *)(a1 + (v12 << 3) + 3120);
                if (v13 != NULL) {
                    v14 = v13->f0x8_16;
                    v15 = v11 >> 16;
                    v16 = v14 != 0;
                    v17 = v13->f0x48_16 != 0;
                    if (v15 < v14 && (v16 | v17) != 0) {
                        v8 = (uint64_t)v15 * 52 + v13->f0x0_64;
                        goto continue_b7;
                    }
                }
            }
            v8 = 0;
        } else {
            v5 = v5 + v10;
            if (v6 == NULL || v10 < v6->f0x1b_8) {
                v6 = v9;
            }
        }
    continue_b7:
        v4 = v4 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v8 == 0) {
        return 0;
    }
    v18 = v6->f0x4_32;
    v19 = (uint64_t)v18 & 0xffff;
    if (v19 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v19 > 4799) {
        return 0;
    }
    v20 = *(ptr_u *)(a1 + (v19 << 3) + 3120);
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20->f0x8_16;
    v22 = v18 >> 16;
    v23 = v21 != 0;
    v24 = v20->f0x48_16 != 0;
    if (v22 >= v21 || (v23 | v24) == 0) {
        return 0;
    }
    v25 = (void *)v20->f0x0_64;
    if (v25 == NULL) {
        return 0;
    }
    v26 = v25 + (uint64_t)v22 * 52;
    v27 = v1;
    do {
        v28 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        if (*(uint8_t *)(v28 + 27) == 0 || v6 == v28) goto continue_14058e145;
        v29 = *(uint32_u *)(v28 + 4);
        v30 = (uint64_t)v29 & 0xffff;
        if (v30 == 0xffff || (uint32_t)v30 > 4799) goto continue_14058e145;
        v31 = *(ptr_u *)(a1 + (v30 << 3) + 3120);
        if (v31 == NULL) goto continue_14058e145;
        v32 = v31->f0x8_16;
        v33 = v29 >> 16;
        v34 = v32 != 0;
        v35 = v31->f0x48_16 != 0;
        if (v33 >= v32 || (v34 | v35) == 0) goto continue_14058e145;
        v36 = (void *)v31->f0x0_64;
        if (v36 == NULL) goto continue_14058e145;
        v37 = *(uint128_u *)a2;
        v38 = v_fsub32x4(*(uint128_u *)v26, v37);
        v39 = v_fsub32x4(*(uint128_u *)(v36 + (uint64_t)v33 * 52), v37);
        v40 = (uint64_t)v38;
        v41 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v39, v39, 1, 1, 3, 3), v39 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v42 = v_fmul32x4(v_shuffle64x2(v41, v41, 0, 0), v_shuffle64x2(v40, v40, 0, 0));
        v43 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0));
        if (__builtin_expect(!!(v5 == 2), 0)) {
            v44 = v_fsub32x4(v37, *(uint128_u *)v8);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
            v50 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v55 = v_fmul32x4(v49, v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)));
            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v59 = rsqrtps(v57);
            v60 = v_fmul32x4(v_fmul32x4(v49, v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
            v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = ((v_fcmp_uge32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ ((uint8_t)v43 == 0);
        } else {
            v62 = v43 == 0;
        }
        return v62;
    continue_14058e145:
        v2 = v2 + 1;
        v27 = v27 - 1;
    } while (v27 != 0);
    return 0;
}

int8_t sub_14058e290(void *a1, struct s_14058e290_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v16, v17, v20, v25, v27, v34, v48, v49, v61, v62;
    bool v2;
    uint64_t v3, v4, v8, v9, v12, v23, v24, v26, v29, v30, v35, v41, v44, v54, v57;
    int32_t v5, v11, v15, v39, v43, v47, v53, v56, v60;
    uint32_t v6, v21, v22, v28, v52, v65;
    void *v7, *v10, *v18, *v19, *v40, *v42, *v50, *v51, *v55, *v63, *v64;
    struct s_14058e290_33 *v13;
    uint16_t v14, v46, v59;
    uint64_t v31, v32, v33, v36, v37, v38;
    struct s_14058e290_35 *v45;
    struct s_14058e290_36 *v58;

    v1 = a2->f0x2c_8;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v8 = (int16_t)a2->f0x26_16;
        v4 = 0;
        v5 = 0;
        v3 = 0;
        v9 = v1;
        v6 = 0;
        do {
            v10 = v7 + ((uint64_t)(uint32_t)v8 << 5);
            if (*(uint8_t *)(v10 + 27) == 0) goto continue_b11;
            v11 = *(uint32_u *)(v10 + 4);
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b11;
            v13 = *(ptr_u *)(a1 + (v12 << 3) + 3120);
            if (v13 == NULL) goto continue_b11;
            v14 = v13->f0x8_16;
            v15 = v11 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14 || (v16 | v17) == 0) goto continue_b11;
            v18 = (void *)v13->f0x0_64;
            if (v18 == NULL) goto continue_b11;
            v19 = v18 + (uint64_t)v15 * 52;
            v20 = *(uint8_t *)(v19 + 45);
            if (*(uint8_t *)(v19 + 43) < 2) {
                v3 = (uint32_t)v3 + 1;
                v6 = v6 + (uint32_t)v20;
            } else {
                v4 = (uint32_t)v4 + 1;
                v5 = v5 + v20;
            }
        continue_b11:
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if ((uint32_t)v3 + (uint32_t)v4 == 0) {
        return 0;
    }
    v21 = v3 * 3;
    v22 = (uint32_t)v21 + v4;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v23 = *(uint64_u *)&g_146df5b88;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        v25 = (((uint32_t)v4 == 0) | (v21 > (int32_t)f32_to_i32_trunc((float)v22 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff)))) & ((int32_t)v3 > 0);
        v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = v25;
        v28 = f32_to_i32_trunc((float)(int32_t)(v25 != 0 ? (uint32_t)v6 : v5) * (3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)));
    } else {
        v29 = *(uint64_u *)a4;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        v31 = (uint32_t)v30 & 0x7fffffff;
        v32 = v22 + 1;
        v33 = v31 / v32;
        if ((int32_t)v33 != v33) __trap("de");
        v34 = (((uint32_t)v4 == 0) | ((int32_t)(v31 % v32) < v21)) & ((int32_t)v3 > 0);
        v35 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        *(uint64_u *)a4 = v35;
        v36 = (uint32_t)v35 & 0x7fffffff;
        v37 = (int32_t)((v34 != 0 ? (uint32_t)v6 : v5) + 1);
        v38 = v36 / v37;
        if ((int32_t)v38 != v38) __trap("de");
        v28 = v36 % v37;
        v27 = v34;
    }
    if (v2) {
        return 0;
    }
    v39 = (int16_t)a2->f0x26_16;
    v40 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    if (v27 == 0) {
        v41 = v1;
        for (;;) {
            v42 = v40 + ((uint64_t)v39 << 5);
            if (*(uint8_t *)(v42 + 27) == 0) goto continue_b27;
            v43 = *(uint32_u *)(v42 + 4);
            v44 = (uint64_t)v43 & 0xffff;
            if (v44 == 0xffff || (uint32_t)v44 > 4799) goto continue_b27;
            v45 = *(ptr_u *)(a1 + (v44 << 3) + 3120);
            if (v45 == NULL) goto continue_b27;
            v46 = v45->f0x8_16;
            v47 = v43 >> 16;
            v48 = v46 != 0;
            v49 = v45->f0x48_16 != 0;
            if (v47 >= v46 || (v48 | v49) == 0) goto continue_b27;
            v50 = (void *)v45->f0x0_64;
            if (v50 == NULL) goto continue_b27;
            v51 = v50 + (uint64_t)v47 * 52;
            if (__builtin_expect(!!(*(uint8_t *)(v51 + 43) >= 2), 0)) {
                v52 = *(uint8_t *)(v51 + 45);
                if (v28 <= v52) {
                    v53 = v43;
                    *(uint32_u *)a3 = v53;
                    return 1;
                }
                v28 = v28 - v52;
            }
        continue_b27:
            if (v41 == 1) {
                return 0;
            }
            v39 = v39 + 1;
            v41 = v41 - 1;
        }
    }
    v54 = v1;
    do {
        v55 = v40 + ((uint64_t)v39 << 5);
        if (*(uint8_t *)(v55 + 27) == 0) goto continue_b39;
        v56 = *(uint32_u *)(v55 + 4);
        v57 = (uint64_t)v56 & 0xffff;
        if (v57 == 0xffff || (uint32_t)v57 > 4799) goto continue_b39;
        v58 = *(ptr_u *)(a1 + (v57 << 3) + 3120);
        if (v58 == NULL) goto continue_b39;
        v59 = v58->f0x8_16;
        v60 = v56 >> 16;
        v61 = v59 != 0;
        v62 = v58->f0x48_16 != 0;
        if (v60 >= v59 || (v61 | v62) == 0) goto continue_b39;
        v63 = (void *)v58->f0x0_64;
        if (v63 == NULL) goto continue_b39;
        v64 = v63 + (uint64_t)v60 * 52;
        if (__builtin_expect(!!(*(uint8_t *)(v64 + 43) < 2), 0)) {
            v65 = *(uint8_t *)(v64 + 45);
            if (v28 <= v65) {
                v53 = v56;
                *(uint32_u *)a3 = v53;
                return 1;
            }
            v28 = v28 - v65;
        }
    continue_b39:
        v39 = v39 + 1;
        v54 = v54 - 1;
    } while (v54 != 0);
    return 0;
}

int8_t sub_14058e5f0(void *a1, struct s_14058e5f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    int16_t v1;
    struct s_14058e5f0_33 *v2, *v6;
    uint64_t v3, v5, v12;
    uint32_t v4, v8, v15, v18;
    void *v7, *v13, *v16, *v17;
    float v9, v10, v14;
    uint8_t v11;
    uint32_t local_ac;
    uint8_t local_a8[64];

    if (__builtin_expect(!!((a2->f0xc_8 & 4) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x2c_8 != 4), 0)) {
        return 0;
    }
    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v3 = (uint64_t)(uint32_t)v1 << 5;
    if (*(uint8_t *)((void *)v2 + v3 + 27) == 0) {
        v2 = (void *)v2 + v3;
        v4 = v2->f0x4_32;
    } else {
        v5 = (uint64_t)(uint32_t)((int64_t)v1 + 1) << 5;
        if (*(uint8_t *)((void *)v2 + v5 + 27) != 0) {
            v5 = (uint64_t)(uint32_t)((int64_t)v1 + 2) << 5;
            if (*(uint8_t *)((void *)v2 + v5 + 27) != 0) {
                v6 = (void *)v2 + ((uint64_t)(uint32_t)((int32_t)v1 + 3) << 5);
                if (*(uint8_t *)((void *)v6 + 27) != 0) {
                    v4 = 0xffffffff;
                    goto L_b10;
                }
                v2 = v6;
                v4 = v6->f0x4_32;
                goto L_b10;
            }
        }
        v2 = (void *)v2 + v5;
        v4 = v2->f0x4_32;
    }
L_b10:
    v7 = (void *)a5;
    v8 = 0;
    v9 = -3.4028235e38f;
    v10 = 3.4028235e38f;
    v11 = 4;
    do {
        v12 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v8) << 5);
        if (*(uint8_t *)(v12 + 27) == 0) goto continue_b19;
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint32_u *)&local_a8[24] = 0x3f1eb852;
        local_ac = 0;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[4] = v4;
        *(uint32_u *)&local_a8[8] = a2->f0x14_32;
        v13 = (void *)(v12 + 4);
        *(uint32_u *)&local_a8[12] = *(uint32_u *)v13;
        *(ptr_u *)&local_a8[40] = &local_ac;
        sub_14058de00(a1, local_a8);
        v14 = as_f32(local_ac);
        if (__builtin_expect(!!(v14 > v9), 0)) {
            if (*(uint16_u *)a3 != 0xffff) {
                *(uint32_u *)a4 = *(uint32_u *)a3;
            }
            v15 = *(uint32_u *)v13;
            *(uint32_u *)a3 = v15;
            if (!(v10 > v14)) {
                v11 = a2->f0x2c_8;
                v9 = v14;
                goto continue_b19;
            }
            v9 = v14;
        } else if (!(v10 > v14)) {
            v16 = a4;
            *(uint32_u *)v16 = *(uint32_u *)v13;
            goto L_b18;
        }
        if (*(uint16_u *)v7 == 0xffff) {
            v17 = v7;
            *(uint32_u *)v17 = *(uint32_u *)v13;
            v11 = a2->f0x2c_8;
            v10 = v14;
            goto continue_b19;
        }
        *(uint32_u *)a4 = *(uint32_u *)v7;
        v16 = v7;
        *(uint32_u *)v16 = *(uint32_u *)v13;
        v10 = v14;
    L_b18:
        v11 = a2->f0x2c_8;
    continue_b19:
        v18 = v8 + 1;
        v8 = v18;
    } while (v8 < v11);
    return 1;
}

int8_t sub_14058e7d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v17, *v18;
    uint32_t v2, v7, v10, v14, v25, v28, v34;
    uint64_t v3, v4, v11, v20, v21, v22, v23, v24, v29, v30, v32, v33, v35, v38, v39, v41, v42, v43, v44;
    struct s_14058e7d0_32 *v5;
    uint16_t v6, v13;
    uint8_t v8, v19, v27, v36, v37;
    bool v9, v15, v16, v26;
    struct s_14058e7d0_33 *v12;
    int32_t v31, v40;

    v1 = (void *)a5;
    v2 = *(uint32_u *)a2;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(a1 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v2 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v10 = *(uint32_u *)a3;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(a1 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return 0;
    }
    if ((v15 | v16) == 0 || v4 == 0) {
        return 0;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17 + (uint64_t)v14 * 52;
    v19 = *(uint8_t *)(v18 + 43);
    if (*(uint8_t *)(v4 + 43) < 2) {
        if (v19 >= 2) {
            if (v1 == NULL) {
                v20 = *(uint64_u *)&g_146df5b88;
                v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                *(uint64_u *)&g_146df5b88 = v21;
                v22 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.00012207031f);
            } else {
                v23 = *(uint64_u *)v1;
                v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                v25 = (uint32_t)v24 & 0x7fffffff;
                *(uint64_u *)v1 = v24;
                v22 = v25 - (uint32_t)((((uint64_t)v25 * 0x66666667) >> 33) * 5);
            }
            v26 = (int32_t)v22 < 3;
            v27 = v26;
            v28 = *(uint32_u *)(v27 == 0 ? (uint64_t)a3 : (uint64_t)a2);
            *(uint32_u *)a4 = v28;
            return 1;
        }
    } else if (v19 < 2) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v29 = *(uint64_u *)&g_146df5b88;
            v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            *(uint64_u *)&g_146df5b88 = v30;
            v31 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 & 0x7fff) * 0.00012207031f);
        } else {
            v32 = *(uint64_u *)v1;
            v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            *(uint64_u *)v1 = v33;
            v34 = (uint32_t)v33 & 0x7fffffff;
            v31 = v34 - (uint32_t)((((uint64_t)v34 * 0x66666667) >> 33) * 5);
        }
        v27 = v31 < 3;
        v35 = (uint64_t)a3;
        a3 = a2;
        a2 = (void *)v35;
        v28 = *(uint32_u *)(v27 == 0 ? (uint64_t)a3 : (uint64_t)a2);
        *(uint32_u *)a4 = v28;
        return 1;
    }
    v36 = *(uint8_t *)(v4 + 45);
    v37 = *(uint8_t *)(v18 + 45);
    if (v1 == NULL) {
        v38 = *(uint64_u *)&g_146df5b88;
        v22 = v38 >> 32;
        v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + v22;
        *(uint64_u *)&g_146df5b88 = v39;
        v40 = f32_to_i32_trunc((float)(int32_t)(v37 + (uint32_t)v36) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v39 & 0x7fff));
    } else {
        v41 = *(uint64_u *)v1;
        v42 = v36 + (uint64_t)v37 + 1;
        v43 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
        *(uint64_u *)v1 = v43;
        v44 = (uint32_t)v43 & 0x7fffffff;
        v22 = v44 / v42;
        v40 = v44 % v42;
    }
    v26 = v40 < v36;
    v27 = v26;
    v28 = *(uint32_u *)(v27 == 0 ? (uint64_t)a3 : (uint64_t)a2);
    *(uint32_u *)a4 = v28;
    return 1;
}
