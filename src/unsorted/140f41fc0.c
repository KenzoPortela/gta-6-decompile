#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f41fc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14078c050.h"
#include "unsorted/140989c90.h"
#include "unsorted/1417465d0.h"
#include "unsorted/144d9a260.h"

void sub_140f41fc0(struct s_140f41fc0_0 *a1, uint32_t a2, struct s_140f41fc0_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v13, *v15, *v16, *v18, *v20, *v24;
    uint64_t v5, v10, v14, v17, v22, v25;
    uint32_t v7, v9, v12, v19, v21, v23;
    bool v11;

    if (a1->f0x54_32 <= a2) {
        return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 40;
    v2 = v1 + 88;
    if ((a3->f0x1c_32 | a3->f0xc_32) == 0) {
        if ((*(uint32_u *)(v1 + 116) | *(uint32_u *)(v1 + 100)) == 0) {
            return;
        }
    }
    v3 = v1 + 116;
    *(uint32_u *)v3 = 0;
    v4 = v1 + 120;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)v4 = 0;
    v6 = v1 + 112;
    *(uint32_u *)v6 = 0;
    v7 = a3->f0x1c_32;
    if (v7 != 0) {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = *(uint32_u *)v3;
        if (v9 != 0) {
            memcpy(v8, *(uint64_u *)v4, (uint64_t)v9 << 2);
        }
        v10 = *(uint64_u *)v4;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)v4 = v8;
        *(uint32_u *)v6 = v7;
    } else {
        v8 = NULL;
    }
    v11 = v2 == a3;
    if (!v11) {
        *(uint32_u *)v3 = 0;
        v12 = a3->f0x1c_32;
        if (v12 != 0) {
            v13 = (void *)a3->f0x20_64;
            v14 = (uint64_t)v12 << 2;
            if (v7 < v12) {
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint64_u *)v4 = 0;
                *(uint32_u *)v6 = 0;
                v8 = (void *)sub_144d9c140(4, v14);
                *(ptr_u *)v4 = v8;
                if (v8 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v6 = v12;
            }
            if (v12 != 1) {
                memcpy(v8, v13, v14);
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v13;
            }
            *(uint32_u *)v3 = v12;
        }
    }
    v15 = v1 + 100;
    *(uint32_u *)v15 = 0;
    v16 = v1 + 104;
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)v16 = 0;
    v18 = v1 + 96;
    *(uint32_u *)v18 = 0;
    v19 = a3->f0xc_32;
    if (v19 == 0) {
        v20 = NULL;
    } else {
        v20 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v21 = *(uint32_u *)v15;
        if (v21 != 0) {
            memcpy(v20, *(uint64_u *)v16, (uint64_t)v21 << 2);
        }
        v22 = *(uint64_u *)v16;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(ptr_u *)v16 = v20;
        *(uint32_u *)v18 = v19;
    }
    if (!v11) {
        *(uint32_u *)v15 = 0;
        v23 = a3->f0xc_32;
        if (v23 != 0) {
            v24 = (void *)a3->f0x10_64;
            v25 = (uint64_t)v23 << 2;
            if (v19 < v23) {
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v18 = 0;
                v20 = (void *)sub_144d9c140(4, v25);
                *(ptr_u *)v16 = v20;
                if (v20 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v18 = v23;
            }
            if (v23 != 1) {
                if (v23 != 2) {
                    memcpy(v20, v24, v25);
                } else {
                    *(uint64_u *)v20 = *(uint64_u *)v24;
                }
            } else {
                *(uint32_u *)v20 = *(uint32_u *)v24;
            }
            *(uint32_u *)v15 = v23;
        }
    }
    *(uint8_t *)v2 = a3->f0x0_8;
    sub_140f42690(a1);
    sub_140f422b0(a1); return;
}

void sub_140f422b0(struct s_140f422b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    a1->f0x174_32 = 0;
    v1 = a1->f0x178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x178_64 = 0;
    a1->f0x170_32 = 0;
    v2 = a1->f0x154_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 352;
    if (a1->f0x148_8 == 0) {
        sub_140f42c80((void *)a1 + 368, v2, a1->f0x158_64, v3); return;
    }
    sub_140f42340((void *)a1 + 368, (void *)a1 + 336, v3); return;
}

