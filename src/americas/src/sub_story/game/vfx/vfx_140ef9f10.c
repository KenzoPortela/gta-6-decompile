#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9f10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

int32_t sub_140ef9f10(struct s_140ef9f10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v28,
        v29, v30, v31, v33;
    void *v6, *v11, *v26, *v36, *v39, *v41, *v44, *v48, *v51, *v55, *v58;
    uint128_t v8, v12, v23, v27;
    struct s_140ef9f10_33 *v17;
    struct s_140ef9f10_35 *v32;
    float v34, v40, v42, v45, v47, v49, v52;
    uint16_t v35, v54;
    uint64_t v37, v38, v56, v57, v59, v61, v63;
    bool v43, v46, v50, v53;
    struct s_140efa240_0 *v60;
    struct s_140efa240_0 *v62;
    struct s_140efa240_0 *v64;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (void *)a1->f0x28_64;
    v7 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v6 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140ef9fa0;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v17 = NULL;
                    goto break_b10;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                goto break_b10;
            continue_140ef9fa0:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v17 = NULL;
            break;
        }
        v9 = v10 + 1;
    }
break_b10:
    v19 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v22 >> 7;
    for (;;) {
        v25 = v24 & v2;
        v26 = v6 + (uint64_t)v25 * 144;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_140efa066;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    v32 = NULL;
                    goto break_b19;
                }
                v32 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) << 3));
                goto break_b19;
            continue_140efa066:
                v33 = (v29 - 1) & v29;
                v29 = v33;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v32 = NULL;
            break;
        }
        v24 = v25 + 1;
    }
break_b19:
    if (v17 != NULL) {
        v34 = v17->f0x8_f32;
        v17->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v34), insert128(0x3f800000, as_u32(1.0f / v34), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v17->f0x200_16;
        if (v35 != 0) {
            v36 = (void *)v17->f0x1f8_64;
            v37 = (uint64_t)v35 * 52;
            v38 = 0;
            do {
                v39 = v36 + v38;
                v40 = *(float_u *)(v39 + 28);
                if (v40 > 0.0f) {
                    v41 = v39 + 36;
                    v42 = *(float_u *)v41;
                    v43 = f32_unordered(v42, 0.0f);
                    if (!f32_lessgreater(v42, 0.0f) && !v43) {
                        v44 = v39 + 44;
                        v45 = *(float_u *)v44;
                        v46 = f32_unordered(v45, 0.0f);
                        if (!f32_lessgreater(v45, 0.0f) && !v46) {
                            *(float_u *)v41 = v40;
                            *(float_u *)v44 = v40;
                        }
                    }
                }
                v47 = *(float_u *)(v39 + 32);
                if (!(v47 > 0.0f)) goto continue_b24;
                v48 = v39 + 40;
                v49 = *(float_u *)v48;
                v50 = f32_unordered(v49, 0.0f);
                if (f32_lessgreater(v49, 0.0f) || v50) goto continue_b24;
                v51 = v39 + 48;
                v52 = *(float_u *)v51;
                v53 = f32_unordered(v52, 0.0f);
                if (!f32_lessgreater(v52, 0.0f) && !v53) {
                    *(float_u *)v48 = v47;
                    *(float_u *)v51 = v47;
                }
            continue_b24:
                v38 = v38 + 52;
            } while (v37 != v38);
        }
    }
    if (v32 != NULL) {
        v54 = v32->f0x10_16;
        if (v54 != 0) {
            v55 = (void *)v32->f0x8_64;
            v56 = (uint64_t)v54 * 240;
            v57 = 0;
            do {
                v58 = v55 + v57;
                v59 = *(uint32_u *)(v58 + 28);
                v60 = *(ptr_u *)(v58 + 32);
                sub_140efa240(v60, (void *)v60 + (v59 << 4), v59);
                v61 = *(uint32_u *)(v58 + 52);
                v62 = *(ptr_u *)(v58 + 56);
                sub_140efa240(v62, (void *)v62 + (v61 << 4), v61);
                v63 = *(uint32_u *)(v58 + 76);
                v64 = *(ptr_u *)(v58 + 80);
                sub_140efa240(v64, (void *)v64 + (v63 << 4), v63);
                v57 = v57 + 240;
            } while (v56 != v57);
        }
    }
    return 0;
}

