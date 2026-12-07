#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145712ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_145712ed0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v14, v20, v32, v36, v37, v38, v42, v43, v49, v53, v55, v56, v62,
        v89;
    void *v2, *v9, *v19, *v23, *v24, *v30, *v35, *v44, *v51, *v59, *v63, *v70, *v73, *v76, *v80, *v82,
        *v84, *v86, *v90, *v97, *v98, *v100, *v101, *v103;
    uint64_t v3, v10, v13, v15, v16, v17, v18, v21, v25;
    uint32_t v11, v12, v22, v26, v27, v28, v29, v31, v33, v34, v39, v40, v41, v45, v46, v47, v48, v50,
        v52, v54, v57, v58, v60, v61, v64, v65, v66, v67, v68, v69, v71, v72, v74, v75, v77, v78, v79,
        v81, v83, v85, v87, v88, v91, v92, v93, v94, v95, v96, v99, v102;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 1)) {
        local_70 = (uint64_t)a1;
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            local_48 = v3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_68 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (__builtin_expect(!!(v3 > (int64_t)v5), 0)) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = a1 + (v8 << 3);
                            if ((uint8_t)sub_145713740(a4, *(uint32_u *)(v9 + 8), *(uint32_u *)(v9 + 4)) != 0) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)(a1 + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v7 >= v3), 0)) {
                        for (;;) {
                            v10 = (int64_t)(v7 - 1) >> 1;
                            v11 = *(uint32_u *)(a1 + (v10 << 2));
                            if ((uint8_t)sub_145713740(a4, v11, *(uint32_u *)local_68) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v11;
                            if (v10 < v3) {
                                v7 = v10;
                                goto continue_b79;
                            }
                            v7 = v10;
                        }
                    }
                continue_b79:
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)local_68;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v12 = *(uint32_u *)a1;
                    *(uint32_u *)a2 = v12;
                    *(uint32_u *)local_68 = *(uint32_u *)a2;
                    v13 = (uint64_t)a2 - (uint64_t)a1;
                    v14 = v13 >> 2;
                    v15 = v14 - 1;
                    v16 = v15 >> 1;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v18 = 0;
                        do {
                            v19 = a1 + (v18 << 3);
                            if ((uint8_t)sub_145713740(a4, *(uint32_u *)(v19 + 8), *(uint32_u *)(v19 + 4)) != 0) {
                                v17 = (v18 << 1) + 1;
                            } else {
                                v17 = (v18 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v17 << 2));
                            v18 = v17;
                        } while (v18 < v16);
                    }
                    if (((uint8_t)v13 & 4) == 0 && v17 == v16) {
                        *(uint32_u *)(a1 + (v16 << 2)) = *(uint32_u *)(a1 + (v14 << 2) - 4);
                        v17 = v15;
                    }
                    if (v17 < 1) goto continue_b97;
                    for (;;) {
                        v20 = v17 - 1;
                        v21 = v20 >> 1;
                        v22 = *(uint32_u *)(a1 + (v21 << 2));
                        if ((uint8_t)sub_145713740(a4, v22, *(uint32_u *)local_68) == 0) break;
                        *(uint32_u *)(a1 + (v17 << 2)) = v22;
                        if (v20 <= 1) {
                            v17 = 0;
                            break;
                        }
                        v17 = v21;
                    }
                continue_b97:
                    *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)local_68;
                } while (v13 > 4);
                return;
            }
            v23 = a2 - 4;
            v24 = a1 + (v3 << 2);
            v25 = (int64_t)((uint64_t)v23 - (uint64_t)a1) >> 2;
            if (v25 < 41) {
                v26 = *(uint32_u *)v24;
                v27 = *(uint32_u *)a1;
                if ((uint8_t)sub_145713740(a4, v26, v27) != 0) {
                    *(uint32_u *)v24 = v27;
                    *(uint32_u *)a1 = v26;
                    v28 = *(uint32_u *)v24;
                } else {
                    v28 = v26;
                }
                v29 = *(uint32_u *)v23;
                if ((uint8_t)sub_145713740(a4, v29, v28) == 0) {
                    v30 = v24;
                    goto L_b25;
                }
                *(uint32_u *)v24 = v29;
                *(uint32_u *)v23 = v28;
                v31 = *(uint32_u *)a1;
                v32 = sub_145713740(a4, v29, v31);
                local_60 = (uint64_t)a1;
                v33 = v31;
                v34 = v29;
                v35 = a1;
            } else {
                v36 = v25 + 1;
                v37 = v36 >> 3;
                v38 = v37 << 2;
                v35 = a1 + v38;
                v39 = *(uint32_u *)a1;
                v40 = *(uint32_u *)v35;
                local_60 = (uint64_t)v35;
                if (__builtin_expect(!!((uint8_t)sub_145713740(a4, v40, v39) != 0), 0)) {
                    *(uint32_u *)a1 = v40;
                    *(uint32_u *)v35 = v39;
                    v41 = *(uint32_u *)v35;
                } else {
                    v41 = v40;
                }
                v42 = v37 << 1;
                v43 = v36 & 0xfffffffffffffff8;
                v44 = a1 + v43;
                v45 = *(uint32_u *)v44;
                if ((uint8_t)sub_145713740(a4, v45, v41) != 0) {
                    *(uint32_u *)v44 = v41;
                    *(uint32_u *)v35 = v45;
                    v46 = *(uint32_u *)a1;
                    if ((uint8_t)sub_145713740(a4, v45, v46) != 0) {
                        *(uint32_u *)v35 = v46;
                        *(uint32_u *)a1 = v45;
                    }
                }
                v47 = *(uint32_u *)v24;
                *(uint64_u *)local_68 = -v37;
                v48 = *(uint32_u *)(v24 - v38);
                if ((uint8_t)sub_145713740(a4, v47, v48) != 0) {
                    v49 = *(uint64_u *)local_68;
                    *(uint32_u *)v24 = v48;
                    *(uint32_u *)(v24 + (v49 << 2)) = v47;
                    v50 = *(uint32_u *)v24;
                } else {
                    v50 = v47;
                }
                v51 = v24 + v38;
                v52 = *(uint32_u *)v51;
                if ((uint8_t)sub_145713740(a4, v52, v50) != 0) {
                    v53 = *(uint64_u *)local_68;
                    *(uint32_u *)v51 = v50;
                    *(uint32_u *)v24 = v52;
                    v54 = *(uint32_u *)(v24 + (v53 << 2));
                    if ((uint8_t)sub_145713740(a4, v52, v54) != 0) {
                        v55 = *(uint64_u *)local_68;
                        *(uint32_u *)v24 = v54;
                        *(uint32_u *)(v24 + (v55 << 2)) = v52;
                    }
                }
                v56 = -v42;
                v57 = *(uint32_u *)(v23 - v43);
                v58 = *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2));
                if ((uint8_t)sub_145713740(a4, v58, v57) != 0) {
                    v59 = v23 + (*(uint64_u *)local_68 << 2);
                    *(uint32_u *)v59 = v57;
                    *(uint32_u *)(v23 + (v56 << 2)) = v58;
                    v60 = *(uint32_u *)v59;
                } else {
                    v60 = v58;
                }
                v61 = *(uint32_u *)v23;
                if ((uint8_t)sub_145713740(a4, v61, v60) != 0) {
                    v62 = *(uint64_u *)local_68;
                    *(uint32_u *)v23 = v60;
                    *(uint32_u *)(v23 + (v62 << 2)) = v61;
                    v63 = v23 + (v56 << 2);
                    v64 = *(uint32_u *)v63;
                    if ((uint8_t)sub_145713740(a4, v61, v64) != 0) {
                        *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2)) = v64;
                        *(uint32_u *)v63 = v61;
                    }
                }
                v65 = *(uint32_u *)v24;
                v66 = *(uint32_u *)v35;
                if ((uint8_t)sub_145713740(a4, v65, v66) != 0) {
                    *(uint32_u *)v24 = v66;
                    *(uint32_u *)v35 = v65;
                    v67 = *(uint32_u *)v24;
                } else {
                    v67 = v65;
                }
                v68 = *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2));
                if (__builtin_expect(!!((uint8_t)sub_145713740(a4, v68, v67) == 0), 1)) {
                    v30 = v24;
                    goto L_b25;
                }
                *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2)) = v67;
                *(uint32_u *)v24 = v68;
                v69 = *(uint32_u *)v35;
                v32 = sub_145713740(a4, v68, v69);
                v33 = v69;
                v34 = v68;
            }
            if ((uint8_t)v32 == 0) {
                v30 = v24;
            } else {
                *(uint32_u *)v24 = v33;
                *(uint32_u *)v35 = v34;
                v30 = v24;
            }
        L_b25:
            while ((uint64_t)v30 > (uint64_t)a1) {
                v70 = v30 - 4;
                v71 = *(uint32_u *)v70;
                v72 = *(uint32_u *)v30;
                if ((uint8_t)sub_145713740(a4, v71, v72) != 0) break;
                if ((uint8_t)sub_145713740(a4, v72, v71) != 0) break;
                v30 = v70;
            }
            v73 = v24 + 4;
            while ((uint64_t)v73 < (uint64_t)a2) {
                v74 = *(uint32_u *)v73;
                v75 = *(uint32_u *)v30;
                if ((uint8_t)sub_145713740(a4, v74, v75) != 0) break;
                if ((uint8_t)sub_145713740(a4, v75, v74) != 0) break;
                v73 = v73 + 4;
            }
            *(ptr_u *)local_68 = v30;
            v76 = v73;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v73 < (uint64_t)a2), 1)) {
                    v77 = *(uint32_u *)v30;
                    v78 = *(uint32_u *)v73;
                    if (__builtin_expect(!!((uint8_t)sub_145713740(a4, v77, v78) == 0), 0)) {
                        if ((uint8_t)sub_145713740(a4, v78, v77) != 0) goto L_b40;
                        if (v73 != v76) {
                            v79 = *(uint32_u *)v76;
                            *(uint32_u *)v76 = v78;
                            *(uint32_u *)v73 = v79;
                        }
                        v76 = v76 + 4;
                    }
                    v73 = v73 + 4;
                    continue;
                }
            L_b40:
                if (*(uint64_u *)local_68 > (uint64_t)a1) {
                    do {
                        v80 = *(ptr_u *)local_68;
                        v81 = *(uint32_u *)v30;
                        v82 = v80 - 4;
                        v83 = *(uint32_u *)v82;
                        *(ptr_u *)local_68 = v82;
                        if (__builtin_expect(!!((uint8_t)sub_145713740(a4, v83, v81) == 0), 0)) {
                            if ((uint8_t)sub_145713740(a4, v81, v83) != 0) {
                                *(ptr_u *)local_68 = v80;
                                goto L_b49;
                            }
                            v84 = v30 - 4;
                            if (v80 == v30) {
                                v30 = v84;
                            } else {
                                v85 = *(uint32_u *)v84;
                                v86 = *(ptr_u *)local_68;
                                *(uint32_u *)v84 = v83;
                                *(uint32_u *)v86 = v85;
                                v30 = v84;
                            }
                        }
                    } while (*(uint64_u *)local_68 > (uint64_t)a1);
                }
            L_b49:
                if (v73 == a2 && *(uint64_u *)local_68 == (uint64_t)a1) break;
                if (*(uint64_u *)local_68 == (uint64_t)a1) {
                    v87 = *(uint32_u *)v30;
                    if (v76 == v73) {
                        v88 = v87;
                    } else {
                        *(uint32_u *)v30 = *(uint32_u *)v76;
                        *(uint32_u *)v76 = v87;
                        v88 = *(uint32_u *)v30;
                    }
                    *(uint32_u *)v30 = *(uint32_u *)v73;
                    *(uint32_u *)v73 = v88;
                    v73 = v73 + 4;
                    v30 = v30 + 4;
                    v76 = v76 + 4;
                } else {
                    v89 = *(uint64_u *)local_68 - 4;
                    if (v73 == a2) {
                        v90 = v30 - 4;
                        v91 = *(uint32_u *)v90;
                        if (*(uint64_u *)local_68 == (uint64_t)v30) {
                            v92 = v91;
                        } else {
                            v93 = *(uint32_u *)v89;
                            *(uint32_u *)v89 = v91;
                            *(uint32_u *)v90 = v93;
                            v92 = v93;
                        }
                        v76 = v76 - 4;
                        v94 = *(uint32_u *)v76;
                        *(uint64_u *)local_68 = v89;
                        *(uint32_u *)v90 = v94;
                        *(uint32_u *)v76 = v92;
                        v30 = v90;
                    } else {
                        v95 = *(uint32_u *)v73;
                        v96 = *(uint32_u *)v89;
                        *(uint64_u *)local_68 = v89;
                        *(uint32_u *)v73 = v96;
                        *(uint32_u *)v89 = v95;
                        v73 = v73 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_58 = a3;
            if (!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76))) {
                sub_145712ed0(a1, v30, a3, a4);
                local_70 = (uint64_t)v76;
                local_50 = (uint64_t)a2;
                a1 = v76;
                v2 = a2;
            } else {
                sub_145712ed0(v76, a2, a3, a4);
                local_50 = (uint64_t)v30;
                a2 = v30;
                v76 = a1;
                v2 = v30;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v76;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v97 = a1 + 4;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    for (;;) {
        v99 = *(uint32_u *)(v98 + 4);
        if ((uint8_t)sub_145713740(a4, v99, *(uint32_u *)a1) != 0) {
            sub_145744e50(a1, v97, v98 + 8);
            v100 = a1;
        } else {
            v100 = v97;
            for (;;) {
                v101 = v100 - 4;
                v102 = *(uint32_u *)v101;
                if ((uint8_t)sub_145713740(a4, v99, v102) == 0) break;
                *(uint32_u *)v100 = v102;
                v100 = v101;
            }
        }
        v103 = v97 + 4;
        *(uint32_u *)v100 = v99;
        if (v103 == a2) {
            return;
        }
        v98 = v97;
        v97 = v103;
    }
}

int32_t sub_145713740(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v9;
    struct s_145713740_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_145713740_33 *v5;
    void *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (__builtin_expect(!!(a3 == 0x1ffff), 1)) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = a3 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) == (a3 & 0xfffe0000)) {
        if (v1 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v6 * v5->f0x8_32;
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, &local_88);
        v10 = *(uint128_t *)a1;
        v11 = v_fsub32x4(local_88, v10);
        local_78 = *(uint128_t *)(v8 + v9 + 112);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        sub_144dc3790(&local_78, &local_88);
        v14 = v_fsub32x4(local_88, v10);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        return (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    }
    return 0;
}
