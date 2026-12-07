#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554c170.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_141ca50d0.h"

void sub_14554c170(struct s_14554c170_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v11, v13, v16, v18, v22, v23, v27, v29, v35, v38, v40, v42, v45, v46, v51, v52,
        v53, v54, v55, v60, v61;
    void *v2, *v3, *v9, *v15, *v17, *v19, *v21, *v24, *v25, *v26, *v28, *v37, *v39, *v41, *v44, *v47,
        *v48, *v56, *v57;
    struct s_14554c170_0 *v4, *v49, *v50, *v58, *v59;
    int64_t v6, v7, v8, v12, v14, v20, v30, v31, v32, v33, v34, v36, v43;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141ca50d0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14554c170(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14554c170(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_70 = v1 >> 5;
        local_58 = v5;
        v6 = v5 >> 1;
        local_60 = (v5 << 4) + (uint64_t)a1;
        local_68 = (v6 << 4) + (uint64_t)a1;
        do {
            v7 = local_70;
            v8 = v7 - 1;
            local_70 = v8;
            v9 = (void *)a1 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint64_u *)(v9 + 8);
            if (v7 <= v6) {
                v12 = local_70;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v8 = v13 + 1;
                    v15 = (void *)a1 + (v14 << 4);
                    v16 = *(uint64_u *)v15;
                    v17 = (void *)a1 + (v8 << 4);
                    v18 = *(uint64_u *)v17;
                    if (v16 >= v18) {
                        if (v16 > v18) {
                            v8 = v14;
                            v18 = v16;
                            goto continue_b45;
                        }
                        if (*(uint64_u *)(v15 + 8) >= *(uint64_u *)(v17 + 8)) {
                            v8 = v14;
                            v18 = v16;
                            goto continue_b45;
                        }
                    }
                continue_b45:
                    v19 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v19 = v18;
                    *(uint64_u *)(v19 + 8) = *(uint64_u *)((void *)a1 + (v8 << 4) + 8);
                    v12 = v8;
                } while (v12 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v8 == v6) {
                v8 = local_58;
                *(uint128_u *)local_68 = *(uint128_u *)local_60;
            }
            if (v8 >= v7) {
                for (;;) {
                    v20 = (v8 - 1) >> 1;
                    v21 = (void *)a1 + (v20 << 4);
                    v22 = *(uint64_u *)v21;
                    if (v22 >= v10) {
                        if (v22 > v10) break;
                        v23 = *(uint64_u *)(v21 + 8);
                        if (v23 >= v11) break;
                    } else {
                        v23 = *(uint64_u *)(v21 + 8);
                    }
                    v24 = (void *)a1 + (v8 << 4);
                    *(uint64_u *)v24 = v22;
                    *(uint64_u *)(v24 + 8) = v23;
                    if (v20 < v7) {
                        v8 = v20;
                        goto continue_b33;
                    }
                    v8 = v20;
                }
            }
        continue_b33:
            v25 = (void *)a1 + (v8 << 4);
            *(uint64_u *)v25 = v10;
            *(uint64_u *)(v25 + 8) = v11;
        } while (v7 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v26 = a2 - 16;
            v27 = *(uint64_u *)v26;
            v28 = a2 - 8;
            v29 = *(uint64_u *)v28;
            *(uint64_u *)v26 = a1->f0x0_64;
            *(uint64_u *)v28 = a1->f0x8_64;
            v30 = (uint64_t)v26 - (uint64_t)a1;
            v31 = (v30 >> 4) - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v36 = v35 + 2;
                    v33 = v35 + 1;
                    v37 = (void *)a1 + (v36 << 4);
                    v38 = *(uint64_u *)v37;
                    v39 = (void *)a1 + (v33 << 4);
                    v40 = *(uint64_u *)v39;
                    if (v38 >= v40) {
                        if (v38 > v40) {
                            v40 = v38;
                            v33 = v36;
                            goto continue_b55;
                        }
                        if (*(uint64_u *)(v37 + 8) >= *(uint64_u *)(v39 + 8)) {
                            v40 = v38;
                            v33 = v36;
                            goto continue_b55;
                        }
                    }
                continue_b55:
                    v41 = (void *)a1 + (v34 << 4);
                    *(uint64_u *)v41 = v40;
                    *(uint64_u *)(v41 + 8) = *(uint64_u *)((void *)a1 + (v33 << 4) + 8);
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 0x10) == 0 && v33 == v32) {
                *(uint128_u *)((void *)a1 + (v32 << 4)) = *(uint128_u *)((void *)a1 + (v31 << 4));
                v33 = v31;
            }
            if (v33 < 1) goto continue_b72;
            for (;;) {
                v42 = v33 - 1;
                v43 = v42 >> 1;
                v44 = (void *)a1 + (v43 << 4);
                v45 = *(uint64_u *)v44;
                if (v45 >= v27) {
                    if (v45 > v27) break;
                    v46 = *(uint64_u *)(v44 + 8);
                    if (v46 >= v29) break;
                } else {
                    v46 = *(uint64_u *)(v44 + 8);
                }
                v47 = (void *)a1 + (v33 << 4);
                *(uint64_u *)v47 = v45;
                *(uint64_u *)(v47 + 8) = v46;
                if (v42 <= 1) {
                    v33 = 0;
                    break;
                }
                v33 = v43;
            }
        continue_b72:
            v48 = (void *)a1 + (v33 << 4);
            *(uint64_u *)v48 = v27;
            *(uint64_u *)(v48 + 8) = v29;
            a2 = v26;
        } while (v30 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v49 = a1;
    v50 = (void *)a1 + 16;
    v51 = 16;
    for (;;) {
        v52 = v49->f0x10_64;
        v53 = v49->f0x18_64;
        v54 = a1->f0x0_64;
        if (v52 < v54 || (v52 <= v54 && v53 < a1->f0x8_64)) {
            v55 = v51;
            do {
                v56 = (void *)a1 + v55;
                *(uint128_u *)v56 = *(uint128_u *)(v56 - 16);
                v55 = v55 - 16;
            } while (v55 != 0);
            a1->f0x0_64 = v52;
            v57 = (void *)a1 + 8;
        } else {
            v58 = v50;
            for (;;) {
                v59 = (void *)v58 - 16;
                v60 = v59->f0x0_64;
                if (v52 >= v60) {
                    if (v52 > v60) break;
                    v61 = *(uint64_u *)((void *)v58 - 8);
                    if (v53 >= v61) break;
                } else {
                    v61 = *(uint64_u *)((void *)v58 - 8);
                }
                v58->f0x0_64 = v60;
                v58->f0x8_64 = v61;
                v58 = v59;
            }
            v58->f0x0_64 = v52;
            v57 = (void *)v58 + 8;
        }
        *(uint64_u *)v57 = v53;
        if ((void *)&v50->f0x10_64 != a2) {
            v49 = v50;
            v50 = (void *)v50 + 16;
            v51 = v51 + 16;
        } else {
            break;
        }
    }
    return;
}
