#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403aa170.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140465670.h"
#include "unsorted/142b97e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/145238040.h"

uint64_t sub_1403aa170(struct class_14646d8b0 *a1)
{
    return sub_1403aa270(((uint64_t)(a1)));
}

uint64_t sub_1403aa180(uint32_t a1)
{
    struct s_1403aa180_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15;
    uint64_t v7, v13;
    bool v12;

    v1 = (struct s_1403aa180_32 *)sub_144e3e2d0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0xaa_8 = v1->f0xaa_8 - 1;
    if (v1->f0xaa_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xa0_32;
    v1 = (struct s_1403aa180_32 *)sub_142b97e20(v1);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_147c17380 - *(uint32_u *)&g_147c1737c;
    v4 = *(uint32_u *)&g_147c17378;
    if (v3 >= v4) {
        return v3;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_147c17380;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_147c17388 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_147c17380;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = *(uint32_u *)&g_147c17380;
                v12 = (uint32_t)v7 == v11;
                *(uint32_u *)&g_147c17380 = v12 ? v10 : v11;
                v7 = v12 ? v7 : (uint64_t)v11;
                if (v12) {
                    v1 = (struct s_1403aa180_32 *)(uint64_t)((uint32_t)v7 & v6);
                    v13 = (uint64_t)v1 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147c17390 + v13) = v2;
                    *(uint32_u *)(*(uint64_u *)&g_147c17388 + v13) = v10;
                    return (uint64_t)v1;
                }
            }
        }
        v14 = v9 - *(uint32_u *)&g_147c1737c;
        v15 = *(uint32_u *)&g_147c17378;
        v5 = v15;
    } while (v14 < v5);
    return v14;
}

