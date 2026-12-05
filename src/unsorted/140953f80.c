#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140953f80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/140423c20.h"
#include "unsorted/1409536b0.h"
#include "unsorted/142608700.h"
#include "unsorted/1454868d0.h"

int32_t sub_140953f80(struct s_140953f80_0 *a1)
{
    uint64_t rsi;
    struct s_140953f80_32 *v1;
    uint64_t v2, v4, v6, v11, v14, v36, v37, v39, v41, v43;
    struct s_140953f80_33 *v3;
    uint8_t v5, v7, v15, v17, v44;
    int8_t v8;
    struct s_140953f80_34 *v9;
    struct s_140953f80_35 *v10, *v12;
    int16_t v13, v42;
    struct s_140953f80_38 *v16;
    struct s_140953f80_39 *v18;
    uint32_t v19, v20, v21, v22, v23, v24, v27, v28, v31, v32, v33, v34, v35, v40, v47, v48, v49, v50,
        v51, v52, v55, v56, v59, v60, v61, v62, v63;
    void *v25, *v29, *v38, *v53, *v57;
    uint128_t v26, v30, v54, v58;
    struct s_140953f80_37 *v45;
    struct s_140953f80_36 *v46;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_140953f80_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 == 0x8088ef0dd53aa09d || v2 == 0x6ec33dfb1ed9935f) {
            return 0;
        }
        rsi = 0;
    }
    v3 = (struct s_140953f80_33 *)sub_1454868d0(a1, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x6e_8;
    if ((((v5 & 4) == 0) & v3->f0x6c_8) == 1) {
        if ((v3->f0x6d_8 & 0xc) != 0) {
            v6 = 0;
        } else {
            v6 = v3->f0x40_64;
        }
        if (v6 == 0 && (int8_t)v3->f0x6f_8 <= -1) {
            v6 = sub_1401cdab0(v3->f0x70_8);
        }
        if (v6 == 0) {
            return v4;
        }
    }
    v7 = a1->f0x30_8;
    if (((v7 != 2) & v5) != 0) {
        return v4;
    }
    v8 = v3->f0x6d_8;
    if (v8 < 0) {
        v9 = (struct s_140953f80_34 *)sub_140953850(a1);
        if (v9 != NULL) {
            v10 = (struct s_140953f80_35 *)sub_1454868d0(v9, 0);
            if (v10 == NULL) {
                v4 = 0;
            } else {
                if ((v10->f0x6d_8 & 0xc) != 0) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x40_64;
                }
                if (v11 != 0 || (int8_t)v10->f0x6f_8 > -1) {
                    v12 = NULL;
                } else {
                    v11 = sub_1401cdab0(v10->f0x70_8);
                    v12 = v10;
                }
                if (v11 == 0) {
                    v13 = v10->f0x72_16;
                    if (v13 == -1) {
                        v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    } else {
                        v14 = (uint64_t)(uint32_t)v13 << 7;
                        v15 = *(uint8_t *)(g_1476627e5 + v14) & 0xc;
                        if (v15 == 0 && *(uint64_u *)(g_1476627c8 + v14) != 0) {
                            v4 = 0;
                        } else {
                            if (*(int8_t *)(g_1476627e7 + v14) < 0) {
                                v16 = (struct s_140953f80_38 *)sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v14));
                                if (v16 == NULL) {
                                    v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    goto L_b46;
                                }
                            } else {
                                v16 = *(ptr_u *)(g_1476627b8 + v14);
                                if (((v16 == NULL) | (v15 != 0)) != 0) {
                                    v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    goto L_b46;
                                }
                            }
                            if (v16->f0x28_64 != 0) {
                                v4 = 0;
                            } else {
                                v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                } else {
                    v4 = 0;
                }
            }
        L_b46:
            v17 = v9->f0x30_8;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v20 = *(uint32_u *)&g_147661278;
            v21 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            local_44 = v21;
            if (v20 != 0) {
                v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = *(ptr_u *)&g_147661280;
                v26 = (uint8_t)v24 & 0x7f;
                v27 = v24 >> 7;
                for (;;) {
                    v28 = v27 & (v20 - 1);
                    v29 = v25 + (uint64_t)v28 * 144;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v21) goto continue_14095434d;
                            if ((v33 | (v28 << 4)) == -1) goto break_b47;
                            sub_14260cc00(local_40, &local_44);
                            v34 = *(uint32_u *)&local_40[12];
                            if (*(uint8_t *)&local_40[16] == 0) {
                                v35 = v34;
                                v36 = (uint64_t)local_40;
                                v37 = v35 >> 4;
                                v38 = *(ptr_u *)local_40;
                                v39 = v35 & 0xf;
                                return (v36 & 0xffffffffffffff00) | *(uint8_t *)(v38 + v37 * 144 + (v39 << 3) + 20);
                            }
                            v38 = *(ptr_u *)local_40;
                            v39 = v34 & 0xf;
                            v37 = v34 >> 4;
                            *(uint32_u *)(v38 + v37 * 144 + (v39 << 3) + 16) = v21;
                            v36 = (uint64_t)local_40;
                            return (v36 & 0xffffffffffffff00) | *(uint8_t *)(v38 + v37 * 144 + (v39 << 3) + 20);
                        continue_14095434d:
                            v40 = (v32 - 1) & v32;
                            v32 = v40;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
            }
        break_b47:
            if ((uint8_t)v4 == 0 || v3->f0x6c_8 != 1) {
                return v4;
            }
            if ((v3->f0x6d_8 & 0xc) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            return (v4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x50_64 == 0);
        }
    } else {
        if ((v8 & 0xc) != 0) {
            v41 = 0;
        } else {
            v41 = v3->f0x40_64;
        }
        if (v41 == 0 && (int8_t)v3->f0x6f_8 <= -1) {
            v41 = sub_1401cdab0(v3->f0x70_8);
        }
        if (v41 == 0) {
            v42 = v3->f0x72_16;
            if (v42 == -1) {
                return v4;
            }
            v43 = (uint64_t)(uint32_t)v42 << 7;
            v44 = *(uint8_t *)(g_1476627e5 + v43) & 0xc;
            if (v44 != 0 || *(uint64_u *)(g_1476627c8 + v43) == 0) {
                if (*(int8_t *)(g_1476627e7 + v43) < 0) {
                    v45 = (struct s_140953f80_37 *)sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v43));
                    if (v45 == NULL) {
                        return v4;
                    }
                } else {
                    v45 = *(ptr_u *)(g_1476627b8 + v43);
                    if (((v45 == NULL) | (v44 != 0)) != 0) {
                        return v4;
                    }
                }
                if (v45->f0x28_64 == 0) {
                    return v4;
                }
            }
        }
    }
    v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v47 = (uint32_t)(((uint64_t)a1 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
    v48 = *(uint32_u *)&g_147661278;
    v49 = (((uint32_t)v7 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
    local_44 = v49;
    if (v48 == 0) {
        return 0;
    }
    v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
    v52 = (v51 >> 16) ^ v51;
    v53 = *(ptr_u *)&g_147661280;
    v54 = (uint8_t)v52 & 0x7f;
    v55 = v52 >> 7;
    for (;;) {
        v56 = v55 & (v48 - 1);
        v57 = v53 + (uint64_t)v56 * 144;
        v58 = *(uint128_t *)v57;
        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v59 != 0) {
            v60 = (uint16_t)v59;
            do {
                v61 = ctz32(v60);
                if (*(uint32_u *)(v57 + ((uint64_t)v61 << 3) + 16) != v49) goto continue_1409542be;
                if ((v61 | (v56 << 4)) == -1) {
                    return 0;
                }
                sub_14260cc00(local_40, &local_44);
                v62 = *(uint32_u *)&local_40[12];
                if (*(uint8_t *)&local_40[16] == 0) {
                    v35 = v62;
                    v36 = (uint64_t)local_40;
                    v37 = v35 >> 4;
                    v38 = *(ptr_u *)local_40;
                    v39 = v35 & 0xf;
                    return (v36 & 0xffffffffffffff00) | *(uint8_t *)(v38 + v37 * 144 + (v39 << 3) + 20);
                }
                v38 = *(ptr_u *)local_40;
                v39 = v62 & 0xf;
                v37 = v62 >> 4;
                *(uint32_u *)(v38 + v37 * 144 + (v39 << 3) + 16) = v49;
                v36 = (uint64_t)local_40;
                return (v36 & 0xffffffffffffff00) | *(uint8_t *)(v38 + v37 * 144 + (v39 << 3) + 20);
            continue_1409542be:
                v63 = (v60 - 1) & v60;
                v60 = v63;
            } while (v60 != 0);
        }
        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
        v55 = v56 + 1;
    }
    return 0;
}
