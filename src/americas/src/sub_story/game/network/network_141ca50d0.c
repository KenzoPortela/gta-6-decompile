#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca50d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_141ca50d0(struct s_141ca50d0_0 *a1, struct s_141ca50d0_1 *a2, void *a3)
{
    struct s_141ca50d0_1 *v1, *v2, *v3, *v6, *v15, *v21, *v30;
    void *v4, *v5, *v10, *v13, *v18, *v23, *v26, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v42, *v45;
    uint64_t v7, v8, v9, v11, v12, v14, v16, v17, v19, v20, v22, v24, v25, v28, v32, v34, v36, v38, v40,
        v41, v43, v44;

    v1 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    sub_141ca5370(a2, v1, a3 - 16);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = (void *)v2 - 16;
        if (v2->f0x0_64 != v3->f0x0_64 || v2->f0x8_64 != *(uint64_u *)((void *)v2 - 8)) break;
        v2 = v3;
    }
    v4 = (void *)v1 + 16;
    while ((uint64_t)v4 < (uint64_t)a3 && v2->f0x0_64 == *(uint64_u *)v4) {
        if (v2->f0x8_64 != *(uint64_u *)(v4 + 8)) break;
        v4 = v4 + 16;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        for (; (uint64_t)v5 < (uint64_t)a3; v5 = (uint64_t)v5 + 16) {
            v7 = v2->f0x0_64;
            v8 = *(uint64_u *)v5;
            if (v7 < v8) continue;
            if (v7 > v8) break;
            v9 = v2->f0x8_64;
            v10 = v5 + 8;
            v11 = *(uint64_u *)v10;
            if (v9 < v11) continue;
            if (v9 > v11) break;
            if (v5 != v4) {
                *(uint64_u *)v4 = v8;
                v12 = *(uint64_u *)v4;
                *(uint64_u *)v5 = v12;
                v13 = v4 + 8;
                v14 = *(uint64_u *)v13;
                *(uint64_u *)v13 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v14;
            }
            v4 = v4 + 16;
        }
        if ((uint64_t)v6 <= (uint64_t)a2) {
            v15 = v6;
        } else {
            for (;;) {
                v15 = (void *)v6 - 16;
                v16 = v15->f0x0_64;
                v17 = v2->f0x0_64;
                if (v16 >= v17) {
                    if (v16 <= v17) {
                        v18 = (void *)v6 - 8;
                        v19 = *(uint64_u *)v18;
                        v20 = v2->f0x8_64;
                        if (v19 < v20) goto L_b17;
                        if (v19 <= v20) {
                            v21 = (void *)v2 - 16;
                            if (v6 == v2) {
                                v2 = v21;
                                goto L_b17;
                            }
                            v21->f0x0_64 = v16;
                            v22 = v21->f0x0_64;
                            v15->f0x0_64 = v22;
                            v23 = (void *)v2 - 8;
                            *(uint64_u *)v23 = *(uint64_u *)v18;
                            v24 = *(uint64_u *)v23;
                            *(uint64_u *)v18 = v24;
                            v2 = v21;
                            goto L_b17;
                        }
                    }
                    v15 = v6;
                    break;
                }
            L_b17:
                if ((uint64_t)v15 <= (uint64_t)a2) break;
                v6 = v15;
            }
        }
        if (v5 == a3 && v15 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v4;
            return;
        }
        if (__builtin_expect(!!(v15 != a2), 0)) {
            v6 = (void *)v15 - 16;
            if (v5 == a3) {
                if (v15 != v2) {
                    v25 = v6->f0x0_64;
                    v26 = (void *)v2 - 16;
                    v6->f0x0_64 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = v25;
                    v27 = (void *)v15 - 8;
                    v28 = *(uint64_u *)v27;
                    v29 = (void *)v2 - 8;
                    *(uint64_u *)v27 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = v28;
                }
                v30 = (void *)v2 - 16;
                v31 = v4 - 16;
                if (v2 == v4) {
                    v4 = v31;
                    v2 = v30;
                } else {
                    v32 = v30->f0x0_64;
                    v30->f0x0_64 = *(uint64_u *)v31;
                    *(uint64_u *)v31 = v32;
                    v33 = (void *)v2 - 8;
                    v34 = *(uint64_u *)v33;
                    v35 = v4 - 8;
                    *(uint64_u *)v33 = *(uint64_u *)v35;
                    *(uint64_u *)v35 = v34;
                    v4 = v31;
                    v2 = v30;
                }
            } else {
                if (v5 != v6) {
                    v36 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = v6->f0x0_64;
                    v6->f0x0_64 = v36;
                    v37 = v5 + 8;
                    v38 = *(uint64_u *)v37;
                    v39 = (void *)v15 - 8;
                    *(uint64_u *)v37 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v38;
                }
                v5 = v5 + 16;
            }
        } else {
            if (v4 != v5 && v2 != v4) {
                v40 = v2->f0x0_64;
                v2->f0x0_64 = *(uint64_u *)v4;
                *(uint64_u *)v4 = v40;
                v41 = v2->f0x8_64;
                v42 = v4 + 8;
                v2->f0x8_64 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v41;
            }
            if (v2 != v5) {
                v43 = v2->f0x0_64;
                v2->f0x0_64 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v43;
                v44 = v2->f0x8_64;
                v45 = v5 + 8;
                v2->f0x8_64 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v44;
            }
            v4 = v4 + 16;
            v5 = v5 + 16;
            v2 = (void *)v2 + 16;
            v6 = a2;
        }
    }
}

