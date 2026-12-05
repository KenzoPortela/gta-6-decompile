#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14108dd20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040870.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140b89e60.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140c758a0.h"
#include "unsorted/1415804e0.h"
#include "unsorted/142adb0a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t sub_14108dd20(void)
{
    sub_14108dd30();
    return 1;
}

void sub_14108dd30(void)
{
    uint64_t v1, v4;
    struct s_14108dd30_32 *v2;
    struct s_14108dd30_34 *v3;
    struct s_14108dd30_35 *v5;
    void *v6;
    uint8_t local_18[8];

    if (*(uint32_u *)&g_14ab6c7e4 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14108dd30_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab6c7e8 + (v1 << 3))));
            v3 = (struct s_14108dd30_34 *)v2->f0x8_64;
            *(uint32_u *)local_18 = *(uint32_u *)(v2->f0x0_64 + 40);
            *(uint32_u *)&local_18[4] = v3->f0x104_32;
            sub_14108dde0(local_18, 1);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14ab6c7e4);
    }
    *(uint32_u *)&g_14ab6c7e4 = 0;
    if (*(uint32_u *)&g_14ab6c7d4 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_140045f20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab6c7d8 + (v4 << 3))));
            v6 = (void *)v5->f0x0_64;
            sub_14108ddf0(((char *)(v6)) + 40, *(uint8_t *)(((char *)(v6)) + 44), *(uint8_t *)(((char *)(v6)) + 21), ((char *)(v6)) + 64, v5->f0x8_64);
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)&g_14ab6c7d4);
    }
    *(uint32_u *)&g_14ab6c7d4 = 0;
    return;
}

void sub_14108dde0(void *a1, uint8_t a2)
{
    sub_142adb680(a1, a2); return;
}

