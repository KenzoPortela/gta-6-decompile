#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dae390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_143159870.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140dae390(void)
{
    sub_140dae3b0(*(uint64_u *)&g_148003108);
    return 1;
}

void sub_140dae3b0(struct s_140dae3b0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v5, v8;
    void *v4;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
        return;
    }
    if (a1->f0x74_32 != 0) {
        v3 = 0;
        do {
            sub_140dae4e0(*(uint64_u *)(a1->f0x78_64 + (v3 << 3)));
            v3 = v3 + 1;
        } while (v3 < a1->f0x74_32);
    }
    if (__builtin_expect(!!(v1 > 8), 0)) {
        v4 = (void *)a1->f0x78_64;
        v5 = a1->f0x74_32;
        sub_140dae740(v4, v4 + (v5 << 3), v5);
        if (__builtin_expect(!!(*(int32_u *)&g_148004470 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148004470);
            if (*(uint32_u *)&g_148004470 == -1) {
                *(uint32_u *)&g_14800446c = 0x3e4ccccd;
                sub_1455db934(&g_148004470);
            }
        }
        if (v1 < 41) {
            v6 = 8;
            goto L_b6;
        }
        v7 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_fma((float)(int64_t)(uint64_t)(v1 - 40), *(float_u *)&g_14800446c, 8.0f), 24.0f), 0.25f, (float)(int64_t)(uint64_t)a1->f0x3c098_32 * 0.75f));
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v2 = 0;
        a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
        return;
    }
    v6 = v7;
L_b6:
    v2 = v6;
    v8 = 0;
    do {
        sub_140dae4f0(a1, *(uint64_u *)(a1->f0x78_64 + (v8 << 3)));
        v8 = v8 + 1;
    } while (v2 != v8);
    a1->f0x3c098_32 = (uint32_t)v2 > 8 ? (uint32_t)v2 : 8;
    return;
}

void sub_140dae4e0(struct s_140dae4e0_0 *a1)
{
    if ((a1->f0x49_8 & 8) == 0) {
        sub_140dae570(a1); return;
    }
    return;
}

void sub_140dae4f0(struct s_140dae4f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 == a1->f0xc0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_143159870((void *)a1 + 192, v2);
        v3 = a1->f0xc4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0xc8_64;
    a1->f0xc4_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

uint64_t sub_140dae570(struct s_140dae570_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v21, v23, v28, v30;
    struct s_140dae570_32 *v2;
    void *v4, *v12, *v15, *v20, *v22, *v29;
    uint128_t v9, v13;
    struct s_140dae570_33 *v19;
    uint64_t v24, v25, v26, v27;

    a1->f0x49_8 = a1->f0x49_8 | 8;
    a1->f0xe24_8 = 255;
    sub_1450f8c10(a1);
    v1 = a1->f0x458_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
    }
    v2 = *(ptr_u *)&g_14a9ecac8;
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
    }
    v4 = (void *)v2->f0x10_64;
    v5 = v3 - 1;
    v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v4 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v1) goto continue_140dae716;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                v19 = *(ptr_u *)(v4 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19 == NULL) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                v20 = (void *)v19->f0x918_64;
                v21 = v19->f0x914_32;
                if (v21 == 0) {
                    v22 = v20;
                } else {
                    v23 = a1->f0x60_32;
                    v24 = (uint64_t)v21 << 2;
                    v25 = v24 - 4;
                    v26 = 0;
                    for (;;) {
                        v22 = v20 + v26;
                        if (*(uint32_u *)v22 == v23) break;
                        v26 = v26 + 4;
                        if (v24 == v26) {
                            a1->f0x458_32 = 0;
                            return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                        }
                    }
                    if (v25 != v26) {
                        v27 = v26 + 4;
                        do {
                            v28 = *(uint32_u *)(v20 + v27);
                            if (v28 != v23) {
                                *(uint32_u *)v22 = v28;
                                v22 = v22 + 4;
                            }
                            v27 = v27 + 4;
                        } while (v24 != v27);
                    }
                }
                v29 = v20 + ((uint64_t)v21 << 2);
                if (v22 == v29) {
                    a1->f0x458_32 = 0;
                    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
                }
                memmove(v22, v29, (v19->f0x914_32 - (uint64_t)v21) << 2);
                v19->f0x914_32 = v19->f0x914_32 - (uint32_t)(((uint64_t)v29 - (uint64_t)v22) >> 2);
                a1->f0x458_32 = 0;
                return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
            continue_140dae716:
                v30 = (v16 - 1) & v16;
                v16 = v30;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1454c0ef0)(a1);
}