struct class_1465004b0 *sub_1403aa240(struct class_1465004b0 *a1, uint32_t a2)
{
    ((struct class_1465004b0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t sub_1403aa270(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v32, v46, v47, v61,
        v71, v73, v75, v77;
    bool v3, v74, v79, v83;
    uint64_t v5, v7, v21, v22, v23, v28, v29, v30, v31, v33, v34, v37, v40, v43, v48, v49, v54, v57, v62,
        v63, v64, v67, v70, v72;
    void *v6, *v12, *v24, *v35, *v36, *v39, *v41, *v42, *v50, *v51, *v53, *v55, *v56, *v58, *v59, *v60,
        *v66, *v68, *v69;
    uint128_t v9, v13, v25, v45;
    uint16_t v38, v52, v65;
    struct s_1403aa270_32 *v44;
    int64_t v76, v78, v80, v81, v82;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147129168;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129168 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129198;
            if (v4 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1471291a0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = ((char *)(v6)) + (uint64_t)v11 * 8848;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 552) != a1) goto continue_1403aa40f;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                        }
                        v18 = v17 >> 4;
                        v19 = v18;
                        v20 = v16 & 0xf;
                        v21 = v4;
                        for (;;) {
                            v22 = v18;
                            v23 = v22 * 8848;
                            v24 = ((char *)(v6)) + v23;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (v18 != v19) {
                                if (v27 == 0) break;
                                local_50 = (uint64_t)v24 + 16;
                                v28 = 0;
                                while ((v29 = *(uint64_u *)local_50, v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd, v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53, v32 = (((uint32_t)(v31 >> 33) ^ (uint32_t)v31) >> 7) & (uint32_t)(v21 - 1), v19 - v32 + (v19 < v32 ? (uint32_t)v21 : 0) > (v18 < v32 ? (uint32_t)v21 : 0) + (v18 - v32))) {
                                    local_50 = local_50 + 552;
                                    v28 = v28 + 1;
                                    if (v27 == v28) {
                                        v33 = v27;
                                        goto L_b38;
                                    }
                                }
                                v34 = v20;
                                v35 = ((char *)(v6)) + (uint64_t)v19 * 8848;
                                *(uint8_t *)(((char *)(v35)) + v34) = *(uint8_t *)(((char *)(v24)) + v28);
                                v36 = (void *)local_50;
                                v37 = v34 * 552 + (uint64_t)v35;
                                *(uint64_u *)(v37 + 16) = *(uint64_u *)v36;
                                memcpy(((void *)(v37 + 24)), ((char *)(v36)) + 8, 528);
                                v38 = *(uint16_u *)(v37 + 562);
                                if (v38 != 0) {
                                    v39 = *(ptr_u *)(v37 + 552);
                                    v40 = 0;
                                    do {
                                        v41 = ((char *)(v39)) + v40;
                                        *(uint32_u *)(((char *)(v41)) + 4) = 0;
                                        v42 = ((char *)(v41)) + 8;
                                        v43 = *(uint64_u *)v42;
                                        if (v43 != 0) {
                                            sub_144d9c130(v43);
                                        }
                                        *(uint32_u *)v41 = 0;
                                        *(uint64_u *)v42 = 0;
                                        v40 = v40 + 32;
                                    } while ((uint32_t)v38 << 5 != v40);
                                    if (v39 != NULL) {
                                        sub_144d9c130(((uint64_t)(v39)));
                                    }
                                }
                                v44 = (struct s_1403aa270_32 *)local_50;
                                *(uint64_u *)(v37 + 552) = v44->f0x218_64;
                                *(uint32_u *)(v37 + 560) = v44->f0x220_32;
                                v44->f0x218_64 = 0;
                                v44->f0x220_32 = 0;
                                v6 = *(ptr_u *)&g_1471291a0;
                                v24 = ((char *)(v6)) + v23;
                                v45 = *(uint128_t *)v24;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v33 = v46 == 0 ? 16 : ctz32(v46);
                            } else {
                                v33 = v27;
                                v28 = v20;
                            }
                            v47 = v33 - 1;
                            if (v47 == (uint32_t)v28) {
                                v19 = v22;
                                v20 = v28;
                            } else {
                                v48 = (uint32_t)v28;
                                v49 = (uint64_t)v47 * 552;
                                *(uint8_t *)(((char *)(v24)) + v48) = *(uint8_t *)(((char *)(v24)) + v47);
                                v50 = ((char *)(v24)) + v49;
                                v51 = ((char *)(v24)) + v48 * 552;
                                local_50 = v49;
                                *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)(((char *)(v50)) + 16);
                                memcpy(((char *)(v51)) + 24, ((char *)(v50)) + 24, 528);
                                v52 = *(uint16_u *)(((char *)(v51)) + 562);
                                if (v52 != 0) {
                                    v53 = *(ptr_u *)(((char *)(v51)) + 552);
                                    v54 = 0;
                                    do {
                                        v55 = ((char *)(v53)) + v54;
                                        *(uint32_u *)(((char *)(v55)) + 4) = 0;
                                        v56 = ((char *)(v55)) + 8;
                                        v57 = *(uint64_u *)v56;
                                        if (v57 != 0) {
                                            sub_144d9c130(v57);
                                        }
                                        *(uint32_u *)v55 = 0;
                                        *(uint64_u *)v56 = 0;
                                        v54 = v54 + 32;
                                    } while ((uint32_t)v52 << 5 != v54);
                                    if (v53 != NULL) {
                                        sub_144d9c130(((uint64_t)(v53)));
                                    }
                                }
                                v58 = ((char *)(v24)) + local_50;
                                v59 = ((char *)(v58)) + 552;
                                *(uint64_u *)(((char *)(v51)) + 552) = *(uint64_u *)v59;
                                v60 = ((char *)(v58)) + 560;
                                *(uint32_u *)(((char *)(v51)) + 560) = *(uint32_u *)v60;
                                *(uint64_u *)v59 = 0;
                                *(uint32_u *)v60 = 0;
                                v6 = *(ptr_u *)&g_1471291a0;
                                v19 = v22;
                                v20 = v47;
                            }
                        L_b38:
                            if ((uint32_t)v33 != 16) break;
                            v61 = *(uint32_u *)&g_147129198;
                            v18 = (v18 + 1) & (v61 - 1);
                            v21 = v61;
                        }
                        v62 = (uint64_t)v19 * 8848 + (uint64_t)v6;
                        v63 = v20;
                        *(uint8_t *)(v63 + v62) = 128;
                        v64 = v63 * 552 + v62;
                        v65 = *(uint16_u *)(v64 + 562);
                        if (v65 == 0) {
                            *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c - 1;
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                        }
                        v66 = *(ptr_u *)(v64 + 552);
                        v67 = 0;
                        do {
                            v68 = ((char *)(v66)) + v67;
                            *(uint32_u *)(((char *)(v68)) + 4) = 0;
                            v69 = ((char *)(v68)) + 8;
                            v70 = *(uint64_u *)v69;
                            if (v70 != 0) {
                                sub_144d9c130(v70);
                            }
                            *(uint32_u *)v68 = 0;
                            *(uint64_u *)v69 = 0;
                            v67 = v67 + 32;
                        } while ((uint32_t)v65 << 5 != v67);
                        if (v66 != NULL) {
                            sub_144d9c130(((uint64_t)(v66)));
                        }
                        *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c - 1;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                    continue_1403aa40f:
                        v71 = (v15 - 1) & v15;
                        v15 = v71;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
        }
        v72 = v1;
        v73 = *(uint32_u *)&g_147129168;
        v74 = v1 == v73;
        *(uint32_u *)&g_147129168 = v74 ? v1 + 0x10000 : v73;
        if (v1 != v73) {
            v1 = v74 ? v72 : (uint64_t)v73;
            continue;
        }
        v75 = ((uint32_t)*(uint64_u *)&g_147129178 >> 7) & 0xffffff;
        v76 = *(uint64_u *)&g_147129178;
        v77 = v75;
        while (v77 != 0) {
            if (v76 < 4294967296) {
                pause();
                v76 = *(uint64_u *)&g_147129178;
            } else {
                v78 = *(uint64_u *)&g_147129178;
                v79 = v76 == v78;
                *(uint64_u *)&g_147129178 = v79 ? v76 + -4294967296 : v78;
                v80 = v79 ? v76 : v78;
                if (v76 == v80) goto L_b16;
                v76 = v80;
            }
            v77 = v77 - 1;
        }
        v81 = *(uint64_u *)&g_147129178;
        do {
            local_48 = v81;
            for (; v81 <= 4294967295; v81 = local_48) {
                if ((uint8_t)sub_140006180(&g_147129178, 1, &local_48) != 0) goto L_b16;
            }
            v82 = *(uint64_u *)&g_147129178;
            v83 = v81 == v82;
            *(uint64_u *)&g_147129178 = v83 ? v81 + -4294967296 : v82;
            v81 = v83 ? v81 : v82;
        } while (local_48 != (uint64_t)v81);
    L_b16:
        v1 = v72;
    }
}
