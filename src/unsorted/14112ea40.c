#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112ea40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14112e780.h"
#include "unsorted/144d9a260.h"

void sub_14112ea40(uint32_t a1)
{
    uint32_t v1, v6, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30, v36, v37, v38, v39,
        v40, v41, v46, v47, v48, v51, v61, v62, v66, v67, v76, v78;
    void *v2, *v8, *v9, *v10, *v18, *v28, *v29, *v31, *v33, *v35, *v44, *v55, *v56, *v57, *v58, *v60,
        *v63, *v69, *v70, *v71, *v72, *v74, *v75, *v77, *v79, *v81, *v84, *v85, *v87, *v88;
    uint64_t v3, v4, v14, v27, v32, v34, v42, v43, v50, v52, v53, v54, v59, v64, v68, v73, v80, v82, v83,
        v86;
    struct s_14112ea40_32 *v5;
    uint16_t v7;
    uint128_t v15, v19, v45, v65;
    struct s_14112ea40_33 *v49;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 <= a1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd7978;
    v3 = a1;
    v4 = v3 << 3;
    v5 = *(ptr_u *)(v2 + v4);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v7 = v5->f0x10_16;
        if (v7 == 0) {
            v6 = v1;
        } else {
            v8 = (void *)v5->f0x8_64;
            v9 = *(ptr_u *)&g_147bd7948;
            local_60 = v3;
            local_50 = (uint64_t)v5;
            v10 = v8 + ((uint64_t)v7 << 3);
            local_58 = (uint64_t)v10;
            do {
                v11 = *(uint32_u *)&g_147bd7940;
                if (v11 == 0) {
                    v12 = v11 << 4;
                    v13 = v12;
                } else {
                    v14 = *(uint64_u *)v8;
                    v15 = (uint8_t)v14 & 0x7f;
                    v16 = (uint32_t)v14 >> 7;
                    for (;;) {
                        v17 = v16 & (v11 - 1);
                        v18 = v9 + (uint64_t)v17 * 400;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint64_u *)(v18 + 16 + (uint64_t)v22 * 24) != v14) goto continue_14112eb03;
                                v23 = v22 | (v17 << 4);
                                if (v23 == -1) {
                                    v12 = v11 << 4;
                                    v13 = v12;
                                    goto L_b13;
                                }
                                v24 = v11 << 4;
                                if (v23 == v24) {
                                    v13 = v23;
                                    v12 = v23;
                                    goto L_b13;
                                }
                                v13 = v23;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                                        v12 = v24;
                                        goto L_b13;
                                    }
                                    v25 = v13 + 1;
                                    if (v24 == v25) {
                                        v12 = v24;
                                        v13 = v12;
                                        goto L_b13;
                                    }
                                    v13 = v25;
                                }
                            continue_14112eb03:
                                v26 = (v21 - 1) & v21;
                                v21 = v26;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                    v12 = v11 << 4;
                    v13 = v12;
                }
            L_b13:
                v27 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
                if (v27 == (uint64_t)(v11 & 0xfffffff) * 400) goto continue_b51;
                v28 = v9 + (v27 + 16);
                v29 = v28 + 12;
                v30 = *(uint32_u *)v29;
                if (v30 != 0) {
                    v31 = *(ptr_u *)(v28 + 16);
                    v32 = (uint64_t)v30 << 3;
                    v33 = v31;
                    v34 = v32;
                    for (;;) {
                        v35 = v33 + 8;
                        if (*(uint64_u *)v33 == (uint64_t)v5) break;
                        if (v34 == 8) goto continue_b51;
                        v33 = v35;
                        v34 = v34 - 8;
                    }
                    memmove(v33, v35, v31 + v32 - (uint64_t)v35);
                    v36 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = v36 - 1;
                    if (v36 != 1) goto continue_b51;
                }
                local_48 = (uint64_t)v8;
                if (v13 == v12) {
                    v37 = v12 >> 4;
                    v38 = v37;
                    v39 = v12 & 0xf;
                } else {
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_14112efc5;
                        v40 = v13;
                        v37 = v40 >> 4;
                        v38 = v37;
                        v39 = v40 & 0xf;
                        goto L_b24;
                    continue_14112efc5:
                        v41 = v13 + 1;
                        v13 = v41;
                    } while (v12 != v13);
                    v37 = v12 >> 4;
                    v38 = v37;
                    v39 = v12 & 0xf;
                }
                for (;;) {
                L_b24:
                    v42 = v37;
                    v9 = *(ptr_u *)&g_147bd7948;
                    v43 = v42 * 400;
                    v44 = v9 + v43;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                    v47 = v46 == 0 ? 16 : ctz32(v46);
                    if (v37 != v38) {
                        if (v47 == 0) break;
                        v48 = *(uint32_u *)&g_147bd7940;
                        v49 = v44 + 16;
                        v50 = 0;
                        for (;;) {
                            v51 = (v49->f0x0_32 >> 7) & (v48 - 1);
                            if (v38 - v51 + (v38 < v51 ? v48 : 0) <= (v37 < v51 ? v48 : 0) + (v37 - v51)) break;
                            v50 = v50 + 1;
                            if (v47 == v50) {
                                v52 = v47;
                                goto L_b38;
                            }
                            v49 = (void *)v49 + 24;
                        }
                        v53 = v39;
                        v54 = (uint64_t)v38 * 400 + (uint64_t)v9;
                        *(uint8_t *)(v53 + v54) = *(uint8_t *)(v44 + v50);
                        v55 = (void *)(v54 + v53 * 24);
                        v56 = v55 + 16;
                        *(uint64_u *)v56 = v49->f0x0_64;
                        if (v49 != v56) {
                            v57 = v55 + 28;
                            *(uint32_u *)v57 = 0;
                            v58 = v55 + 32;
                            v59 = *(uint64_u *)v58;
                            if (v59 != 0) {
                                sub_144d9c130(v59);
                            }
                            *(uint64_u *)v58 = 0;
                            v60 = v55 + 24;
                            *(uint32_u *)v60 = 0;
                            v61 = v49->f0xc_32;
                            v62 = v49->f0x8_32;
                            if (((v62 != 0) | (v61 == 0)) != 1) {
                                v63 = (void *)sub_144d9c140(8, (uint64_t)v61 << 3);
                                *(ptr_u *)v58 = v63;
                                if (v63 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v60 = v61;
                                memcpy(v63, v49->f0x10_64, (uint64_t)v49->f0xc_32 << 3);
                                v64 = *(uint64_u *)v58;
                                *(uint64_u *)v60 = v49->f0x8_64;
                                v49->f0x8_64 = 0;
                                if (v64 != 0) {
                                    sub_144d9c130(v64);
                                }
                            } else {
                                *(uint32_u *)v60 = v62;
                                *(uint32_u *)v57 = v61;
                                v49->f0xc_32 = 0;
                            }
                            *(uint64_u *)v58 = 0;
                            *(uint64_u *)v58 = v49->f0x10_64;
                            v49->f0x10_64 = 0;
                            v49->f0x8_32 = 0;
                            v9 = *(ptr_u *)&g_147bd7948;
                        }
                        v44 = v9 + v43;
                        v65 = *(uint128_t *)v44;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        v52 = v66 == 0 ? 16 : ctz32(v66);
                    } else {
                        v52 = v47;
                        v50 = v39;
                    }
                    v67 = v52 - 1;
                    if (v67 != (uint32_t)v50) {
                        v68 = (uint32_t)v50;
                        *(uint8_t *)(v44 + v68) = *(uint8_t *)(v44 + v67);
                        v69 = v44 + (uint64_t)v67 * 24;
                        v70 = v44 + v68 * 24;
                        *(uint64_u *)(v70 + 16) = *(uint64_u *)(v69 + 16);
                        v71 = v70 + 28;
                        *(uint32_u *)v71 = 0;
                        v72 = v70 + 32;
                        v73 = *(uint64_u *)v72;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        *(uint64_u *)v72 = 0;
                        v74 = v70 + 24;
                        *(uint32_u *)v74 = 0;
                        v75 = v69 + 28;
                        v76 = *(uint32_u *)v75;
                        v77 = v69 + 24;
                        v78 = *(uint32_u *)v77;
                        if (((v78 != 0) | (v76 == 0)) != 1) {
                            *(uint64_u *)v72 = 0;
                            *(uint32_u *)v74 = 0;
                            v79 = (void *)sub_144d9c140(8, (uint64_t)v76 << 3);
                            *(ptr_u *)v72 = v79;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v74 = v76;
                            memcpy(v79, *(uint64_u *)(v69 + 32), (uint64_t)*(uint32_u *)v75 << 3);
                            v80 = *(uint64_u *)v72;
                            *(uint64_u *)v74 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = 0;
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                        } else {
                            *(uint32_u *)v74 = v78;
                            *(uint32_u *)v71 = v76;
                            *(uint32_u *)v75 = 0;
                        }
                        *(uint64_u *)v72 = 0;
                        v81 = v69 + 32;
                        *(uint64_u *)v72 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = 0;
                        *(uint32_u *)v77 = 0;
                        v38 = v42;
                        v39 = v67;
                    } else {
                        v38 = v42;
                        v39 = v50;
                    }
                L_b38:
                    if ((uint32_t)v52 != 16) {
                        v9 = *(ptr_u *)&g_147bd7948;
                        break;
                    }
                    v37 = (v37 + 1) & (*(uint32_u *)&g_147bd7940 - 1);
                }
                v82 = v39;
                v83 = (uint64_t)v38 * 400 + (uint64_t)v9;
                *(uint8_t *)(v82 + v83) = 128;
                v84 = (void *)(v83 + v82 * 24);
                *(uint32_u *)(v84 + 28) = 0;
                v85 = v84 + 32;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                    v9 = *(ptr_u *)&g_147bd7948;
                }
                *(uint32_u *)(v84 + 24) = 0;
                *(uint64_u *)v85 = 0;
                *(uint32_u *)&g_147bd7944 = *(uint32_u *)&g_147bd7944 - 1;
            continue_b51:
                v8 = v8 + 8;
            } while (v8 != v10);
            v6 = *(uint32_u *)&g_147bd7974;
            v2 = *(ptr_u *)&g_147bd7978;
        }
    }
    v87 = v2 + v4;
    v88 = v87 + 8;
    memmove(v87, v88, v2 + ((uint64_t)v6 << 3) - (uint64_t)v88);
    *(uint32_u *)&g_147bd7974 = v6 - 1;
    return;
}