void sub_140dae740(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140dae740_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_140dae740_46 *v13;
    struct s_140dae740_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_140dae740_49 *v25;
    struct s_140dae740_33 *v52;
    struct s_140dae740_34 *v53, *v57;
    struct s_140dae740_35 *v60;
    struct s_140dae740_36 *v62;
    struct s_140dae740_37 *v70;
    struct s_140dae740_38 *v71;
    struct s_140dae740_39 *v72;
    struct s_140dae740_40 *v75;
    struct s_140dae740_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v10 + 16) + 2844) < *(uint32_u *)(*(uint64_u *)(v10 + 8) + 2844)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0xb1c_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0xb1c_32 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v21 + 16) + 2844) < *(uint32_u *)(*(uint64_u *)(v21 + 8) + 2844)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xb1c_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0xb1c_32 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0xb1c_32;
                if (v31 >= v30->f0xb1c_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xb1c_32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xb1c_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= v36->f0xb1c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0xb1c_32;
                if (v43 >= v38->f0xb1c_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0xb1c_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = a1 + v46;
                v48 = *(ptr_u *)v47;
                v49 = v48->f0xb1c_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = *(ptr_u *)a1;
                    if (v49 < v50->f0xb1c_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = *(ptr_u *)v27;
                v54 = v53->f0xb1c_32;
                if (v54 >= v52->f0xb1c_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v53;
                    v53 = *(ptr_u *)v27;
                    v55 = v53->f0xb1c_32;
                }
                v56 = v27 + v39;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0xb1c_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = v27 + (v51 << 3);
                    v60 = *(ptr_u *)v59;
                    if (v58 < v60->f0xb1c_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = *(ptr_u *)(v26 - v46);
                v63 = v26 + (v51 << 3);
                v64 = *(ptr_u *)v63;
                v65 = v64->f0xb1c_32;
                if (v65 >= v62->f0xb1c_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v64;
                    v64 = *(ptr_u *)v63;
                    v66 = v64->f0xb1c_32;
                }
                v67 = *(ptr_u *)v26;
                v68 = v67->f0xb1c_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = v26 + (v61 << 3);
                    v70 = *(ptr_u *)v69;
                    if (v68 < v70->f0xb1c_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = *(ptr_u *)v27;
                v72 = *(ptr_u *)v40;
                v73 = v71->f0xb1c_32;
                if (v73 >= v72->f0xb1c_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = *(ptr_u *)v27;
                    v74 = v71->f0xb1c_32;
                }
                v75 = *(ptr_u *)v63;
                v76 = v75->f0xb1c_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = *(ptr_u *)v40;
                    if (v76 >= v77->f0xb1c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = v35 - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 2844) != *(uint32_u *)(*(uint64_u *)v78 + 2844)) break;
                v35 = v78;
            }
            v79 = v27 + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 2844) != *(uint32_u *)(*(uint64_u *)v79 + 2844)) break;
                v79 = v79 + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = *(ptr_u *)v79;
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 2844);
                    v84 = v82->f0xb1c_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = v80 + 8;
                    }
                    v79 = v79 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = v81 - 8;
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 2844);
                        v89 = v87->f0xb1c_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = v35 - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = v79 + 8;
                    v35 = v35 + 8;
                    v80 = v80 + 8;
                    v81 = v86;
                } else {
                    v81 = v86 - 8;
                    if (v79 == a2) {
                        v93 = v35 - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = v80 - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = v79 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_140dae740(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_140dae740(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = a1 + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = *(ptr_u *)(v98 + 8);
        v100 = v99->f0xb1c_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 2844)), 0)) {
            v101 = *(ptr_u *)(v97 - 8);
            v102 = v97;
            while (v100 < v101->f0xb1c_32) {
                *(ptr_u *)v102 = v101;
                v101 = *(ptr_u *)(v102 - 16);
                v102 = v102 - 8;
            }
        } else {
            sub_140301860(a1, v97, v98 + 16);
            v102 = a1;
        }
        v103 = v97 + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}