uint64_t sub_140f42340(struct s_140f42340_0 *a1, struct s_140f42340_1 *a2, struct s_140f42340_2 *a3)
{
    int32_t v1;
    struct s_140f42340_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v23, v24, v26, v33, v34, v41, v42,
        v44, v45;
    void *v4, *v10, *v21, *v22, *v25, *v28, *v30, *v32, *v35, *v37, *v38;
    uint128_t v7, v11;
    uint64_t v19, v20, v27, v29, v36, v39, v40, v43, v46;
    struct s_140f42340_33 *v31;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = *(ptr_u *)&g_149e2ff18;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
    } else {
        v4 = (void *)v2->f0x18_64;
        v6 = *(uint32_u *)a2->f0x8_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v6) goto continue_140f423e2;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v5 = v3 << 4;
                        goto L_b11;
                    }
                    v16 = v3 << 4;
                    if (v15 == v16) {
                        v5 = v15;
                        goto L_b11;
                    }
                    v5 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b11;
                        v17 = v5 + 1;
                        if (v16 == v17) {
                            v5 = v16;
                            goto L_b11;
                        }
                        v5 = v17;
                    }
                continue_140f423e2:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v5 = v3 << 4;
    }
L_b11:
    v19 = (uint64_t)(v3 & 0xfffffff) * 400;
    v20 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v20 == v19) {
        return v19;
    }
    v21 = v4 + (v20 + 16);
    v22 = v21 + 12;
    v23 = *(uint32_u *)v22;
    v24 = a1->f0x4_32 + v23;
    if (a1->f0x0_32 >= v24) {
        v19 = v23;
    } else {
        v25 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
        v26 = a1->f0x4_32;
        if (v26 != 0) {
            memcpy(v25, a1->f0x8_64, (uint64_t)v26 << 2);
        }
        v27 = a1->f0x8_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x8_64 = (uint64_t)v25;
        a1->f0x0_32 = v24;
        v19 = *(uint32_u *)v22;
    }
    if ((uint32_t)v19 == 0) {
        return v19;
    }
    v28 = *(ptr_u *)(v21 + 16);
    v29 = (uint32_t)(v1 > 2 ? v1 : 2);
    v30 = v28;
    do {
        v31 = *(ptr_u *)v30;
        if (v1 != 1) {
            v32 = (void *)a2->f0x8_64;
            v33 = a3->f0x4_32;
            v34 = v31->f0x4c_32;
            v35 = (void *)v31->f0x50_64;
            if (v33 == 0) {
                v36 = 1;
                for (;;) {
                    v37 = (void *)sub_1402f4220(v34, v35, *(uint32_u *)(v32 + (v36 << 2)));
                    if ((uint8_t)(uint64_t)v37 == 0) goto continue_b33;
                    v36 = v36 + 1;
                    if (v29 == v36) break;
                }
            } else {
                v38 = (void *)a3->f0x8_64;
                v39 = 1;
                for (;;) {
                    v37 = (void *)sub_1402f4220(v34, v35, *(uint32_u *)(v32 + (v39 << 2)));
                    if ((uint8_t)(uint64_t)v37 == 0) goto continue_b33;
                    v40 = 0;
                    do {
                        v37 = (void *)sub_1402f4220(v34, v35, *(uint32_u *)(v38 + v40));
                        if ((uint8_t)(uint64_t)v37 != 0) goto continue_b33;
                        v40 = v40 + 4;
                    } while ((uint64_t)v33 << 2 != v40);
                    v39 = v39 + 1;
                    if (v39 == v29) break;
                }
            }
        }
        v41 = v31->f0x118_32;
        v42 = a1->f0x4_32;
        if (v42 != a1->f0x0_32) {
            v43 = v42;
            v37 = (void *)a1->f0x8_64;
        } else {
            v44 = (v42 < 2 ? 1 : v42 >> 1) + v42;
            v37 = (void *)sub_144d9c140(4, (uint64_t)v44 << 2);
            v45 = a1->f0x4_32;
            if (v45 != 0) {
                memcpy(v37, a1->f0x8_64, (uint64_t)v45 << 2);
            }
            v46 = a1->f0x8_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            a1->f0x8_64 = (uint64_t)v37;
            a1->f0x0_32 = v44;
            v43 = a1->f0x4_32;
        }
        a1->f0x4_32 = v43 + 1;
        *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v43 << 2)) = v41;
    continue_b33:
        v30 = v30 + 8;
    } while ((uint64_t)v30 != (uint64_t)v28 + ((uint64_t)(uint32_t)v19 << 3));
    return (uint64_t)v37;
}

