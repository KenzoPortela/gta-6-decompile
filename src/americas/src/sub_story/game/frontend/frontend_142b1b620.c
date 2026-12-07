#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1b620.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"

uint64_t sub_142b1b620(uint32_t a1)
{
    struct s_142b1b620_32 *v1;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v16, v18, v21, v23, v24, v27, v29, v30, v31, v32, v33,
        v35, v37, v38, v41, v43, v44, v45, v49, v50, v54, v56, v57, v60, v62, v63, v64, v65, v66, v69,
        v71, v73, v74, v77, v79, v80, v81, v82, v83;
    bool v3, v19;
    void *v4, *v9, *v12, *v20, *v25, *v28, *v34, *v39, *v42, *v51, *v52, *v53, *v58, *v61, *v67, *v68,
        *v70, *v75, *v78;
    uint128_t v6, v10, v22, v26, v36, v40, v55, v59, v72, v76;
    struct s_142b1b620_33 *v17;
    uint64_t v46, v47;
    struct s_142b1b620_34 *v48;

    v1 = *(ptr_u *)&g_1498f80b8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x40_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = (void *)v1->f0x48_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 48) != a1) goto continue_142b1b6a6;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b11;
                    return sub_142b1ba40(v4 + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 24);
                continue_142b1b6a6:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b11:
    v17 = (struct s_142b1b620_33 *)sub_142f04fe0(a1);
    if (v17 != NULL) {
        return ((uint64_t)v17 & 0xffffffffffffff00) | ((v17->f0x10_8 & 0x40) >> 6);
    }
    v18 = v1->f0x30_32;
    v19 = v18 == 0;
    if (!v19) {
        v20 = (void *)v1->f0x38_64;
        v21 = v18 - 1;
        v22 = (uint8_t)a1 & 0x7f;
        v23 = a1 >> 7;
        for (;;) {
            v24 = v23 & v21;
            v25 = v20 + (uint64_t)v24 * 528;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(v28 + (v30 << 5)) != a1) goto continue_142b1b775;
                    v31 = (v24 << 4) | v30;
                    if (v31 == -1) goto break_b23;
                    return sub_142b1bc20(v20 + (uint64_t)(v31 >> 4) * 528 + ((v30 & 0xf) << 5) + 24);
                continue_142b1b775:
                    v32 = (v29 - 1) & v29;
                    v29 = v32;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b23:
    v33 = v1->f0x20_32;
    if (v33 == 0) {
        return 0;
    }
    v34 = (void *)v1->f0x28_64;
    v35 = v33 - 1;
    v36 = (uint8_t)a1 & 0x7f;
    v37 = a1 >> 7;
    for (;;) {
        v38 = v37 & v35;
        v39 = v34 + (uint64_t)v38 * 528;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v41 != 0) {
            v42 = v39 + 16;
            v43 = (uint16_t)v41;
            do {
                v44 = ctz32(v43);
                if (*(uint32_u *)(v42 + (v44 << 5)) != a1) goto continue_142b1b827;
                v45 = (v38 << 4) | v44;
                if (v45 == -1) {
                    return 0;
                }
                v46 = ((v44 & 0xf) << 5) + ((uint64_t)v34 + (uint64_t)(v45 >> 4) * 528);
                if (*(uint8_t *)(v46 + 24) != 0) {
                    v47 = v46 + 16;
                    return (v47 & 0xffffffffffffff00) | 1;
                }
                v48 = *(ptr_u *)(v46 + 32);
                if (v48 == NULL) {
                    return 0;
                }
                v49 = v48->f0x1c_32;
                if (v49 != 0) {
                    v50 = v2 - 1;
                    if (!v3) {
                        v51 = (void *)v48->f0x20_64;
                        v52 = (void *)v1->f0x48_64;
                        v53 = v51 + (uint64_t)v49 * 40;
                        do {
                            v54 = *(uint32_u *)v51;
                            v55 = (uint8_t)v54 & 0x7f;
                            v56 = v54 >> 7;
                            for (;;) {
                                v57 = v56 & v50;
                                v58 = v52 + (uint64_t)v57 * 784;
                                v59 = *(uint128_t *)v58;
                                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v60 != 0) {
                                    v61 = v58 + 16;
                                    v62 = (uint16_t)v60;
                                    do {
                                        v63 = ctz32(v62);
                                        if (*(uint32_u *)(v61 + v63 * 48) != v54) goto continue_142b1b8ff;
                                        v64 = (v57 << 4) | v63;
                                        if (v64 == -1) goto break_b47;
                                        v47 = sub_142b1ba40(v52 + (uint64_t)(v64 >> 4) * 784 + (v63 & 0xf) * 48 + 24);
                                        if ((uint8_t)v47 == 0) goto break_b47;
                                        return (v47 & 0xffffffffffffff00) | 1;
                                    continue_142b1b8ff:
                                        v65 = (v62 - 1) & v62;
                                        v62 = v65;
                                    } while (v62 != 0);
                                }
                                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                                v56 = v57 + 1;
                            }
                        break_b47:
                            v51 = v51 + 40;
                        } while (v51 != v53);
                    }
                }
                v66 = v48->f0xc_32;
                if (v66 == 0 || v19) {
                    return 0;
                }
                v67 = (void *)v48->f0x10_64;
                v68 = (void *)v1->f0x38_64;
                v69 = v18 - 1;
                v70 = v67 + (uint64_t)v66 * 40;
                do {
                    v71 = *(uint32_u *)v67;
                    v72 = (uint8_t)v71 & 0x7f;
                    v73 = v71 >> 7;
                    for (;;) {
                        v74 = v73 & v69;
                        v75 = v68 + (uint64_t)v74 * 528;
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v77 != 0) {
                            v78 = v75 + 16;
                            v79 = (uint16_t)v77;
                            do {
                                v80 = ctz32(v79);
                                if (*(uint32_u *)(v78 + (v80 << 5)) != v71) goto continue_142b1b9cc;
                                v81 = (v74 << 4) | v80;
                                if (v81 == -1) goto break_b60;
                                v47 = sub_142b1bc20(v68 + (uint64_t)(v81 >> 4) * 528 + ((v80 & 0xf) << 5) + 24);
                                if ((uint8_t)v47 == 0) goto break_b60;
                                return (v47 & 0xffffffffffffff00) | 1;
                            continue_142b1b9cc:
                                v82 = (v79 - 1) & v79;
                                v79 = v82;
                            } while (v79 != 0);
                        }
                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                        v73 = v74 + 1;
                    }
                break_b60:
                    v67 = v67 + 40;
                } while (v67 != v70);
                return 0;
            continue_142b1b827:
                v83 = (v43 - 1) & v43;
                v43 = v83;
            } while (v43 != 0);
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
        v37 = v38 + 1;
    }
    return 0;
}

