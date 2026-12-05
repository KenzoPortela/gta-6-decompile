#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140189ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/14018a240.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140189ad0(void *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_140189ad0_35 *v2;
    struct s_140189ad0_38 *v3;
    struct s_140189ad0_39 *v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;

    local_18 = rbx;
    local_28 = (uint64_t)a2;
    if (a2 == NULL) {
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_14018a240(a1 + 352, &local_28);
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x20_64 == 0) {
        sub_14018a240(a1 + 352, &local_28);
        return a2 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) & 1) == 0) {
        v3 = *(ptr_u *)&g_1492defc8;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_20 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v6 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_20[4] = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        sub_140189c50(local_20, &local_18);
        return a2 != NULL;
    }
    sub_14018a240(a1 + 352, &local_28);
    return a2 != NULL;
}

void sub_140189c50(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v19, v20, v22, v23, v24, v27, v32, v33, v38, v40, v42, v50, v52,
        v54;
    bool v3, v8, v15, v21, v34, v39, v44, v48, v51, v56, v60;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v28, v31, v35, v37, v49;
    void *v17, *v18, *v25, *v26, *v29, *v30, *v36;
    int64_t v41, v43, v45, v46, v47, v53, v55, v57, v58, v59;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149276e08;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149276e08;
            v3 = v1 == v2;
            *(uint32_u *)&g_149276e08 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_149276e08); return;
            }
            v5 = *(uint32_u *)&g_149276d7c;
            v6 = *(uint32_u *)&g_149276d78;
            v7 = v4 >> 3;
            v8 = (uint32_t)(v4 >> 3) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_149276d80;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 3);
                        goto L_b28;
                    }
                    v14 = *(uint32_u *)&g_149276d7c;
                    v15 = (uint32_t)v5 == v14;
                    *(uint32_u *)&g_149276d7c = v15 ? v10 : v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 3) + *(uint64_u *)&g_149276d80);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                        *(uint32_u *)(v17 + 4) = *(uint32_u *)(v18 + 4);
                    }
                    v18 = v18 + 8;
                    v17 = v17 + 8;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_149276d78;
            }
            v11 = *(uint64_u *)&g_149276d80;
            v12 = v9;
            v13 = v11 + (v5 << 3);
        L_b28:
            sub_140323580(&g_149276e08);
            if (v13 != v11 + (v12 << 3)) {
                return;
            }
            v19 = *(uint32_u *)&g_149276e08;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = *(uint32_u *)&g_149276e08;
                    v21 = v19 == v20;
                    *(uint32_u *)&g_149276e08 = v21 ? v19 | 0x1000000 : v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = *(uint32_u *)&g_149276d78;
                    v23 = *(uint32_u *)&g_149276d7c + (uint32_t)(v4 >> 3);
                    if (v22 >= v23) {
                        v24 = v22;
                    } else {
                        if (v23 < 17) {
                            v25 = (void *)&g_149276d88;
                        } else {
                            v25 = (void *)sub_144d9c140(4, (uint64_t)v23 << 3);
                        }
                        v26 = *(ptr_u *)&g_149276d80;
                        if (*(uint32_u *)&g_149276d7c != 0) {
                            v27 = *(uint32_u *)&g_149276d7c;
                            if (v27 != 0) {
                                v28 = 0;
                                do {
                                    v29 = v25 + v28;
                                    if (v29 != NULL) {
                                        v30 = v26 + v28;
                                        *(uint32_u *)v29 = *(uint32_u *)v30;
                                        *(uint32_u *)(v29 + 4) = *(uint32_u *)(v30 + 4);
                                    }
                                    v28 = v28 + 8;
                                } while ((uint64_t)v27 << 3 != v28);
                                v26 = *(ptr_u *)&g_149276d80;
                            }
                        }
                        if ((void *)v26 != &g_149276d88 && v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&g_149276d80 = v25;
                        *(uint32_u *)&g_149276d78 = v23;
                        v24 = v23;
                    }
                    if (v8) {
                        sub_140465670(&g_149276e08); return;
                    }
                    v31 = *(uint32_u *)&g_149276d7c;
                    for (;;) {
                        v32 = v31 + v7;
                        if (v32 > v24) {
                            sub_140465670(&g_149276e08); return;
                        }
                        v33 = *(uint32_u *)&g_149276d7c;
                        v34 = (uint32_t)v31 == v33;
                        *(uint32_u *)&g_149276d7c = v34 ? v32 : v33;
                        v35 = v34 ? v31 : (uint64_t)v33;
                        if ((uint32_t)v31 != v33) {
                            v31 = v35;
                        } else {
                            break;
                        }
                    }
                    v36 = (void *)(((uint64_t)(uint32_t)v35 << 3) + *(uint64_u *)&g_149276d80);
                    do {
                        if (v36 != NULL) {
                            *(uint32_u *)v36 = *(uint32_u *)a1;
                            *(uint32_u *)(v36 + 4) = *(uint32_u *)(a1 + 4);
                        }
                        a1 = a1 + 8;
                        v36 = v36 + 8;
                    } while (a1 != a2);
                    sub_140465670(&g_149276e08); return;
                }
                v37 = v19;
                v38 = *(uint32_u *)&g_149276e08;
                v39 = v19 == v38;
                *(uint32_u *)&g_149276e08 = v39 ? v19 + 0x10000 : v38;
                if (v19 != v38) {
                    v19 = v39 ? v37 : (uint64_t)v38;
                    continue;
                }
                v40 = ((uint32_t)*(uint64_u *)&g_149276e18 >> 7) & 0xffffff;
                if (v40 != 0) {
                    v41 = *(uint64_u *)&g_149276e18;
                    v42 = v40;
                    for (;;) {
                        if (v41 < 4294967296) {
                            pause();
                            v41 = *(uint64_u *)&g_149276e18;
                        } else {
                            v43 = *(uint64_u *)&g_149276e18;
                            v44 = v41 == v43;
                            *(uint64_u *)&g_149276e18 = v44 ? v41 + -4294967296 : v43;
                            v45 = v44 ? v41 : v43;
                            if (v41 == v45) goto L_b47;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)&g_149276e18;
                do {
                    local_48 = v46;
                    for (; v46 <= 4294967295; v46 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149276e18, 1, &local_48) != 0) goto L_b47;
                    }
                    v47 = *(uint64_u *)&g_149276e18;
                    v48 = v46 == v47;
                    *(uint64_u *)&g_149276e18 = v48 ? v46 + -4294967296 : v47;
                    v46 = v48 ? v46 : v47;
                } while (local_48 != (uint64_t)v46);
            L_b47:
                v19 = v37;
            }
        } else {
            v49 = v1;
            v50 = *(uint32_u *)&g_149276e08;
            v51 = v1 == v50;
            *(uint32_u *)&g_149276e08 = v51 ? v1 + 256 : v50;
            if (v1 != v50) {
                v1 = v51 ? v49 : (uint64_t)v50;
                continue;
            }
            v52 = ((uint32_t)*(uint64_u *)&g_149276e10 >> 7) & 0xffffff;
            v53 = *(uint64_u *)&g_149276e10;
            v54 = v52;
            while (v54 != 0) {
                if (v53 < 4294967296) {
                    pause();
                    v53 = *(uint64_u *)&g_149276e10;
                } else {
                    v55 = *(uint64_u *)&g_149276e10;
                    v56 = v53 == v55;
                    *(uint64_u *)&g_149276e10 = v56 ? v53 + -4294967296 : v55;
                    v57 = v56 ? v53 : v55;
                    if (v53 == v57) goto L_b16;
                    v53 = v57;
                }
                v54 = v54 - 1;
            }
            v58 = *(uint64_u *)&g_149276e10;
            do {
                local_48 = v58;
                for (; v58 <= 4294967295; v58 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149276e10, 1, &local_48) != 0) goto L_b16;
                }
                v59 = *(uint64_u *)&g_149276e10;
                v60 = v58 == v59;
                *(uint64_u *)&g_149276e10 = v60 ? v58 + -4294967296 : v59;
                v58 = v60 ? v58 : v59;
            } while (local_48 != (uint64_t)v58);
        L_b16:
            v1 = v49;
        }
    }
}