uint64_t sub_140f42690(struct s_140f42690_0 *a1)
{
    uint64_t v1, v2, v3, v12, v16, v23, v24, v28, v33, v34, v43, v44, v48, v49, v52, v56, v59;
    uint8_t v4, v11, v53;
    void *v5, *v6, *v8, *v9, *v10, *v15, *v17, *v18, *v19, *v20, *v27, *v30, *v32, *v35, *v37, *v38, *v40,
        *v42, *v45, *v55, *v58;
    uint32_t v7, v13, v14, v21, v22, v25, v26, v29, v31, v36, v39, v41, v46, v47, v50, v51, v54, v57;
    uint64_t local_60;

    a1->f0x164_32 = 0;
    v1 = a1->f0x168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x168_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x154_32 = 0;
    v2 = a1->f0x158_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x158_64 = 0;
    a1->f0x150_32 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + ((v3 << 3) + (v3 << 5));
        v6 = v5 + 100;
        v7 = *(uint32_u *)v6;
        v8 = v5 + 116;
        if ((*(uint32_u *)v8 | v7) == 0) {
            v9 = (void *)(uint64_t)v7;
            goto continue_b5;
        }
        if ((v4 & 1) != 0) {
            v10 = v5 + 88;
            v11 = (a1->f0x148_8 != *(uint8_t *)v10) & (v7 != 0);
            if (v11 == 1) {
                a1->f0x154_32 = 0;
                v12 = a1->f0x158_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint128_u *)&a1->f0x150_32 = 0;
                v13 = *(uint32_u *)v6;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v15 = *(ptr_u *)(v5 + 104);
                    v16 = (uint64_t)v13 << 2;
                    v17 = (void *)sub_144d9c140(4, v16);
                    a1->f0x158_64 = (uint64_t)v17;
                    if (v17 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x150_32 = v13;
                    memcpy(v17, v15, v16);
                    a1->f0x154_32 = v13;
                    v14 = *(uint32_u *)v6;
                }
                a1->f0x148_8 = *(uint8_t *)v10;
            } else {
                v14 = v7;
            }
            if (v14 != 0) {
                v18 = *(ptr_u *)(v5 + 104);
                v19 = v18;
                do {
                    if (v11 == 0) {
                        v20 = (void *)a1->f0x158_64;
                        v21 = a1->f0x154_32;
                        if (v21 != 0) {
                            v22 = *(uint32_u *)v19;
                            v23 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v20 + v23) == v22) goto L_b33;
                                v23 = v23 + 4;
                                if ((uint64_t)v21 << 2 == v23) break;
                            }
                        }
                        if (v21 != a1->f0x150_32) {
                            v24 = v21;
                        } else {
                            v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                            v20 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                            v26 = a1->f0x154_32;
                            if (v26 != 0) {
                                v27 = (void *)a1->f0x158_64;
                                local_60 = (uint64_t)v20;
                                memcpy(v20, v27, (uint64_t)v26 << 2);
                            }
                            v28 = a1->f0x158_64;
                            if (v28 != 0) {
                                local_60 = (uint64_t)v20;
                                sub_144d9c130(v28);
                            }
                            a1->f0x158_64 = (uint64_t)v20;
                            a1->f0x150_32 = v25;
                            v24 = a1->f0x154_32;
                        }
                        a1->f0x154_32 = (uint32_t)v24 + 1;
                        *(uint32_u *)(v20 + (v24 << 2)) = *(uint32_u *)v19;
                    }
                L_b33:
                    v29 = a1->f0x164_32;
                    if (v29 == 0) goto continue_b37;
                    v30 = (void *)a1->f0x168_64;
                    v31 = *(uint32_u *)v19;
                    v32 = v30;
                    v33 = (uint64_t)v29 << 2;
                    do {
                        if (*(uint32_u *)v32 != v31) goto continue_140f428f5;
                        v34 = v29 - 1;
                        v35 = v30 + (v34 << 2);
                        if (v35 != v32) {
                            *(uint32_u *)v32 = *(uint32_u *)v35;
                            v34 = a1->f0x164_32 - 1;
                        }
                        a1->f0x164_32 = v34;
                        break;
                    continue_140f428f5:
                        v32 = v32 + 4;
                        v33 = v33 - 4;
                    } while (v33 != 0);
                continue_b37:
                    v19 = v19 + 4;
                } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v14 << 2));
            }
            v36 = *(uint32_u *)v8;
            v4 = 1;
            if (v36 == 0) {
                v9 = (void *)(uint64_t)v36;
                goto continue_b5;
            }
            v37 = *(ptr_u *)(v5 + 120);
            v38 = v37;
            for (;;) {
                v39 = a1->f0x154_32;
                if (v39 != 0) {
                    v40 = (void *)a1->f0x158_64;
                    v41 = *(uint32_u *)v38;
                    v42 = v40;
                    v43 = (uint64_t)v39 << 2;
                    do {
                        if (*(uint32_u *)v42 != v41) goto continue_140f4294b;
                        v44 = v39 - 1;
                        v45 = v40 + (v44 << 2);
                        if (v45 != v42) {
                            *(uint32_u *)v42 = *(uint32_u *)v45;
                            v44 = a1->f0x154_32 - 1;
                        }
                        a1->f0x154_32 = v44;
                        break;
                    continue_140f4294b:
                        v42 = v42 + 4;
                        v43 = v43 - 4;
                    } while (v43 != 0);
                }
                v9 = (void *)a1->f0x168_64;
                v46 = a1->f0x164_32;
                if (v46 != 0) {
                    v47 = *(uint32_u *)v38;
                    v48 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v9 + v48) == v47) goto L_b49;
                        v48 = v48 + 4;
                        if ((uint64_t)v46 << 2 == v48) break;
                    }
                }
                if (v46 != a1->f0x160_32) {
                    v49 = v46;
                } else {
                    v50 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                    v9 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                    v51 = a1->f0x164_32;
                    if (v51 != 0) {
                        memcpy(v9, a1->f0x168_64, (uint64_t)v51 << 2);
                    }
                    v52 = a1->f0x168_64;
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                    a1->f0x168_64 = (uint64_t)v9;
                    a1->f0x160_32 = v50;
                    v49 = a1->f0x164_32;
                }
                a1->f0x164_32 = (uint32_t)v49 + 1;
                *(uint32_u *)(v9 + (v49 << 2)) = *(uint32_u *)v38;
            L_b49:
                v38 = v38 + 4;
                if ((uint64_t)v38 == (uint64_t)v37 + ((uint64_t)v36 << 2)) break;
            }
        } else {
            v53 = *(uint8_t *)(v5 + 88);
            a1->f0x148_8 = v53;
            a1->f0x154_32 = 0;
            v54 = *(uint32_u *)v6;
            if (v54 == 0) {
                v9 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | v53);
            } else {
                v55 = *(ptr_u *)(v5 + 104);
                v9 = (void *)a1->f0x158_64;
                v56 = (uint64_t)v54 << 2;
                if (a1->f0x150_32 < v54) {
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                    a1->f0x158_64 = 0;
                    a1->f0x150_32 = 0;
                    v9 = (void *)sub_144d9c140(4, v56);
                    a1->f0x158_64 = (uint64_t)v9;
                    if (v9 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x150_32 = v54;
                }
                if (v54 != 1) {
                    if (v54 != 2) {
                        v9 = (void *)memcpy(v9, v55, v56);
                    } else {
                        *(uint64_u *)v9 = *(uint64_u *)v55;
                    }
                } else {
                    *(uint32_u *)v9 = *(uint32_u *)v55;
                }
                a1->f0x154_32 = v54;
            }
            a1->f0x164_32 = 0;
            v4 = 1;
            v57 = *(uint32_u *)v8;
            if (v57 == 0) goto continue_b5;
            v58 = *(ptr_u *)(v5 + 120);
            v9 = (void *)a1->f0x168_64;
            v59 = (uint64_t)v57 << 2;
            if (a1->f0x160_32 < v57) {
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v9 = (void *)sub_144d9c140(4, v59);
                a1->f0x168_64 = (uint64_t)v9;
                if (v9 == NULL) {
                    __trap("bp");
                }
                a1->f0x160_32 = v57;
            }
            if (v57 == 1) {
                *(uint32_u *)v9 = *(uint32_u *)v58;
            } else if (v57 != 4) {
                v9 = (void *)memcpy(v9, v58, v59);
            } else {
                *(uint128_u *)v9 = *(uint128_u *)v58;
            }
            a1->f0x164_32 = v57;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 != 6);
    return (uint64_t)v9;
}

