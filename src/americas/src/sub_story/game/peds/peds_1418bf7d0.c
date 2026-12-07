#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418bf7d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418bf7d0(struct s_1418bf7d0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25;
    void *v9, *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    a1->f0x8e0_64 = 0;
    v1 = a1->f0x7a0_64;
    v2 = (uint64_t)a2 ^ 5;
    if (v1 >= v2) {
        v3 = v1 << 4;
        __chkstk();
        v4 = (uint64_t)&local_48 - v3;
        sub_1418bfb10(a1, v4, 0);
        v5 = a1->f0x7a0_64;
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            for (;;) {
                v8 = v4 + (v6 << 4);
                if (*(uint32_u *)(v8 + 8) != 4) goto continue_b6;
                sub_1418bfa70(*(uint64_u *)v8, 0x10000);
                a1->f0x8e0_64 = a1->f0x8e0_64 + 1;
                *(uint64_u *)v8 = 0;
                *(uint64_u *)(v8 + 16) = 0;
                *(uint64_u *)(v8 + 32) = 0;
                *(uint64_u *)(v8 + 48) = 0;
                v7 = v7 - 4;
                v5 = a1->f0x7a0_64;
                if (v7 < v2) break;
                v6 = v6 + 3;
            continue_b6:
                v6 = v6 + 1;
                if (v6 >= v5) break;
            }
        }
        v9 = (void *)a1 + 1936;
        sub_1418c0460(v4, (v5 << 4) + v4, v5);
        v10 = a1->f0x7a0_64;
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = v4 + (v11 << 4);
                v13 = *(uint64_u *)v12;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v11 = v11 + 3;
                } else {
                    *(uint64_u *)v9 = v13;
                    v9 = *(ptr_u *)v12;
                }
                v11 = v11 + 1;
            } while (v11 < v10);
        }
        *(uint64_u *)v9 = 0;
        a1->f0x7a0_64 = v10 - (a1->f0x8e0_64 << 2);
    } else {
        v4 = (uint64_t)&local_48;
    }
    a1->f0x8e8_64 = 0;
    v14 = a1->f0x7a8_64;
    if (v14 < v2) {
        return;
    }
    v15 = v14 << 4;
    __chkstk();
    v16 = v4 - v15;
    sub_1418bfb10(a1, v16, 1);
    v17 = a1->f0x7a8_64;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        for (;;) {
            v20 = v16 + (v18 << 4);
            if (*(uint32_u *)(v20 + 8) != 4) goto continue_b13;
            sub_1418bfa70(*(uint64_u *)v20, 0x10000);
            a1->f0x8e8_64 = a1->f0x8e8_64 + 1;
            *(uint64_u *)v20 = 0;
            *(uint64_u *)(v20 + 16) = 0;
            *(uint64_u *)(v20 + 32) = 0;
            *(uint64_u *)(v20 + 48) = 0;
            v19 = v19 - 4;
            v17 = a1->f0x7a8_64;
            if (v19 < v2) break;
            v18 = v18 + 3;
        continue_b13:
            v18 = v18 + 1;
            if (v18 >= v17) break;
        }
    }
    sub_1418c0460(v16, (v17 << 4) + v16, v17);
    v21 = a1->f0x7a8_64;
    v22 = (void *)a1 + 1944;
    if (v21 != 0) {
        v23 = 0;
        do {
            v24 = v16 + (v23 << 4);
            v25 = *(uint64_u *)v24;
            if (__builtin_expect(!!(v25 == 0), 0)) {
                v23 = v23 + 3;
            } else {
                *(uint64_u *)v22 = v25;
                v22 = *(ptr_u *)v24;
            }
            v23 = v23 + 1;
        } while (v23 < v21);
    }
    *(uint64_u *)v22 = 0;
    a1->f0x7a8_64 = v21 - (a1->f0x8e8_64 << 2);
    return;
}

