#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030f10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"

void sub_143030f10(void *a1, void *a2, int64_t a3, struct s_143030f10_3 *a4)
{
    uint64_t v1, v2, v12, v13, v15, v18, v20, v21, v22, v24, v26, v30, v32, v33, v34, v37, v39, v41, v43,
        v44, v45, v47, v48, v49, v50, v51, v56, v60;
    int64_t v3, v4, v9;
    void *v5, *v6, *v7, *v8, *v10, *v11, *v14, *v16, *v27, *v28, *v35, *v40, *v42, *v46, *v52, *v53, *v57,
        *v58, *v61;
    struct s_140de9b50_0 *v17, *v23, *v31, *v36;
    struct s_140de9b50_0 *v19, *v38;
    struct s_140de9b50_0 *v25, *v29;
    struct s_140de9b50_0 *v54;
    struct s_140de9b50_0 *v55;
    struct s_140de9b50_0 *v59;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_70 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        do {
            if (a3 < 1) {
                v2 = v1 >> 3;
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_1430314f0(a1, v3, v2, local_58, a4);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = local_70 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                local_70 = local_70 - 8;
                for (;;) {
                    v5 = (void *)local_70;
                    v4 = v4 - 8;
                    *(uint64_u *)local_58 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_1430314f0(a1, 0, v4 >> 3, local_58, a4);
                    local_70 = (uint64_t)v5 - 8;
                    if (v4 <= 8) {
                        return;
                    }
                }
            }
            v6 = (void *)local_70;
            *(ptr_u *)&local_58[8] = a2;
            *(uint64_u *)&local_58[16] = a3;
            v7 = a1 + (v1 >> 4 << 3);
            v8 = v6 - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v8;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v14 = a1 + v13;
                v15 = v12 >> 3 << 4;
                local_60 = (uint64_t)v14;
                sub_143031620(a1, v14, a1 + v15, a4);
                sub_143031620(v7 - v13, v7, v7 + v13, a4);
                v11 = v8 - v13;
                sub_143031620(v8 - v15, v11, v8, a4);
                v10 = (void *)local_60;
            }
            sub_143031620(v10, v7, v11, a4);
            a2 = v7;
            while ((uint64_t)a2 > (uint64_t)a1) {
                v16 = a2 - 8;
                v17 = *(ptr_u *)a2;
                v18 = sub_140de9b50(*(uint64_u *)v16, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v18 < (int32_t)sub_140de9b50(v17, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v19 = *(ptr_u *)v16;
                v20 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v20 < (int32_t)sub_140de9b50(v19, a4->f0x0_64, a4->f0x8_64, 0)) break;
                a2 = v16;
            }
            local_60 = (uint64_t)a1;
            v21 = local_70;
            v22 = (uint64_t)v7 + 8;
            while (v22 < v21) {
                v23 = *(ptr_u *)a2;
                v24 = sub_140de9b50(*(uint64_u *)v22, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v24 < (int32_t)sub_140de9b50(v23, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v25 = *(ptr_u *)v22;
                v26 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v26 < (int32_t)sub_140de9b50(v25, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v22 = v22 + 8;
            }
            local_68 = v22;
            v27 = a2;
            for (;;) {
                if (v22 >= v21) {
                    v28 = (void *)local_68;
                } else {
                    v28 = (void *)local_68;
                    for (;;) {
                        v29 = *(ptr_u *)v22;
                        v30 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v30 < (int32_t)sub_140de9b50(v29, a4->f0x0_64, a4->f0x8_64, 0)) goto continue_b23;
                        v31 = *(ptr_u *)a2;
                        v32 = sub_140de9b50(*(uint64_u *)v22, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v32 < (int32_t)sub_140de9b50(v31, a4->f0x0_64, a4->f0x8_64, 0)) break;
                        if (v22 != (uint64_t)v28) {
                            v33 = *(uint64_u *)v28;
                            *(uint64_u *)v28 = *(uint64_u *)v22;
                            *(uint64_u *)v22 = v33;
                        }
                        v28 = v28 + 8;
                    continue_b23:
                        v22 = v22 + 8;
                        if (v22 >= v21) break;
                    }
                }
                v34 = local_60;
                local_68 = (uint64_t)v28;
                if ((uint64_t)v27 <= v34) {
                    v35 = v27;
                } else {
                    do {
                        v36 = *(ptr_u *)a2;
                        v35 = v27 - 8;
                        v37 = sub_140de9b50(*(uint64_u *)v35, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v37 >= (int32_t)sub_140de9b50(v36, a4->f0x0_64, a4->f0x8_64, 0)) {
                            v38 = *(ptr_u *)v35;
                            v39 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                            if ((int32_t)v39 < (int32_t)sub_140de9b50(v38, a4->f0x0_64, a4->f0x8_64, 0)) {
                                v35 = v27;
                                v34 = local_60;
                                goto L_b36;
                            }
                            v40 = a2 - 8;
                            if (v27 == a2) {
                                a2 = v40;
                            } else {
                                v41 = *(uint64_u *)v40;
                                *(uint64_u *)v40 = *(uint64_u *)v35;
                                *(uint64_u *)v35 = v41;
                                a2 = v40;
                            }
                        }
                        v34 = local_60;
                        v27 = v35;
                    } while ((uint64_t)v27 > v34);
                }
            L_b36:
                if (v22 == local_70 && (uint64_t)v35 == v34) break;
                if ((uint64_t)v35 == v34) {
                    v42 = (void *)local_68;
                    if ((uint64_t)v42 != v22) {
                        v43 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = v43;
                    }
                    v44 = *(uint64_u *)v22;
                    v45 = *(uint64_u *)a2;
                    v21 = local_70;
                    local_68 = (uint64_t)v42 + 8;
                    *(uint64_u *)a2 = v44;
                    *(uint64_u *)v22 = v45;
                    v22 = v22 + 8;
                    a2 = a2 + 8;
                    v27 = v35;
                } else {
                    v27 = v35 - 8;
                    if (v22 == local_70) {
                        v46 = a2 - 8;
                        v47 = *(uint64_u *)v46;
                        if (v35 != a2) {
                            v48 = *(uint64_u *)v27;
                            *(uint64_u *)v27 = v47;
                            *(uint64_u *)v46 = v48;
                            v47 = v48;
                        }
                        v21 = local_70;
                        v49 = local_68 - 8;
                        *(uint64_u *)v46 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = v47;
                        local_68 = v49;
                        a2 = v46;
                    } else {
                        v50 = *(uint64_u *)v22;
                        v21 = local_70;
                        *(uint64_u *)v22 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v50;
                        v22 = v22 + 8;
                    }
                }
            }
            v51 = *(uint64_u *)&local_58[16];
            a1 = (void *)local_68;
            a3 = (v51 >> 2) + (v51 >> 1);
            if ((int64_t)((uint64_t)a2 - v34) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_143030f10(a1, local_70, a3, a4);
                local_68 = v34;
                local_70 = (uint64_t)a2;
                a1 = (void *)v34;
            } else {
                sub_143030f10(v34, a2, a3, a4);
                a2 = (void *)local_70;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_68 = (uint64_t)a1;
    }
    if (local_68 == local_70) {
        return;
    }
    v52 = (void *)(local_68 + 8);
    if ((uint64_t)v52 == local_70) {
        return;
    }
    v53 = (void *)local_68;
    do {
        v54 = *(ptr_u *)(v53 + 8);
        v55 = *(ptr_u *)local_68;
        v56 = sub_140de9b50(v54, a4->f0x0_64, a4->f0x8_64, 0);
        if ((int32_t)v56 >= (int32_t)sub_140de9b50(v55, a4->f0x0_64, a4->f0x8_64, 0)) {
            v57 = v52;
            for (;;) {
                v58 = v57 - 8;
                v59 = *(ptr_u *)v58;
                v60 = sub_140de9b50(v54, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v60 >= (int32_t)sub_140de9b50(v59, a4->f0x0_64, a4->f0x8_64, 0)) break;
                *(uint64_u *)v57 = *(uint64_u *)v58;
                v57 = v58;
            }
        } else {
            v57 = (void *)local_68;
            sub_140301860(v57, v52, v53 + 16);
        }
        v61 = v52 + 8;
        *(ptr_u *)v57 = v54;
        v53 = v52;
        v52 = v61;
    } while ((uint64_t)v52 != local_70);
    return;
}

void sub_1430314f0(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1430314f0_32 *v1;
    int64_t v2, v3, v4, v5, v10;
    void *v6, *v11;
    struct s_140de9b50_0 *v7;
    uint64_t v8, v12;
    struct s_140de9b50_0 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430314f0_32 *)a5;
    v2 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_50 = v2;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 4);
            v7 = *(ptr_u *)(v6 + 8);
            v8 = sub_140de9b50(*(uint64_u *)(v6 + 16), v1->f0x0_64, v1->f0x8_64, 0);
            if ((int32_t)v8 < (int32_t)sub_140de9b50(v7, v1->f0x0_64, v1->f0x8_64, 0)) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v4 << 3));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v4 = v2;
    }
    if (v4 > a2) {
        do {
            v9 = *(ptr_u *)a4;
            v10 = (v4 - 1) >> 1;
            v11 = a1 + (v10 << 3);
            v12 = sub_140de9b50(*(uint64_u *)v11, v1->f0x0_64, v1->f0x8_64, 0);
            if ((int32_t)v12 >= (int32_t)sub_140de9b50(v9, v1->f0x0_64, v1->f0x8_64, 0)) {
                v10 = v4;
                *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
                return;
            }
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)v11;
            v4 = v10;
        } while (v4 > a2);
        *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
        return;
    }
    v10 = v4;
    *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_143031620(void *a1, void *a2, void *a3, struct s_143031620_3 *a4)
{
    struct s_140de9b50_0 *v1, *v7;
    uint64_t v2, v3, v5, v8, v9;
    struct s_140de9b50_0 *v4, *v6;

    v1 = *(ptr_u *)a1;
    v2 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
    if ((int32_t)v2 < (int32_t)sub_140de9b50(v1, a4->f0x0_64, a4->f0x8_64, 0)) {
        v3 = *(uint64_u *)a2;
        *(uint64_u *)a2 = *(uint64_u *)a1;
        *(uint64_u *)a1 = v3;
    }
    v4 = *(ptr_u *)a2;
    v5 = sub_140de9b50(*(uint64_u *)a3, a4->f0x0_64, a4->f0x8_64, 0);
    if ((int32_t)v5 < (int32_t)sub_140de9b50(v4, a4->f0x0_64, a4->f0x8_64, 0)) {
        v6 = *(ptr_u *)a3;
        *(uint64_u *)a3 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v6;
        v7 = *(ptr_u *)a1;
        v8 = sub_140de9b50(v6, a4->f0x0_64, a4->f0x8_64, 0);
        if ((int32_t)v8 < (int32_t)sub_140de9b50(v7, a4->f0x0_64, a4->f0x8_64, 0)) {
            v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v9;
        }
    }
    return;
}