void sub_141ca5370(struct s_141ca5370_0 *a1, struct s_141ca5370_1 *a2, struct s_141ca5370_2 *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    struct s_141ca5370_0 *v6;
    void *v16, *v17, *v28, *v29, *v37, *v44;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4;
    if (__builtin_expect(!!(v1 > 40), 0)) {
        v2 = a1->f0x0_64;
        v3 = (uint64_t)(v1 + 1) >> 3;
        v4 = v3 << 4;
        v5 = v3 << 5;
        v6 = (void *)a1 + v4;
        v7 = v6->f0x0_64;
        v8 = v5 + (uint64_t)a1;
        if (__builtin_expect(!!(v7 >= v2), 0)) {
            if (v7 > v2) goto L_b15;
            v10 = a1->f0x8_64;
            v9 = v6->f0x8_64;
            if (v9 >= v10) goto L_b15;
        } else {
            v10 = a1->f0x8_64;
            v9 = v6->f0x8_64;
        }
        a1->f0x0_64 = v7;
        v6->f0x0_64 = v2;
        v6->f0x8_64 = v10;
        a1->f0x8_64 = v9;
        v7 = v6->f0x0_64;
    L_b15:
        v11 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v11 >= v7), 0)) {
            if (v11 > v7) goto L_141ca5498;
            v12 = *(uint64_u *)(v8 + 8);
            v13 = v6->f0x8_64;
            if (v12 >= v13) goto L_141ca5498;
        } else {
            v13 = v6->f0x8_64;
            v12 = *(uint64_u *)(v8 + 8);
        }
        *(uint64_u *)v8 = v7;
        v6->f0x0_64 = v11;
        *(uint64_u *)(v8 + 8) = v13;
        v6->f0x8_64 = v12;
        v14 = a1->f0x0_64;
        if (__builtin_expect(!!(v11 >= v14), 1)) {
            if (v11 > v14) goto L_141ca5498;
            v15 = a1->f0x8_64;
            if (v12 >= v15) goto L_141ca5498;
        } else {
            v15 = a1->f0x8_64;
        }
        v6->f0x0_64 = v14;
        a1->f0x0_64 = v11;
        v6->f0x8_64 = v15;
        a1->f0x8_64 = v12;
    L_141ca5498:
        v16 = (void *)a2 + v4;
        v17 = (void *)a2 - v4;
        v19 = *(uint64_u *)v17;
        v18 = a2->f0x0_64;
        if (__builtin_expect(!!(v18 >= v19), 0)) {
            if (v18 > v19) goto L_b23;
            v20 = a2->f0x8_64;
            v21 = *(uint64_u *)(v17 + 8);
            if (v20 >= v21) goto L_b23;
        } else {
            v21 = *(uint64_u *)(v17 + 8);
            v20 = a2->f0x8_64;
        }
        a2->f0x0_64 = v19;
        *(uint64_u *)v17 = v18;
        a2->f0x8_64 = v21;
        *(uint64_u *)(v17 + 8) = v20;
        v18 = a2->f0x0_64;
    L_b23:
        v22 = *(uint64_u *)v16;
        v23 = -v3;
        if (v22 >= v18) {
            if (v22 > v18) goto L_141ca5515;
            v24 = *(uint64_u *)(v16 + 8);
            v25 = a2->f0x8_64;
            if (v24 >= v25) goto L_141ca5515;
        } else {
            v25 = a2->f0x8_64;
            v24 = *(uint64_u *)(v16 + 8);
        }
        *(uint64_u *)v16 = v18;
        a2->f0x0_64 = v22;
        *(uint64_u *)(v16 + 8) = v25;
        a2->f0x8_64 = v24;
        v26 = *(uint64_u *)v17;
        if (v22 >= v26) {
            if (v22 > v26) goto L_141ca5515;
            v27 = *(uint64_u *)(v17 + 8);
            if (v24 >= v27) goto L_141ca5515;
        } else {
            v27 = *(uint64_u *)(v17 + 8);
        }
        a2->f0x0_64 = v26;
        *(uint64_u *)v17 = v22;
        a2->f0x8_64 = v27;
        *(uint64_u *)(v17 + 8) = v24;
    L_141ca5515:
        v28 = (void *)a3 - v5;
        v29 = (void *)a3 + (v23 << 4);
        v30 = *(uint64_u *)v29;
        v31 = *(uint64_u *)v28;
        if (__builtin_expect(!!(v30 >= v31), 0)) {
            if (v30 > v31) goto L_b31;
            v32 = *(uint64_u *)(v29 + 8);
            v33 = *(uint64_u *)(v28 + 8);
            if (v32 >= v33) goto L_b31;
        } else {
            v33 = *(uint64_u *)(v28 + 8);
            v32 = *(uint64_u *)(v29 + 8);
        }
        *(uint64_u *)v29 = v31;
        *(uint64_u *)v28 = v30;
        *(uint64_u *)(v29 + 8) = v33;
        *(uint64_u *)(v28 + 8) = v32;
        v30 = *(uint64_u *)v29;
    L_b31:
        v34 = a3->f0x0_64;
        if (__builtin_expect(!!(v34 >= v30), 0)) {
            if (v34 > v30) goto L_141ca558d;
            v35 = a3->f0x8_64;
            v36 = *(uint64_u *)(v29 + 8);
            if (v35 >= v36) goto L_141ca558d;
        } else {
            v36 = *(uint64_u *)(v29 + 8);
            v35 = a3->f0x8_64;
        }
        a3->f0x0_64 = v30;
        *(uint64_u *)v29 = v34;
        a3->f0x8_64 = v36;
        v37 = v29 + 8;
        *(uint64_u *)v37 = v35;
        v38 = *(uint64_u *)v28;
        if (v34 >= v38) {
            if (v34 > v38) goto L_141ca558d;
            v39 = *(uint64_u *)(v28 + 8);
            if (v35 >= v39) goto L_141ca558d;
        } else {
            v39 = *(uint64_u *)(v28 + 8);
        }
        *(uint64_u *)v29 = v38;
        *(uint64_u *)v28 = v34;
        *(uint64_u *)v37 = v39;
        *(uint64_u *)(v28 + 8) = v35;
    L_141ca558d:
        v40 = a2->f0x0_64;
        v41 = v6->f0x0_64;
        if (__builtin_expect(!!(v40 >= v41), 0)) {
            if (v40 > v41 || (void *)v6 == a2) goto L_b39;
            if (a2->f0x8_64 >= v6->f0x8_64) goto L_b39;
        } else if ((void *)v6 == a2) goto L_b39;
        a2->f0x0_64 = v41;
        v6->f0x0_64 = v40;
        v42 = a2->f0x8_64;
        a2->f0x8_64 = v6->f0x8_64;
        v6->f0x8_64 = v42;
        v40 = a2->f0x0_64;
    L_b39:
        v43 = *(uint64_u *)v29;
        if (v43 >= v40 && (v43 > v40 || *(uint64_u *)(v29 + 8) >= a2->f0x8_64)) {
            return;
        }
        if (v29 != a2) {
            *(uint64_u *)v29 = v40;
            a2->f0x0_64 = v43;
            v44 = v29 + 8;
            v45 = *(uint64_u *)v44;
            *(uint64_u *)v44 = a2->f0x8_64;
            a2->f0x8_64 = v45;
            v40 = a2->f0x0_64;
        }
        v46 = v6->f0x0_64;
        if (__builtin_expect(!!(v40 >= v46), 0)) {
            if (__builtin_expect(!!(v40 > v46 || (void *)v6 == a2), 0)) {
                return;
            }
            if (a2->f0x8_64 >= v6->f0x8_64) {
                return;
            }
        } else if ((void *)v6 == a2) {
            return;
        }
        a2->f0x0_64 = v46;
        v6->f0x0_64 = v40;
        a1 = v6;
    } else {
        v47 = a2->f0x0_64;
        v48 = a1->f0x0_64;
        if (v47 >= v48) {
            if (v47 > v48 || (void *)a2 == a1) goto L_b4;
            if (a2->f0x8_64 >= a1->f0x8_64) goto L_b4;
        } else if ((void *)a2 == a1) goto L_b4;
        a2->f0x0_64 = v48;
        a1->f0x0_64 = v47;
        v49 = a2->f0x8_64;
        a2->f0x8_64 = a1->f0x8_64;
        a1->f0x8_64 = v49;
        v47 = a2->f0x0_64;
    L_b4:
        v50 = a3->f0x0_64;
        if (__builtin_expect(!!(v50 >= v47), 1)) {
            if (v50 > v47) {
                return;
            }
            if (a3->f0x8_64 >= a2->f0x8_64) {
                return;
            }
        }
        if ((void *)a3 != a2) {
            a3->f0x0_64 = v47;
            a2->f0x0_64 = v50;
            v51 = a3->f0x8_64;
            a3->f0x8_64 = a2->f0x8_64;
            a2->f0x8_64 = v51;
            v47 = a2->f0x0_64;
        }
        v52 = a1->f0x0_64;
        if (v47 >= v52) {
            if (__builtin_expect(!!(v47 > v52 || (void *)a2 == a1), 0)) {
                return;
            }
            if (a2->f0x8_64 >= a1->f0x8_64) {
                return;
            }
        } else if ((void *)a2 == a1) {
            return;
        }
        a2->f0x0_64 = v52;
        a1->f0x0_64 = v47;
    }
    v53 = a2->f0x8_64;
    a2->f0x8_64 = a1->f0x8_64;
    a1->f0x8_64 = v53;
    return;
}