void sub_1418bfa70(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce178 + *(uint64_u *)&g_14abce198;
    if (v1 > a1) {
        __trap("bp");
    }
    if ((*(uint64_u *)&g_14abce180 << 16) + v1 < a1) {
        __trap("bp");
    }
    v2 = a1 - v1;
    if ((uint16_t)v2 != 0) {
        __trap("bp");
    }
    sub_140004b40(&g_14abce1c8);
    if (a2 >= 0x10000) {
        v3 = v2 >> 16;
        v4 = (a2 >> 16) + v3;
        do {
            *(uint8_t *)(*(uint64_u *)&g_14abce1b8 + v3) = 0;
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint64_u *)&g_14abce188 = *(uint64_u *)&g_14abce188 - a2;
    sub_144d9dab0(&g_14abce1c8); return;
}

void sub_1418bfb10(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v11, *v13, *v17, *v22, *v28, *v30;
    uint64_t v4, v7, v8, v9, v10, v12, v14, v15, v16, v18, v20, v21, v24, v25, v26, v27, v29, v31;
    uint32_t v19, v23;

    v1 = a1 + ((uint64_t)a3 << 3);
    v2 = *(ptr_u *)(v1 + 1936);
    v3 = v1 + 1952;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        v5 = a2;
        v4 = 0;
    } else {
        v6 = a2 + 12;
        v7 = v4;
        do {
            *(ptr_u *)(v6 - 12) = v2;
            *(uint64_u *)(v6 - 4) = 0;
            v2 = *(ptr_u *)v2;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
        v5 = a2 + (v4 << 4);
    }
    sub_1418bfcc0(a2, v5, v4);
    v8 = *(uint64_u *)v3;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)&g_14abce178;
        v11 = a2 + 8;
        v12 = 0;
        v13 = a2 + 16;
        v14 = 0;
        v9 = 0;
        do {
            v15 = v12 + 4;
            v16 = v12 + 1;
            v17 = a2 + (v12 << 4);
            v18 = *(uint64_u *)v17;
            v19 = (uint32_t)1 << ((uint8_t)(v18 >> 14) & 3);
            v20 = (v18 - v10) >> 16;
            v21 = v15 >= v8 ? v8 : v15;
            v22 = v13;
            v23 = 1;
            v24 = v16;
            while (v24 < v21) {
                v25 = *(uint64_u *)v22;
                if ((v25 - v10) >> 16 == v20) {
                    v23 = v23 + 1;
                    v19 = v19 | ((uint32_t)1 << ((uint32_t)(((uint64_t)((uint32_t)v25 >> 14) & 0xffffffffffffff00) | ((uint8_t)(v25 >> 14) & 3)) & 0x1f));
                }
                v24 = v24 + 1;
                v22 = v22 + 16;
            }
            *(uint32_u *)(v17 + 8) = v23;
            *(uint32_u *)(v17 + 12) = v19;
            if (__builtin_expect(!!(v12 == 0), 1)) {
                v9 = 0;
                v14 = v20;
            } else if (v20 != v14) {
                if (__builtin_expect(!!(v9 >= v12), 1)) {
                    v9 = v12;
                    v14 = v20;
                    goto continue_b14;
                }
                v26 = v9 << 4;
                v27 = *(uint64_u *)(a2 + v26 + 8);
                v28 = v11 + v26;
                for (;;) {
                    *(uint64_u *)v28 = v27;
                    v9 = v9 + 1;
                    v28 = v28 + 16;
                    if (v9 >= v12) {
                        v9 = v12;
                        v14 = v20;
                        break;
                    }
                }
            }
        continue_b14:
            v12 = v16;
            v13 = v13 + 16;
        } while (v12 != v8);
    }
    v29 = v8 - v9;
    if (__builtin_expect(!!(v8 > v9), 1)) {
        v30 = a2 + (v9 << 4) + 8;
        v31 = *(uint64_u *)v30;
        do {
            *(uint64_u *)v30 = v31;
            v30 = v30 + 16;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    return;
}

void sub_1418bfcc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v14, v15, v20, v21, v27, v29, v36, v41, v42, v44, v46, v47,
        v50, v53, v57, v62, v70, v71, v74, v75, v86, v87;
    void *v2, *v9, *v17, *v18, *v19, *v31, *v32, *v33, *v34, *v38, *v43, *v51, *v56, *v58, *v66, *v67,
        *v68, *v69, *v73, *v76, *v80, *v84, *v85, *v88, *v89, *v90;
    uint64_t v3, v5, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    uint128_t v37, v39, v40, v45, v48, v49, v52, v54, v55, v59, v60, v61, v63, v64, v65, v72, v77, v78,
        v79, v81, v82, v83;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = a1 + (v8 << 4);
                    v10 = *(uint64_u *)v9;
                    v11 = *(uint64_u *)(v9 + 8);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (__builtin_expect(!!(*(uint64_u *)(a1 + (v15 << 4)) >= *(uint64_u *)(a1 + (v12 << 4))), 0)) {
                                v12 = v15;
                            }
                            *(uint128_u *)(a1 + (v13 << 4)) = *(uint128_u *)(a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v16 = (v12 - 1) >> 1;
                            v17 = a1 + (v16 << 4);
                            if (*(uint64_u *)v17 >= v10) break;
                            *(uint128_u *)(a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = a1 + (v12 << 4);
                    *(uint64_u *)v18 = v10;
                    *(uint64_u *)(v18 + 8) = v11;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v19 = a2 - 16;
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint64_u *)(a2 - 8);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(uint64_u *)(a1 + (v28 << 4)) >= *(uint64_u *)(a1 + (v25 << 4))) {
                                v25 = v28;
                            }
                            *(uint128_u *)(a1 + (v26 << 4)) = *(uint128_u *)(a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)(a1 + (v24 << 4)) = *(uint128_u *)(a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b105;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = a1 + (v30 << 4);
                        if (*(uint64_u *)v31 >= v20) break;
                        *(uint128_u *)(a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b105:
                    v32 = a1 + (v25 << 4);
                    *(uint64_u *)v32 = v20;
                    *(uint64_u *)(v32 + 8) = v21;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = a2 - 16;
            v34 = a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = *(uint64_u *)v34;
                if (v36 < *(uint64_u *)a1) {
                    v37 = *(uint128_u *)v34;
                    local_58 = v37;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v37;
                    v36 = *(uint64_u *)v34;
                }
                if (*(uint64_u *)v33 >= v36) {
                    v38 = v34;
                } else {
                    v39 = *(uint128_u *)v33;
                    local_58 = v39;
                    *(uint128_u *)v34 = v39;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    if (*(uint64_u *)v34 >= *(uint64_u *)a1) {
                        v38 = v34;
                    } else {
                        v40 = *(uint128_u *)v34;
                        local_58 = v40;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v40;
                        v38 = v34;
                    }
                }
            } else {
                v41 = (uint64_t)(v35 + 1) >> 3;
                v42 = v41 << 4;
                v43 = a1 + v42;
                v44 = *(uint64_u *)v43;
                if (v44 < *(uint64_u *)a1) {
                    v45 = *(uint128_u *)v43;
                    local_58 = v45;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v45;
                    v44 = *(uint64_u *)v43;
                }
                v46 = v41 << 5;
                v47 = v46 + (uint64_t)a1;
                if (*(uint64_u *)v47 < v44) {
                    v48 = *(uint128_u *)v47;
                    local_58 = v48;
                    *(uint128_u *)v43 = v48;
                    *(uint128_u *)v47 = *(uint128_u *)v43;
                    if (*(uint64_u *)v43 < *(uint64_u *)a1) {
                        v49 = *(uint128_u *)v43;
                        local_58 = v49;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v49;
                    }
                }
                v50 = *(uint64_u *)v34;
                v51 = v34 - v42;
                if (v50 < *(uint64_u *)v51) {
                    v52 = *(uint128_u *)v34;
                    local_58 = v52;
                    *(uint128_u *)v34 = *(uint128_u *)v51;
                    *(uint128_u *)v51 = v52;
                    v50 = *(uint64_u *)v34;
                }
                v53 = v42 + (uint64_t)v34;
                if (*(uint64_u *)v53 < v50) {
                    v54 = *(uint128_u *)v53;
                    local_58 = v54;
                    *(uint128_u *)v34 = v54;
                    *(uint128_u *)v53 = *(uint128_u *)v34;
                    if (*(uint64_u *)v34 < *(uint64_u *)v51) {
                        v55 = *(uint128_u *)v34;
                        local_58 = v55;
                        *(uint128_u *)v51 = v55;
                        *(uint128_u *)v34 = *(uint128_u *)v51;
                    }
                }
                v56 = v33 + (-v41 << 4);
                v57 = *(uint64_u *)v56;
                v58 = v33 - v46;
                if (v57 < *(uint64_u *)v58) {
                    v59 = *(uint128_u *)v56;
                    local_58 = v59;
                    *(uint128_u *)v58 = v59;
                    *(uint128_u *)v56 = *(uint128_u *)v58;
                    v57 = *(uint64_u *)v56;
                }
                if (*(uint64_u *)v33 < v57) {
                    v60 = *(uint128_u *)v33;
                    local_58 = v60;
                    *(uint128_u *)v56 = v60;
                    *(uint128_u *)v33 = *(uint128_u *)v56;
                    if (*(uint64_u *)v56 < *(uint64_u *)v58) {
                        v61 = *(uint128_u *)v56;
                        local_58 = v61;
                        *(uint128_u *)v58 = v61;
                        *(uint128_u *)v56 = *(uint128_u *)v58;
                    }
                }
                v62 = *(uint64_u *)v34;
                if (v62 < *(uint64_u *)v43) {
                    v63 = *(uint128_u *)v34;
                    local_58 = v63;
                    *(uint128_u *)v34 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v63;
                    v62 = *(uint64_u *)v34;
                }
                if (*(uint64_u *)v56 >= v62) {
                    v38 = v34;
                } else {
                    v64 = *(uint128_u *)v56;
                    local_58 = v64;
                    *(uint128_u *)v34 = v64;
                    *(uint128_u *)v56 = *(uint128_u *)v34;
                    if (*(uint64_u *)v34 >= *(uint64_u *)v43) {
                        v38 = v34;
                    } else {
                        v65 = *(uint128_u *)v34;
                        local_58 = v65;
                        *(uint128_u *)v34 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = v65;
                        v38 = v34;
                    }
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                v66 = v38 - 16;
                if (*(uint64_u *)v38 != *(uint64_u *)v66) break;
                v38 = v66;
            }
            v67 = v34 + 16;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (*(uint64_u *)v38 != *(uint64_u *)v67) break;
                v67 = v67 + 16;
            }
            v68 = v67;
            v69 = v38;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v70 = *(uint64_u *)v38;
                    v71 = *(uint64_u *)v67;
                    if (v70 >= v71) {
                        if (v70 > v71) goto L_b42;
                        if (v67 != v68) {
                            v72 = *(uint128_u *)v68;
                            local_58 = v72;
                            *(uint128_u *)v67 = v72;
                            *(uint128_u *)v68 = *(uint128_u *)v67;
                        }
                        v68 = v68 + 16;
                    }
                    v67 = v67 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v73 = v69;
                } else {
                    do {
                        v74 = *(uint64_u *)v38;
                        v73 = v69 - 16;
                        v75 = *(uint64_u *)v73;
                        if (v75 >= v74) {
                            if (v75 > v74) {
                                v73 = v69;
                                goto L_b52;
                            }
                            v76 = v38 - 16;
                            if (v69 == v38) {
                                v38 = v76;
                            } else {
                                v77 = *(uint128_u *)v76;
                                local_58 = v77;
                                *(uint128_u *)v73 = v77;
                                *(uint128_u *)v76 = *(uint128_u *)v73;
                                v38 = v76;
                            }
                        }
                        v69 = v73;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b52:
                if (v67 == a2 && v73 == a1) break;
                if (v73 == a1) {
                    if (v68 != v67) {
                        v78 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_u *)v68;
                        *(uint128_u *)v68 = v78;
                    }
                    v79 = *(uint128_u *)v38;
                    local_58 = v79;
                    *(uint128_u *)v38 = *(uint128_u *)v67;
                    *(uint128_u *)v67 = v79;
                    v67 = v67 + 16;
                    v38 = v38 + 16;
                    v68 = v68 + 16;
                    v69 = v73;
                } else {
                    v69 = v73 - 16;
                    if (v67 == a2) {
                        v80 = v38 - 16;
                        if (v73 != v38) {
                            v81 = *(uint128_u *)v69;
                            *(uint128_u *)v80 = v81;
                            *(uint128_u *)v69 = *(uint128_u *)v80;
                        }
                        v82 = *(uint128_u *)v80;
                        local_58 = v82;
                        v68 = v68 - 16;
                        *(uint128_u *)v80 = *(uint128_u *)v68;
                        *(uint128_u *)v68 = v82;
                        v38 = v80;
                    } else {
                        v83 = *(uint128_u *)v67;
                        local_58 = v83;
                        *(uint128_u *)v69 = v83;
                        *(uint128_u *)v67 = *(uint128_u *)v69;
                        v67 = v67 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v68)), 0)) {
                sub_1418bfcc0(v68, a2, a3);
                v2 = v38;
                a2 = v38;
                v68 = a1;
            } else {
                sub_1418bfcc0(a1, v38, a3);
                v2 = a2;
                a1 = v68;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v68;
    }
    if (a1 == a2) {
        return;
    }
    v84 = a1 + 16;
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    do {
        v86 = *(uint64_u *)(v85 + 16);
        v87 = *(uint64_u *)(v85 + 24);
        if (v86 >= *(uint64_u *)a1) {
            if (v86 >= *(uint64_u *)(v84 - 16)) {
                v88 = v84;
            } else {
                v89 = v84;
                for (;;) {
                    v88 = v89 - 16;
                    *(uint128_u *)v89 = *(uint128_u *)v88;
                    if (v86 < *(uint64_u *)(v89 - 32)) {
                        v89 = v88;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v84, v85 + 32);
            v88 = a1;
        }
        *(uint64_u *)v88 = v86;
        *(uint64_u *)(v88 + 8) = v87;
        v90 = v84 + 16;
        v85 = v84;
        v84 = v90;
    } while (v84 != a2);
    return;
}

void sub_1418c0460(struct s_1418c0460_0 *a1, struct s_1418c0460_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v14, v15, v25, v26, v32, v38, v46, v57, v58, v60, v66, v67,
        v73, v80, v88, v100, v111, v112, v117, v118, v124, v125, v131, v133, v146;
    struct s_1418c0460_1 *v2, *v24, *v44, *v52, *v110, *v123, *v130, *v136, *v140;
    int64_t v3, v5, v12, v13, v20, v27, v28, v29, v30, v31, v33, v39, v45;
    void *v9, *v16, *v18, *v21, *v23, *v34, *v36, *v40, *v42, *v43, *v59, *v61, *v75, *v76, *v86, *v87,
        *v89, *v91;
    uint32_t v17, v19, v22, v35, v37, v41, v47, v48, v49, v51, v54, v55, v62, v63, v64, v68, v70, v71,
        v74, v77, v78, v81, v83, v84, v90, v92, v93, v95, v97, v98, v101, v102, v103, v105, v107, v108,
        v113, v114, v119, v120, v126, v127, v132, v134, v147, v148, v149, v150, v153;
    uint128_t v50, v53, v56, v65, v69, v72, v79, v82, v85, v94, v96, v99, v104, v106, v109, v129, v137,
        v138, v139, v141, v142, v143;
    bool v115, v121, v128, v135;
    struct s_1418c0460_0 *v116, *v122, *v144, *v145, *v151, *v152;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            v16 = (void *)a1 + (v15 << 4);
                            v17 = *(uint32_u *)(v16 + 8);
                            v18 = (void *)a1 + (v12 << 4);
                            v19 = *(uint32_u *)(v18 + 8);
                            if ((uint8_t)(v17 == v19 ? (uint32_t)(*(uint64_u *)v16 < *(uint64_u *)v18) : (uint32_t)(v17 < v19)) == 0) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (__builtin_expect(!!(v12 >= v3), 1)) {
                        for (;;) {
                            v20 = (v12 - 1) >> 1;
                            v21 = (void *)a1 + (v20 << 4);
                            v22 = *(uint32_u *)(v21 + 8);
                            if ((uint8_t)(v22 == (uint32_t)v10 ? (uint32_t)(*(uint64_u *)v21 < v11) : (uint32_t)(v22 < (uint32_t)v10)) != 1) break;
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v21;
                            if (v20 < v3) {
                                v12 = v20;
                                break;
                            }
                            v12 = v20;
                        }
                    }
                    v23 = (void *)a1 + (v12 << 4);
                    *(uint64_u *)v23 = v11;
                    *(uint64_u *)(v23 + 8) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v24 = (void *)a2 - 16;
                    v25 = v24->f0x0_64;
                    v26 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v24 = *(uint128_u *)a1;
                    v27 = (uint64_t)v24 - (uint64_t)a1;
                    v28 = (v27 >> 4) - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            v34 = (void *)a1 + (v33 << 4);
                            v35 = *(uint32_u *)(v34 + 8);
                            v36 = (void *)a1 + (v30 << 4);
                            v37 = *(uint32_u *)(v36 + 8);
                            if ((uint8_t)(v35 == v37 ? (uint32_t)(*(uint64_u *)v34 < *(uint64_u *)v36) : (uint32_t)(v35 < v37)) == 0) {
                                v30 = v33;
                            }
                            *(uint128_u *)((void *)a1 + (v31 << 4)) = *(uint128_u *)((void *)a1 + (v30 << 4));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 0x10) == 0 && v30 == v29) {
                        *(uint128_u *)((void *)a1 + (v29 << 4)) = *(uint128_u *)((void *)a1 + (v28 << 4));
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b110;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + (v39 << 4);
                        v41 = *(uint32_u *)(v40 + 8);
                        if ((uint8_t)(v41 == (uint32_t)v26 ? (uint32_t)(*(uint64_u *)v40 < v25) : (uint32_t)(v41 < (uint32_t)v26)) != 1) break;
                        *(uint128_u *)((void *)a1 + (v30 << 4)) = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b110:
                    v42 = (void *)a1 + (v30 << 4);
                    *(uint64_u *)v42 = v25;
                    *(uint64_u *)(v42 + 8) = v26;
                    if (v27 <= 16) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = (void *)a2 - 16;
            v44 = (void *)a1 + (v3 << 4);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 4;
            if (v45 < 41) {
                v46 = v44->f0x0_64;
                v47 = v44->f0x8_32;
                v48 = a1->f0x8_32;
                if ((uint8_t)(v47 == v48 ? (uint32_t)(v46 < a1->f0x0_64) : (uint32_t)(v47 < v48)) != 1) {
                    v49 = v47;
                } else {
                    v50 = *(uint128_u *)v44;
                    local_68 = v50;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v50;
                    v46 = v44->f0x0_64;
                    v49 = v44->f0x8_32;
                }
                v51 = *(uint32_u *)((void *)a2 - 8);
                if ((uint8_t)(v51 == v49 ? (uint32_t)(*(uint64_u *)v43 < v46) : (uint32_t)(v51 < v49)) != 1) {
                    v52 = v44;
                } else {
                    v53 = *(uint128_u *)v43;
                    local_68 = v53;
                    *(uint128_u *)v43 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v53;
                    v54 = v44->f0x8_32;
                    v55 = a1->f0x8_32;
                    if ((uint8_t)(v54 == v55 ? (uint32_t)(v44->f0x0_64 < a1->f0x0_64) : (uint32_t)(v54 < v55)) != 1) {
                        v52 = v44;
                    } else {
                        v56 = *(uint128_u *)v44;
                        local_68 = v56;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v56;
                        v52 = v44;
                    }
                }
            } else {
                v57 = (uint64_t)(v45 + 1) >> 3;
                v58 = v57 << 4;
                v59 = (void *)a1 + v58;
                v60 = *(uint64_u *)v59;
                v61 = v59 + 8;
                v62 = *(uint32_u *)v61;
                v63 = a1->f0x8_32;
                if ((uint8_t)(v62 == v63 ? (uint32_t)(v60 < a1->f0x0_64) : (uint32_t)(v62 < v63)) != 1) {
                    v64 = v62;
                } else {
                    v65 = *(uint128_u *)v59;
                    local_68 = v65;
                    *(uint128_u *)v59 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v65;
                    v60 = *(uint64_u *)v59;
                    v64 = *(uint32_u *)v61;
                }
                v66 = v57 << 5;
                v67 = v66 + (uint64_t)a1;
                v68 = *(uint32_u *)(v67 + 8);
                if ((uint8_t)(v68 == v64 ? (uint32_t)(*(uint64_u *)v67 < v60) : (uint32_t)(v68 < v64)) == 1) {
                    v69 = *(uint128_u *)v67;
                    local_68 = v69;
                    *(uint128_u *)v67 = *(uint128_u *)v59;
                    *(uint128_u *)v59 = v69;
                    v70 = *(uint32_u *)v61;
                    v71 = a1->f0x8_32;
                    if ((uint8_t)(v70 == v71 ? (uint32_t)(*(uint64_u *)v59 < a1->f0x0_64) : (uint32_t)(v70 < v71)) == 1) {
                        v72 = *(uint128_u *)v59;
                        local_68 = v72;
                        *(uint128_u *)v59 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v72;
                    }
                }
                v73 = v44->f0x0_64;
                v74 = v44->f0x8_32;
                v75 = (void *)v44 - v58;
                v76 = v75 + 8;
                v77 = *(uint32_u *)v76;
                if ((uint8_t)(v74 == v77 ? (uint32_t)(v73 < *(uint64_u *)v75) : (uint32_t)(v74 < v77)) != 1) {
                    v78 = v74;
                } else {
                    v79 = *(uint128_u *)v44;
                    local_68 = v79;
                    *(uint128_u *)v44 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v79;
                    v73 = v44->f0x0_64;
                    v78 = v44->f0x8_32;
                }
                v80 = v58 + (uint64_t)v44;
                v81 = *(uint32_u *)(v80 + 8);
                if ((uint8_t)(v81 == v78 ? (uint32_t)(*(uint64_u *)v80 < v73) : (uint32_t)(v81 < v78)) == 1) {
                    v82 = *(uint128_u *)v80;
                    local_68 = v82;
                    *(uint128_u *)v80 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v82;
                    v83 = v44->f0x8_32;
                    v84 = *(uint32_u *)v76;
                    if ((uint8_t)(v83 == v84 ? (uint32_t)(v44->f0x0_64 < *(uint64_u *)v75) : (uint32_t)(v83 < v84)) == 1) {
                        v85 = *(uint128_u *)v44;
                        local_68 = v85;
                        *(uint128_u *)v44 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v85;
                    }
                }
                v86 = v43 - v66;
                v87 = v43 + (-v57 << 4);
                v88 = *(uint64_u *)v87;
                v89 = v87 + 8;
                v90 = *(uint32_u *)v89;
                v91 = v86 + 8;
                v92 = *(uint32_u *)v91;
                if ((uint8_t)(v90 == v92 ? (uint32_t)(v88 < *(uint64_u *)v86) : (uint32_t)(v90 < v92)) != 1) {
                    v93 = v90;
                } else {
                    v94 = *(uint128_u *)v87;
                    local_68 = v94;
                    *(uint128_u *)v87 = *(uint128_u *)v86;
                    *(uint128_u *)v86 = v94;
                    v88 = *(uint64_u *)v87;
                    v93 = *(uint32_u *)v89;
                }
                v95 = *(uint32_u *)((void *)a2 - 8);
                if ((uint8_t)(v95 == v93 ? (uint32_t)(*(uint64_u *)v43 < v88) : (uint32_t)(v95 < v93)) == 1) {
                    v96 = *(uint128_u *)v43;
                    local_68 = v96;
                    *(uint128_u *)v43 = *(uint128_u *)v87;
                    *(uint128_u *)v87 = v96;
                    v97 = *(uint32_u *)v89;
                    v98 = *(uint32_u *)v91;
                    if ((uint8_t)(v97 == v98 ? (uint32_t)(*(uint64_u *)v87 < *(uint64_u *)v86) : (uint32_t)(v97 < v98)) == 1) {
                        v99 = *(uint128_u *)v87;
                        local_68 = v99;
                        *(uint128_u *)v87 = *(uint128_u *)v86;
                        *(uint128_u *)v86 = v99;
                    }
                }
                v100 = v44->f0x0_64;
                v101 = v44->f0x8_32;
                v102 = *(uint32_u *)v61;
                if ((uint8_t)(v101 == v102 ? (uint32_t)(v100 < *(uint64_u *)v59) : (uint32_t)(v101 < v102)) != 1) {
                    v103 = v101;
                } else {
                    v104 = *(uint128_u *)v44;
                    local_68 = v104;
                    *(uint128_u *)v44 = *(uint128_u *)v59;
                    *(uint128_u *)v59 = v104;
                    v100 = v44->f0x0_64;
                    v103 = v44->f0x8_32;
                }
                v105 = *(uint32_u *)v89;
                if ((uint8_t)(v105 == v103 ? (uint32_t)(*(uint64_u *)v87 < v100) : (uint32_t)(v105 < v103)) != 1) {
                    v52 = v44;
                } else {
                    v106 = *(uint128_u *)v87;
                    local_68 = v106;
                    *(uint128_u *)v87 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v106;
                    v107 = v44->f0x8_32;
                    v108 = *(uint32_u *)v61;
                    if ((uint8_t)(v107 == v108 ? (uint32_t)(v44->f0x0_64 < *(uint64_u *)v59) : (uint32_t)(v107 < v108)) != 1) {
                        v52 = v44;
                    } else {
                        v109 = *(uint128_u *)v44;
                        local_68 = v109;
                        *(uint128_u *)v44 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = v109;
                        v52 = v44;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                v110 = (void *)v52 - 16;
                v111 = v110->f0x0_64;
                v112 = v52->f0x0_64;
                v113 = *(uint32_u *)((void *)v52 - 8);
                v114 = v52->f0x8_32;
                v115 = v113 == v114;
                if ((uint8_t)(v115 ? (uint32_t)(v111 < v112) : (uint32_t)(v113 < v114)) != 0 || (uint8_t)(v115 ? (uint32_t)(v112 < v111) : (uint32_t)(v114 < v113)) == 1) break;
                v52 = v110;
            }
            v116 = (void *)v44 + 16;
            while ((uint64_t)v116 < (uint64_t)a2) {
                v117 = v116->f0x0_64;
                v118 = v52->f0x0_64;
                v119 = v116->f0x8_32;
                v120 = v52->f0x8_32;
                v121 = v119 == v120;
                if ((uint8_t)(v121 ? (uint32_t)(v117 < v118) : (uint32_t)(v119 < v120)) != 0) break;
                if ((uint8_t)(v121 ? (uint32_t)(v118 < v117) : (uint32_t)(v120 < v119)) == 1) break;
                v116 = (void *)v116 + 16;
            }
            v122 = v116;
            v123 = v52;
            for (;;) {
                if ((uint64_t)v116 < (uint64_t)a2) {
                    v124 = v52->f0x0_64;
                    v125 = v116->f0x0_64;
                    v127 = v116->f0x8_32;
                    v126 = v52->f0x8_32;
                    v128 = v126 == v127;
                    if ((uint8_t)(v128 ? (uint32_t)(v124 < v125) : (uint32_t)(v126 < v127)) == 0) {
                        if ((uint8_t)(v128 ? (uint32_t)(v125 < v124) : (uint32_t)(v127 < v126)) != 0) goto L_b44;
                        if (v116 != v122) {
                            v129 = *(uint128_u *)v122;
                            local_68 = v129;
                            *(uint128_u *)v116 = v129;
                            *(uint128_u *)v122 = *(uint128_u *)v116;
                        }
                        v122 = (void *)v122 + 16;
                    }
                    v116 = (void *)v116 + 16;
                    continue;
                }
            L_b44:
                if ((uint64_t)v123 <= (uint64_t)a1) {
                    v130 = v123;
                } else {
                    do {
                        v131 = v52->f0x0_64;
                        v132 = v52->f0x8_32;
                        v130 = (void *)v123 - 16;
                        v133 = v130->f0x0_64;
                        v134 = *(uint32_u *)((void *)v123 - 8);
                        v135 = v134 == v132;
                        if ((uint8_t)(v135 ? (uint32_t)(v133 < v131) : (uint32_t)(v134 < v132)) == 0) {
                            if ((uint8_t)(v135 ? (uint32_t)(v131 < v133) : (uint32_t)(v132 < v134)) != 0) {
                                v130 = v123;
                                goto L_b54;
                            }
                            v136 = (void *)v52 - 16;
                            if (v123 == v52) {
                                v52 = v136;
                            } else {
                                v137 = *(uint128_u *)v136;
                                local_68 = v137;
                                *(uint128_u *)v130 = v137;
                                *(uint128_u *)v136 = *(uint128_u *)v130;
                                v52 = v136;
                            }
                        }
                        v123 = v130;
                    } while ((uint64_t)v123 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v116 == a2 && (void *)v130 == a1) break;
                if ((void *)v130 == a1) {
                    if (v122 != v116) {
                        v138 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_u *)v122;
                        *(uint128_u *)v122 = v138;
                    }
                    v139 = *(uint128_u *)v52;
                    local_68 = v139;
                    *(uint128_u *)v52 = *(uint128_u *)v116;
                    *(uint128_u *)v116 = v139;
                    v116 = (void *)v116 + 16;
                    v52 = (void *)v52 + 16;
                    v122 = (void *)v122 + 16;
                    v123 = v130;
                } else {
                    v123 = (void *)v130 - 16;
                    if ((void *)v116 == a2) {
                        v140 = (void *)v52 - 16;
                        if (v130 != v52) {
                            v141 = *(uint128_u *)v123;
                            *(uint128_u *)v140 = v141;
                            *(uint128_u *)v123 = *(uint128_u *)v140;
                        }
                        v142 = *(uint128_u *)v140;
                        local_68 = v142;
                        v122 = (void *)v122 - 16;
                        *(uint128_u *)v140 = *(uint128_u *)v122;
                        *(uint128_u *)v122 = v142;
                        v52 = v140;
                    } else {
                        v143 = *(uint128_u *)v116;
                        local_68 = v143;
                        *(uint128_u *)v123 = v143;
                        *(uint128_u *)v116 = *(uint128_u *)v123;
                        v116 = (void *)v116 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v122)), 0)) {
                sub_1418c0460(v122, a2, a3);
                v2 = v52;
                a2 = v52;
                v122 = a1;
            } else {
                sub_1418c0460(a1, v52, a3);
                v2 = a2;
                a1 = v122;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v122;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v144 = (void *)a1 + 16;
    v145 = a1;
    for (;;) {
        v146 = v145->f0x10_64;
        v147 = v145->f0x18_32;
        v148 = v145->f0x1c_32;
        v149 = a1->f0x8_32;
        if ((uint8_t)(v147 == v149 ? (uint32_t)(v146 < a1->f0x0_64) : (uint32_t)(v147 < v149)) == 0) {
            v150 = *(uint32_u *)((void *)v144 - 8);
            if ((uint8_t)(v147 == v150 ? (uint32_t)(v146 < *(uint64_u *)((void *)v144 - 16)) : (uint32_t)(v147 < v150)) != 1) {
                v151 = v144;
            } else {
                v152 = v144;
                for (;;) {
                    v151 = (void *)v152 - 16;
                    *(uint128_u *)v152 = *(uint128_u *)v151;
                    v153 = *(uint32_u *)((void *)v152 - 24);
                    if ((uint8_t)(v147 == v153 ? (uint32_t)(v146 < *(uint64_u *)((void *)v152 - 32)) : (uint32_t)(v147 < v153)) != 0) {
                        v152 = v151;
                    } else {
                        break;
                    }
                }
            }
            v151->f0x0_64 = v146;
        } else {
            sub_140301860(a1, v144, (void *)v145 + 32);
            a1->f0x0_64 = v146;
            v151 = a1;
        }
        v151->f0x8_32 = v147;
        v151->f0xc_32 = v148;
        if ((void *)&v144->f0x10_64 != a2) {
            v145 = v144;
            v144 = (void *)v144 + 16;
        } else {
            break;
        }
    }
    return;
}