uint64_t sub_14108ddf0(void *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14108ddf0_37 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v13, v14, v15, v17, v24, v26, v28, v29, v30, v31, v34, v35, v36,
        v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v52, v67, v68, v72, v73;
    uint8_t v5;
    uint128_t v7, v12, v33, v71;
    void *v8, *v11, *v18, *v27, *v32, *v47, *v51, *v62, *v64, *v65, *v70;
    uint64_t v16, v37, v41, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v66, v69;
    struct s_14108ddf0_32 *v19;
    struct s_14108ddf0_33 *v20;
    struct s_14108ddf0_34 *v21;
    struct s_14108ddf0_36 *v22;
    struct s_14108ddf0_35 *v23;
    struct class_146324550 *v25;

    v1 = (struct s_14108ddf0_37 *)a5;
    v2 = *(uint32_u *)a1;
    v3 = *(uint32_u *)&g_14ab5d198;
    v4 = v1->f0x104_32;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    if (v3 == 0) {
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = *(ptr_u *)&g_14ab5d1a0;
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v7));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    v16 = (uint64_t)v11 + 16 + (v15 << 4);
                    if (*(uint32_u *)v16 != v2 || *(uint32_u *)(v16 + 4) != v4) goto continue_14108dea2;
                    v17 = (v10 << 4) | v15;
                    if (v17 == -1) goto break_b10;
                    v18 = ((char *)(v8)) + (uint64_t)(v17 >> 4) * 272;
                    v19 = ((struct s_14108ddf0_32 *)(*(ptr_u *)(((char *)(v18)) + ((v15 & 0xf) << 4) + 24)));
                    if (v19 == NULL) {
                        return (uint64_t)v18;
                    }
                    v20 = (struct s_14108ddf0_33 *)v19->f0x188_64;
                    v21 = ((struct s_14108ddf0_34 *)(*(ptr_u *)&g_14ab5d1a8));
                    if (v20 == NULL) {
                        if ((((void *)v21 == v19) | (v19->f0x180_64 != 0)) != 1) {
                            return sub_141580bd0(((struct class_146324550 *)(v19)), ((uint64_t)v21 & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0)));
                        }
                    }
                    if ((void *)v21 != v19) {
                        v21 = ((struct s_14108ddf0_34 *)(*(ptr_u *)&g_14ab5d1b0));
                        if ((void *)v21 == v19) {
                            v22 = (struct s_14108ddf0_36 *)v21->f0x188_64;
                            *(ptr_u *)&g_14ab5d1b0 = v22;
                            v19->f0x188_64 = 0;
                            if (v22 != NULL) {
                                v22->f0x180_64 = 0;
                            }
                        } else {
                            v21 = (struct s_14108ddf0_34 *)v19->f0x180_64;
                            v20->f0x180_64 = (uint64_t)v21;
                            v21->f0x188_64 = v19->f0x188_64;
                            *(uint128_u *)&v19->f0x180_64 = 0;
                        }
                    } else {
                        v23 = (struct s_14108ddf0_35 *)v21->f0x180_64;
                        *(ptr_u *)&g_14ab5d1a8 = v23;
                        v19->f0x180_64 = 0;
                        if (v23 == NULL) {
                            *(uint64_u *)&g_14ab5d1b0 = 0;
                        } else {
                            v23->f0x188_64 = 0;
                        }
                    }
                    *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 - 1;
                    return sub_141580bd0(((struct class_146324550 *)(v19)), ((uint64_t)v21 & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0)));
                continue_14108dea2:
                    v24 = (v14 - 1) & v14;
                    v14 = v24;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    v25 = (struct class_146324550 *)sub_144f97130(416);
    ((struct class_146324550 *)(v25))->ctor(a1, a2, a3, ((uint64_t)(a4)), ((uint64_t)(v1)));
    sub_141580bd0(v25, (__clobbered_rdx & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0)));
    for (;;) {
        v26 = *(uint32_u *)&g_14ab5d198;
        v27 = *(ptr_u *)&g_14ab5d1a0;
        if (v26 == 0) {
            v28 = 0;
            v29 = 0;
        } else {
            v30 = v6;
            for (;;) {
                v31 = v30 & (v26 - 1);
                v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v7));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        v37 = (uint64_t)v32 + 16 + (v36 << 4);
                        if (*(uint32_u *)v37 != v2 || *(uint32_u *)(v37 + 4) != v4) goto continue_14108df93;
                        v38 = v31 << 4;
                        v39 = v26 << 4;
                        v40 = v36 | v38;
                        if (v40 == v39) {
                            return v38;
                        }
                        v41 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)((uint32_t)v41 >> 4) * 272 + ((uint32_t)v41 & 0xf)))) {
                                return 0;
                            }
                            if (v39 - 1 != (uint32_t)v41) {
                                v41 = (uint32_t)(v41 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_14108df93:
                        v42 = (v35 - 1) & v35;
                        v35 = v42;
                    } while (v35 != 0);
                }
                v43 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                if (v43 != 0) break;
                v30 = v31 + 1;
            }
            v44 = *(uint32_u *)&g_14ab5d19c;
            if (v44 != v26 * 1392 / 100) {
                v45 = ctz32(v43);
                v46 = (v31 << 4) | v45;
                *(uint8_t *)(((char *)(v32)) + v45) = v5;
                *(uint32_u *)&g_14ab5d19c = *(uint32_u *)&g_14ab5d19c + 1;
                v47 = *(ptr_u *)&g_14ab5d1a0;
                v48 = *(uint32_u *)&g_14ab5d198 << 4;
                if (v46 == v48) {
                    v49 = v46;
                } else {
                    v49 = v46;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                        v50 = v49 + 1;
                        if (v48 == v50) {
                            v49 = v48;
                            break;
                        }
                        v49 = v50;
                    }
                }
                v18 = (void *)(uint64_t)((v49 & 0xf) << 4);
                v51 = ((char *)(v18)) + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 272);
                *(uint32_u *)(((char *)(v51)) + 16) = v2;
                *(uint32_u *)(((char *)(v51)) + 20) = v4;
                *(ptr_u *)(((char *)(v51)) + 24) = v25;
                return (uint64_t)v18;
            }
            v28 = v44;
            v29 = v26;
        }
        v52 = v28 << 1;
        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
        v54 = (v53 >> 1) | v53;
        v55 = (v54 >> 2) | v54;
        v56 = (v55 >> 4) | v55;
        v57 = (v56 >> 8) | v56;
        v58 = ((v57 >> 16) | v57) + 1;
        v59 = (v58 >> 4) * 272;
        v60 = sub_144d9c140(16, v59);
        *(uint64_u *)&g_14ab5d1a0 = v60;
        *(uint32_u *)&g_14ab5d198 = (uint32_t)(v58 >> 4);
        v61 = 0;
        do {
            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v60 + v61))) + 8) = 0x8080808080808080;
            v61 = v61 + 272;
        } while (v59 != v61);
        if (v29 != 0) {
            v62 = v27;
            do {
                v63 = 0;
                do {
                    v64 = ((char *)(v62)) + v63;
                    if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b31;
                    v65 = *(ptr_u *)&g_14ab5d1a0;
                    v66 = (uint64_t)v62 + 16 + (v63 << 4);
                    v67 = *(uint64_u *)v66;
                    v68 = *(uint32_u *)&g_14ab5d198 - 1;
                    v69 = (v67 >> 7) & v68;
                    for (;;) {
                        v70 = ((char *)(v65)) + v69 * 272;
                        v71 = *(uint128_t *)v70;
                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                        if (v72 != 0) break;
                        v69 = ((uint32_t)v69 + 1) & v68;
                    }
                    v73 = ctz32(v72);
                    *(uint8_t *)(((char *)(v70)) + v73) = (uint8_t)v67 & 0x7f;
                    *(uint128_u *)(((char *)(v70)) + (v73 << 4) + 16) = *(uint128_u *)v66;
                    *(uint8_t *)v64 = 128;
                continue_b31:
                    v63 = v63 + 1;
                } while (v63 != 16);
                v62 = ((char *)(v62)) + 272;
            } while ((uint64_t)v62 != (uint64_t)v29 * 272 + (uint64_t)v27);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
}
