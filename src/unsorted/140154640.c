#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140154640.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140052c00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f21090.h"
#include "unsorted/145054ec0.h"
#include "unsorted/145310cd0.h"

void sub_140154640(struct s_140154640_0 *a1, uint32_t a2, struct s_1401547a0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140154640_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 97);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_1401547a0(a3);
    v5 = *(ptr_u *)&g_1499aafd8;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_1401547a0(struct s_1401547a0_0 *a1)
{
    struct s_1401547a0_32 *v1;
    uint32_t v2, v5, v11, v12;
    uint64_t v3, v4, v7;
    void *v6, *v8, *v9;
    struct s_1401547a0_33 *v10;

    sub_140154900(sub_145310cd0(a1->f0x8_64));
    sub_140154910(a1);
    sub_145054ec0((void *)a1 + 8192);
    v1 = (struct s_1401547a0_32 *)a1->f0x1fe8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x1fc4_32 = 0;
    v3 = a1->f0x1fc8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1fc0_32 = 0;
    a1->f0x1fc8_64 = 0;
    a1->f0x1fb4_32 = 0;
    v4 = a1->f0x1fb8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x1fb0_32 = 0;
    a1->f0x1fb8_64 = 0;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        a1->f0x10_64 = 30;
        return;
    }
    v6 = (void *)a1 + 136;
    v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
    do {
        *(uint32_u *)(v6 - 12) = 0;
        v8 = v6 - 8;
        v9 = *(ptr_u *)v8;
        if (v6 != v9 && v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v6 - 16) = 8;
        *(uint64_u *)v8 = 0;
        v10 = *(ptr_u *)(v6 - 32);
        if (v10 == NULL) goto continue_b8;
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 != 1) goto continue_b8;
        VCALL(v10, 1)(v10);
        v12 = v10->f0xc_32;
        v10->f0xc_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v10, 2)(v10);
        }
    continue_b8:
        v6 = v6 + 264;
        v7 = v7 - 264;
    } while (v7 != 0);
    a1->f0x10_64 = 30;
    return;
}

void sub_140154900(uint64_t a1)
{
    sub_140154960(a1); return;
}

void sub_140154910(struct s_140154910_0 *a1)
{
    struct s_140154910_32 *v1;
    uint32_t v2;

    v1 = (struct s_140154910_32 *)a1->f0x1ff0_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(v1);
        }
        a1->f0x1ff0_64 = 0;
    }
    return;
}