void *sub_142b1ba40(struct s_142b1ba40_0 *a1)
{
    struct s_142b1ba40_32 *v1;
    void *v2, *v7, *v8, *v9, *v14, *v17, *v25, *v26, *v27, *v32, *v35;
    struct s_142b1ba40_33 *v3;
    uint32_t v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v28, v30, v31, v34, v36,
        v37, v38, v39;
    uint128_t v11, v15, v29, v33;

    v1 = *(ptr_u *)&g_1498f80b8;
    for (;;) {
        if (a1 == NULL) {
            return NULL;
        }
        if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
            v2 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            break;
        }
        v3 = (struct s_142b1ba40_33 *)a1->f0x18_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = v1->f0x40_32;
            v6 = v5 - 1;
            if (v5 != 0) {
                v7 = (void *)v3->f0x10_64;
                v8 = v7 + (uint64_t)v4 * 40;
                v9 = (void *)v1->f0x48_64;
                for (;;) {
                    v10 = *(uint32_u *)v7;
                    v11 = (uint8_t)v10 & 0x7f;
                    v12 = v10 >> 7;
                    for (;;) {
                        v13 = v12 & v6;
                        v14 = v9 + (uint64_t)v13 * 784;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = v14 + 16;
                            v18 = (uint16_t)v16;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(v17 + v19 * 48) != v10) goto continue_142b1bae6;
                                v20 = (v13 << 4) | v19;
                                if (v20 != -1) goto continue_142b1bb17;
                                goto break_142b1bb0c;
                            continue_142b1bae6:
                                v21 = (v18 - 1) & v18;
                                v18 = v21;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                break_142b1bb0c:
                    v7 = v7 + 40;
                    if (v7 == v8) break;
                }
            }
        }
        v22 = v3->f0x1c_32;
        if (v22 == 0) {
            return NULL;
        }
        v23 = v1->f0x30_32;
        v24 = v23 - 1;
        if (__builtin_expect(!!(v23 == 0), 0)) {
            return NULL;
        }
        v25 = (void *)v3->f0x20_64;
        v26 = (void *)v1->f0x38_64;
        v27 = v25 + (uint64_t)v22 * 40;
        do {
            v28 = *(uint32_u *)v25;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & v24;
                v32 = v26 + (uint64_t)v31 * 528;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v35 + (v37 << 5)) != v28) goto continue_142b1bbb2;
                        v38 = (v31 << 4) | v37;
                        if (v38 == -1) goto break_142b1bbd9;
                        return sub_142b1bc20(v26 + (uint64_t)(v38 >> 4) * 528 + ((v37 & 0xf) << 5) + 24);
                    continue_142b1bbb2:
                        v39 = (v36 - 1) & v36;
                        v36 = v39;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        break_142b1bbd9:
            v25 = v25 + 40;
        } while (v25 != v27);
        return NULL;
    continue_142b1bb17:
        a1 = v9 + (uint64_t)(v20 >> 4) * 784 + (v19 & 0xf) * 48 + 24;
    }
    return v2;
}

void *sub_142b1bc20(struct s_142b1bc20_0 *a1)
{
    uint64_t rax;
    struct s_142b1bc20_32 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v15, v17, v18, v19, v20;
    struct s_142b1bc20_33 *v3;
    void *v6, *v7, *v8, *v13, *v16;
    uint128_t v10, v14;

    if (a1 == NULL) {
        return NULL;
    }
    if (a1->f0x0_8 != 0) {
        return (void *)((rax & 0xffffffffffffff00) | 1);
    }
    v1 = (struct s_142b1bc20_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1498f80b8;
    v4 = v3->f0x40_32;
    v5 = v4 - 1;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return NULL;
    }
    v6 = (void *)v1->f0x10_64;
    v7 = v6 + (uint64_t)v2 * 40;
    v8 = (void *)v3->f0x48_64;
    do {
        v9 = *(uint32_u *)v6;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v8 + (uint64_t)v12 * 784;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + v18 * 48) != v9) goto continue_142b1bcc7;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_142b1bcee;
                    return sub_142b1ba40(v8 + (uint64_t)(v19 >> 4) * 784 + (v18 & 0xf) * 48 + 24);
                continue_142b1bcc7:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    break_142b1bcee:
        v6 = v6 + 40;
    } while (v6 != v7);
    return NULL;
}