void sub_140f42c80(struct s_140f42c80_0 *a1, int32_t a2, void *a3, struct s_140f42c80_3 *a4)
{
    void *v1, *v4, *v10, *v20, *v21, *v25, *v28, *v29, *v33, *v34, *v39, *v43, *v46, *v48, *v50, *v51,
        *v55;
    struct s_140f42c80_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v26, v31, v32, v36,
        v37, v40, v41, v45, v52, v53, v54;
    uint128_t v7, v11;
    uint64_t v19, v27, v35, v38, v42, v44, v47, v49;
    struct s_140f42c80_33 *v30;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a4;
    if (a2 < 1) {
        return;
    }
    v1 = a3 + ((uint64_t)(uint32_t)a2 << 2);
    local_58 = (uint64_t)v1;
    do {
        v2 = *(ptr_u *)&g_149e2ff18;
        local_50 = (uint64_t)a3;
        v3 = v2->f0x10_32;
        if (v3 == 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = v3 << 4;
        } else {
            v6 = *(uint32_u *)a3;
            v4 = (void *)v2->f0x18_64;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v3 - 1);
                v10 = v4 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v6) goto continue_140f42d1a;
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) {
                            v5 = v3 << 4;
                            goto L_b12;
                        }
                        v16 = v3 << 4;
                        if (v15 == v16) {
                            v5 = v15;
                            goto L_b12;
                        }
                        v5 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b12;
                            v17 = v5 + 1;
                            if (v16 == v17) {
                                v5 = v16;
                                goto L_b12;
                            }
                            v5 = v17;
                        }
                    continue_140f42d1a:
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            v5 = v3 << 4;
        }
    L_b12:
        v19 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
        if (v19 == (uint64_t)(v3 & 0xfffffff) * 400) goto continue_b33;
        v20 = v4 + (v19 + 16);
        v21 = v20 + 12;
        v22 = *(uint32_u *)v21;
        v23 = a1->f0x4_32 + v22;
        if (a1->f0x0_32 >= v23) {
            v24 = v22;
        } else {
            v25 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
            v26 = a1->f0x4_32;
            if (v26 != 0) {
                memcpy(v25, a1->f0x8_64, (uint64_t)v26 << 2);
            }
            v27 = a1->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x8_64 = (uint64_t)v25;
            a1->f0x0_32 = v23;
            v24 = *(uint32_u *)v21;
        }
        if (v24 == 0) goto continue_b33;
        v28 = *(ptr_u *)(v20 + 16);
        v29 = v28 + ((uint64_t)v24 << 3);
        local_48 = (uint64_t)v29;
        do {
            v30 = *(ptr_u *)v28;
            v31 = a4->f0x4_32;
            if (v31 != 0) {
                v32 = v30->f0x4c_32;
                v33 = (void *)v30->f0x50_64;
                v34 = (void *)a4->f0x8_64;
                v35 = 0;
                do {
                    if ((uint8_t)sub_1402f4220(v32, v33, *(uint32_u *)(v34 + v35)) != 0) goto continue_b29;
                    v35 = v35 + 4;
                } while ((uint64_t)v31 << 2 != v35);
            }
            v36 = v30->f0x118_32;
            v37 = a1->f0x4_32;
            if (v37 != a1->f0x0_32) {
                v38 = v37;
                v39 = (void *)a1->f0x8_64;
            } else {
                v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                v41 = a1->f0x4_32;
                if (v41 != 0) {
                    memcpy(v39, a1->f0x8_64, (uint64_t)v41 << 2);
                }
                v42 = a1->f0x8_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                a1->f0x8_64 = (uint64_t)v39;
                a1->f0x0_32 = v40;
                v38 = a1->f0x4_32;
            }
            a1->f0x4_32 = v38 + 1;
            *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v38 << 2)) = v36;
        continue_b29:
            v28 = v28 + 8;
        } while (v28 != v29);
    continue_b33:
        a3 = a3 + 4;
    } while (a3 != v1);
    v43 = (void *)a1->f0x8_64;
    v44 = a1->f0x4_32;
    sub_1417465d0(v43, v43 + (v44 << 2), v44);
    v45 = a1->f0x4_32;
    if (v45 == 0) {
        return;
    }
    v46 = (void *)a1->f0x8_64;
    v47 = (uint64_t)v45 << 2;
    v48 = v46 + v47;
    v49 = 4;
    do {
        if (v47 == v49) {
            return;
        }
        v50 = v46 + v49;
        v51 = v50 - 4;
        v52 = *(uint32_u *)v51;
        v49 = v49 + 4;
    } while (v52 != *(uint32_u *)v50);
    if ((uint64_t)v50 + 4 != (uint64_t)v48) {
        v53 = v52;
        do {
            v54 = *(uint32_u *)(v46 + v49);
            if (v53 != v54) {
                v51 = v51 + 4;
                *(uint32_u *)v51 = v54;
            }
            v49 = v49 + 4;
            v53 = v54;
        } while (v47 != v49);
    }
    v55 = v51 + 4;
    if (v55 != v48) {
        memmove(v55, v48, ((uint64_t)a1->f0x4_32 << 2) + a1->f0x8_64 - (uint64_t)v48);
        a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v48 - (uint64_t)v55) >> 2);
    }
    return;
}