void sub_140efa240(struct s_140efa240_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v12, v15, v16, v23, v29, v31, v43, v44, v48, v49, v54, v86;
    void *v2, *v9, *v18, *v19, *v21, *v33, *v34, *v35, *v36, *v41, *v45, *v52, *v56, *v57, *v65, *v68,
        *v72, *v75, *v79;
    int64_t v3, v5, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    uint32_t v10, v20, v84;
    float v11, v22, v38, v39, v46, v51, v58, v61, v62, v69, v70, v73, v74, v85;
    uint128_t v40, v42, v47, v50, v53, v55, v59, v60, v63, v64, v71, v76, v77, v78, v80, v81;
    struct s_140efa240_0 *v66, *v67, *v82, *v83, *v87, *v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint32_u *)(v9 + 12);
                    v11 = *(float_u *)v9;
                    v12 = *(uint64_u *)(v9 + 4);
                    if (v3 > v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + (v16 << 4)) > *(float_u *)((void *)a1 + (v13 << 4)))) {
                                v13 = v16;
                            }
                            *(uint128_t *)((void *)a1 + (v14 << 4)) = *(uint128_t *)((void *)a1 + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v13 == v5) {
                        *(uint128_t *)v7 = *(uint128_t *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v17 = (v13 - 1) >> 1;
                            v18 = (void *)a1 + (v17 << 4);
                            if (!(*(float_u *)v18 > v11)) break;
                            *(uint128_t *)((void *)a1 + (v13 << 4)) = *(uint128_t *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                break;
                            }
                            v13 = v17;
                        }
                    }
                    v19 = (void *)a1 + (v13 << 4);
                    *(float_u *)v19 = v11;
                    *(uint64_u *)(v19 + 4) = v12;
                    *(uint32_u *)(v19 + 12) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = *(uint32_u *)(a2 - 4);
                    v21 = a2 - 16;
                    v22 = *(float_u *)v21;
                    v23 = *(uint64_u *)(a2 - 12);
                    *(uint128_t *)v21 = *(uint128_t *)a1;
                    v24 = (uint64_t)v21 - (uint64_t)a1;
                    v25 = (v24 >> 4) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v30 = v29 + 2;
                            v27 = v29 + 1;
                            if (!(*(float_u *)((void *)a1 + (v30 << 4)) > *(float_u *)((void *)a1 + (v27 << 4)))) {
                                v27 = v30;
                            }
                            *(uint128_t *)((void *)a1 + (v28 << 4)) = *(uint128_t *)((void *)a1 + (v27 << 4));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                        *(uint128_t *)((void *)a1 + (v26 << 4)) = *(uint128_t *)((void *)a1 + (v25 << 4));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b106;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = (void *)a1 + (v32 << 4);
                        if (!(*(float_u *)v33 > v22)) break;
                        *(uint128_t *)((void *)a1 + (v27 << 4)) = *(uint128_t *)v33;
                        if (v31 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b106:
                    v34 = (void *)a1 + (v27 << 4);
                    *(float_u *)v34 = v22;
                    *(uint64_u *)(v34 + 4) = v23;
                    *(uint32_u *)(v34 + 12) = v20;
                    if (v24 <= 16) {
                        return;
                    }
                    a2 = v21;
                }
            }
            v35 = a2 - 16;
            v36 = (void *)a1 + (v3 << 4);
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = *(float_u *)v36;
                if (!(v38 > a1->f0x0_f32)) {
                    v39 = v38;
                } else {
                    v40 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v40;
                    v39 = *(float_u *)v36;
                }
                if (!(*(float_u *)v35 > v39)) {
                    v41 = v36;
                } else {
                    v42 = *(uint128_t *)v35;
                    *(uint128_t *)v35 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = v42;
                    if (!(as_f32((uint32_t)v42) > a1->f0x0_f32)) {
                        v41 = v36;
                    } else {
                        *(uint128_t *)v36 = *(uint128_t *)a1;
                        *(uint128_t *)a1 = v42;
                        v41 = v36;
                    }
                }
            } else {
                v43 = (uint64_t)(v37 + 1) >> 3;
                v44 = v43 << 4;
                v45 = (void *)a1 + v44;
                v46 = *(float_u *)v45;
                if (v46 > a1->f0x0_f32) {
                    v47 = *(uint128_t *)v45;
                    *(uint128_t *)v45 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v47;
                    v46 = *(float_u *)v45;
                }
                v48 = v43 << 5;
                v49 = v48 + (uint64_t)a1;
                if (*(float_u *)v49 > v46) {
                    v50 = *(uint128_t *)v49;
                    *(uint128_t *)v49 = *(uint128_t *)v45;
                    *(uint128_t *)v45 = v50;
                    if (as_f32((uint32_t)v50) > a1->f0x0_f32) {
                        *(uint128_t *)v45 = *(uint128_t *)a1;
                        *(uint128_t *)a1 = v50;
                    }
                }
                v51 = *(float_u *)v36;
                v52 = v36 - v44;
                if (v51 > *(float_u *)v52) {
                    v53 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = *(uint128_t *)v52;
                    *(uint128_t *)v52 = v53;
                    v51 = *(float_u *)v36;
                }
                v54 = v44 + (uint64_t)v36;
                if (*(float_u *)v54 > v51) {
                    v55 = *(uint128_t *)v54;
                    *(uint128_t *)v54 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = v55;
                    if (as_f32((uint32_t)v55) > *(float_u *)v52) {
                        *(uint128_t *)v36 = *(uint128_t *)v52;
                        *(uint128_t *)v52 = v55;
                    }
                }
                v56 = v35 - v48;
                v57 = v35 + (-v43 << 4);
                v58 = *(float_u *)v57;
                if (v58 > *(float_u *)v56) {
                    v59 = *(uint128_t *)v57;
                    *(uint128_t *)v57 = *(uint128_t *)v56;
                    *(uint128_t *)v56 = v59;
                    v58 = *(float_u *)v57;
                }
                if (*(float_u *)v35 > v58) {
                    v60 = *(uint128_t *)v35;
                    *(uint128_t *)v35 = *(uint128_t *)v57;
                    *(uint128_t *)v57 = v60;
                    if (as_f32((uint32_t)v60) > *(float_u *)v56) {
                        *(uint128_t *)v57 = *(uint128_t *)v56;
                        *(uint128_t *)v56 = v60;
                    }
                }
                v61 = *(float_u *)v36;
                if (!(v61 > *(float_u *)v45)) {
                    v62 = v61;
                } else {
                    v63 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = *(uint128_t *)v45;
                    *(uint128_t *)v45 = v63;
                    v62 = *(float_u *)v36;
                }
                if (!(*(float_u *)v57 > v62)) {
                    v41 = v36;
                } else {
                    v64 = *(uint128_t *)v57;
                    *(uint128_t *)v57 = *(uint128_t *)v36;
                    *(uint128_t *)v36 = v64;
                    if (!(as_f32((uint32_t)v64) > *(float_u *)v45)) {
                        v41 = v36;
                    } else {
                        *(uint128_t *)v36 = *(uint128_t *)v45;
                        *(uint128_t *)v45 = v64;
                        v41 = v36;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                v65 = v41 - 16;
                if (f32_lessgreater(*(float_u *)v65, *(float_u *)v41)) break;
                v41 = v65;
            }
            v66 = v36 + 16;
            while ((uint64_t)v66 < (uint64_t)a2) {
                if (f32_lessgreater(v66->f0x0_f32, *(float_u *)v41)) break;
                v66 = (void *)v66 + 16;
            }
            v67 = v66;
            v68 = v41;
            for (;;) {
                if ((uint64_t)v66 < (uint64_t)a2) {
                    v69 = *(float_u *)v41;
                    v70 = v66->f0x0_f32;
                    if (!(v69 > v70)) {
                        if (v70 > v69) goto L_b42;
                        if (v66 != v67) {
                            v71 = *(uint128_t *)v67;
                            *(uint128_t *)v67 = *(uint128_t *)v66;
                            *(uint128_t *)v66 = v71;
                        }
                        v67 = (void *)v67 + 16;
                    }
                    v66 = (void *)v66 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v68 <= (uint64_t)a1) {
                    v72 = v68;
                } else {
                    do {
                        v73 = *(float_u *)v41;
                        v72 = v68 - 16;
                        v74 = *(float_u *)v72;
                        if (!(v74 > v73)) {
                            if (v73 > v74) {
                                v72 = v68;
                                goto L_b52;
                            }
                            v75 = v41 - 16;
                            if (v68 == v41) {
                                v41 = v75;
                            } else {
                                v76 = *(uint128_t *)v75;
                                *(uint128_t *)v75 = *(uint128_t *)v72;
                                *(uint128_t *)v72 = v76;
                                v41 = v75;
                            }
                        }
                        v68 = v72;
                    } while ((uint64_t)v68 > (uint64_t)a1);
                }
            L_b52:
                if (v66 == a2 && v72 == a1) break;
                if (v72 == a1) {
                    if (v67 != v66) {
                        v77 = *(uint128_t *)v41;
                        *(uint128_t *)v41 = *(uint128_t *)v67;
                        *(uint128_t *)v67 = v77;
                    }
                    v78 = *(uint128_t *)v41;
                    *(uint128_t *)v41 = *(uint128_t *)v66;
                    *(uint128_t *)v66 = v78;
                    v66 = (void *)v66 + 16;
                    v41 = v41 + 16;
                    v67 = (void *)v67 + 16;
                    v68 = v72;
                } else {
                    v68 = v72 - 16;
                    if (v66 == a2) {
                        v79 = v41 - 16;
                        if (v72 == v41) {
                            v80 = *(uint128_t *)v79;
                        } else {
                            v80 = *(uint128_t *)v68;
                            *(uint128_t *)v68 = *(uint128_t *)v79;
                            *(uint128_t *)v79 = v80;
                        }
                        v67 = (void *)v67 - 16;
                        *(uint128_t *)v79 = *(uint128_t *)v67;
                        *(uint128_t *)v67 = v80;
                        v41 = v79;
                    } else {
                        v81 = *(uint128_t *)v66;
                        *(uint128_t *)v66 = *(uint128_t *)v68;
                        *(uint128_t *)v68 = v81;
                        v66 = (void *)v66 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v67)) {
                sub_140efa240(v67, a2, a3);
                v2 = v41;
                a2 = v41;
                v67 = a1;
            } else {
                sub_140efa240(a1, v41, a3);
                v2 = a2;
                a1 = v67;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v67;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v82 = a1;
    v83 = (void *)a1 + 16;
    for (;;) {
        v84 = v82->f0x1c_32;
        v85 = v82->f0x10_f32;
        v86 = v82->f0x14_64;
        if (!(v85 > a1->f0x0_f32)) {
            if (!(v85 > *(float_u *)((void *)v83 - 16))) {
                v87 = v83;
            } else {
                v88 = v83;
                for (;;) {
                    v87 = (void *)v88 - 16;
                    *(uint128_t *)v88 = *(uint128_t *)v87;
                    if (v85 > *(float_u *)((void *)v88 - 32)) {
                        v88 = v87;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v83, (void *)v82 + 32);
            v87 = a1;
        }
        v87->f0x0_f32 = v85;
        v87->f0x4_64 = v86;
        v87->f0xc_32 = v84;
        if ((void *)&v83->f0x10_32 != a2) {
            v82 = v83;
            v83 = (void *)v83 + 16;
        } else {
            break;
        }
    }
    return;
}