void sub_140154960(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v32, v45, v46, v57,
        v66, v68, v70, v72;
    bool v3, v69, v74, v78;
    uint64_t v5, v7, v21, v22, v23, v28, v29, v30, v31, v33, v34, v40, v42, v47, v52, v54, v58, v59, v63,
        v65, v67;
    void *v6, *v12, *v24, *v35, *v36, *v37, *v39, *v41, *v48, *v49, *v51, *v53, *v55, *v56, *v60, *v62,
        *v64;
    uint128_t v9, v13, v25, v44;
    uint16_t v38, v50, v61;
    struct s_140154960_32 *v43;
    int64_t v71, v73, v75, v76, v77;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147129208;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147129208;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129208 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129238;
            if (v4 == 0) {
                sub_140465670(&g_147129208); return;
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_147129240;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v6 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != a1) goto continue_140154afc;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(&g_147129208); return;
                        }
                        v18 = v17 >> 4;
                        v19 = v18;
                        v20 = v16 & 0xf;
                        v21 = v4;
                        for (;;) {
                            v22 = v18;
                            v23 = v22 * 400;
                            v24 = v6 + v23;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (v18 != v19) {
                                if (v27 == 0) break;
                                local_50 = (uint64_t)v24 + 16;
                                v28 = 0;
                                while ((v29 = *(uint64_u *)local_50, v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd, v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53, v32 = (((uint32_t)(v31 >> 33) ^ (uint32_t)v31) >> 7) & (uint32_t)(v21 - 1), v19 - v32 + (v19 < v32 ? (uint32_t)v21 : 0) > (v18 < v32 ? (uint32_t)v21 : 0) + (v18 - v32))) {
                                    local_50 = local_50 + 24;
                                    v28 = v28 + 1;
                                    if (v27 == v28) {
                                        v33 = v27;
                                        goto L_b39;
                                    }
                                }
                                v34 = v20;
                                v35 = v6 + (uint64_t)v19 * 400;
                                v36 = v35 + v34 * 24;
                                v37 = (void *)local_50;
                                *(uint8_t *)(v35 + v34) = *(uint8_t *)(v24 + v28);
                                *(uint64_u *)(v36 + 16) = *(uint64_u *)v37;
                                v38 = *(uint16_u *)(v36 + 34);
                                if (v38 != 0) {
                                    v39 = *(ptr_u *)(v36 + 24);
                                    v40 = 0;
                                    do {
                                        v41 = v39 + v40;
                                        if (*(uint16_u *)(v41 + 490) == 0) goto continue_b49;
                                        v42 = *(uint64_u *)(v41 + 480);
                                        if (v42 != 0) {
                                            sub_144d9c130(v42);
                                        }
                                    continue_b49:
                                        v40 = v40 + 520;
                                    } while (((uint32_t)v38 << 9) + ((uint64_t)v38 << 3) != v40);
                                    if (v39 != NULL) {
                                        sub_144d9c130(v39);
                                    }
                                }
                                v43 = (struct s_140154960_32 *)local_50;
                                *(uint64_u *)(v36 + 24) = v43->f0x8_64;
                                *(uint32_u *)(v36 + 32) = v43->f0x10_32;
                                v43->f0x8_64 = 0;
                                v43->f0x10_32 = 0;
                                v6 = *(ptr_u *)&g_147129240;
                                v24 = v6 + v23;
                                v44 = *(uint128_t *)v24;
                                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                v33 = v45 == 0 ? 16 : ctz32(v45);
                            } else {
                                v33 = v27;
                                v28 = v20;
                            }
                            v46 = v33 - 1;
                            if (v46 == (uint32_t)v28) {
                                v19 = v22;
                                v20 = v28;
                            } else {
                                v47 = (uint32_t)v28;
                                v48 = v24 + v47 * 24;
                                *(uint8_t *)(v24 + v47) = *(uint8_t *)(v24 + v46);
                                v49 = v24 + (uint64_t)v46 * 24;
                                *(uint64_u *)(v48 + 16) = *(uint64_u *)(v49 + 16);
                                v50 = *(uint16_u *)(v48 + 34);
                                if (v50 != 0) {
                                    v51 = *(ptr_u *)(v48 + 24);
                                    v52 = 0;
                                    do {
                                        v53 = v51 + v52;
                                        if (*(uint16_u *)(v53 + 490) == 0) goto continue_b32;
                                        v54 = *(uint64_u *)(v53 + 480);
                                        if (v54 != 0) {
                                            local_50 = (uint64_t)v51;
                                            sub_144d9c130(v54);
                                            v51 = (void *)local_50;
                                        }
                                    continue_b32:
                                        v52 = v52 + 520;
                                    } while (((uint32_t)v50 << 9) + ((uint64_t)v50 << 3) != v52);
                                    if (v51 != NULL) {
                                        sub_144d9c130(v51);
                                    }
                                }
                                v55 = v49 + 24;
                                *(uint64_u *)(v48 + 24) = *(uint64_u *)v55;
                                v56 = v49 + 32;
                                *(uint32_u *)(v48 + 32) = *(uint32_u *)v56;
                                *(uint64_u *)v55 = 0;
                                *(uint32_u *)v56 = 0;
                                v6 = *(ptr_u *)&g_147129240;
                                v19 = v22;
                                v20 = v46;
                            }
                        L_b39:
                            if ((uint32_t)v33 != 16) break;
                            v57 = *(uint32_u *)&g_147129238;
                            v18 = (v18 + 1) & (v57 - 1);
                            v21 = v57;
                        }
                        v58 = (uint64_t)v19 * 400 + (uint64_t)v6;
                        v59 = v20;
                        *(uint8_t *)(v59 + v58) = 128;
                        v60 = (void *)(v58 + v59 * 24);
                        v61 = *(uint16_u *)(v60 + 34);
                        if (v61 == 0) {
                            *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c - 1;
                            sub_140465670(&g_147129208); return;
                        }
                        v62 = *(ptr_u *)(v60 + 24);
                        v63 = 0;
                        do {
                            v64 = v62 + v63;
                            if (*(uint16_u *)(v64 + 490) == 0) goto continue_b58;
                            v65 = *(uint64_u *)(v64 + 480);
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                        continue_b58:
                            v63 = v63 + 520;
                        } while (((uint32_t)v61 << 9) + ((uint64_t)v61 << 3) != v63);
                        if (v62 != NULL) {
                            sub_144d9c130(v62);
                        }
                        *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c - 1;
                        sub_140465670(&g_147129208); return;
                    continue_140154afc:
                        v66 = (v15 - 1) & v15;
                        v15 = v66;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_147129208); return;
        }
        v67 = v1;
        v68 = *(uint32_u *)&g_147129208;
        v69 = v1 == v68;
        *(uint32_u *)&g_147129208 = v69 ? v1 + 0x10000 : v68;
        if (v1 != v68) {
            v1 = v69 ? v67 : (uint64_t)v68;
            continue;
        }
        v70 = ((uint32_t)*(uint64_u *)&g_147129218 >> 7) & 0xffffff;
        v71 = *(uint64_u *)&g_147129218;
        v72 = v70;
        while (v72 != 0) {
            if (v71 < 4294967296) {
                pause();
                v71 = *(uint64_u *)&g_147129218;
            } else {
                v73 = *(uint64_u *)&g_147129218;
                v74 = v71 == v73;
                *(uint64_u *)&g_147129218 = v74 ? v71 + -4294967296 : v73;
                v75 = v74 ? v71 : v73;
                if (v71 == v75) goto L_b16;
                v71 = v75;
            }
            v72 = v72 - 1;
        }
        v76 = *(uint64_u *)&g_147129218;
        do {
            local_48 = v76;
            for (; v76 <= 4294967295; v76 = local_48) {
                if ((uint8_t)sub_140006180(&g_147129218, 1, &local_48) != 0) goto L_b16;
            }
            v77 = *(uint64_u *)&g_147129218;
            v78 = v76 == v77;
            *(uint64_u *)&g_147129218 = v78 ? v76 + -4294967296 : v77;
            v76 = v78 ? v76 : v77;
        } while (local_48 != (uint64_t)v76);
    L_b16:
        v1 = v67;
    }
}
