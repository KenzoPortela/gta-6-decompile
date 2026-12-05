#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140330020.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140167e60.h"
#include "unsorted/1404a4ea0.h"
#include "unsorted/1404a4f20.h"
#include "unsorted/1404a4f30.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1409ae6f0.h"
#include "unsorted/140d1d020.h"
#include "unsorted/142056aa0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

__regs_t sub_140330020(struct s_140330020_0 *a1, struct s_140330020_1 *a2)
{
    uint128_t xmm0;
    struct s_140330020_36 *rax;
    struct s_140330020_32 *v1, *v56;
    uint32_t v2, v7, v11, v18, v19, v28, v31, v32, v33, v35, v36, v37, v42, v46, v53, v54;
    struct s_140330020_34 *v3;
    struct s_140330020_35 *v4;
    struct s_140330020_33 *v5, *v12, *v26, *v39, *v47;
    uint64_t v6, v10, v16, v17, v20, v22, v29, v41, v45, v51, v52, v55;
    void *v8, *v9, *v14, *v15, *v21, *v43, *v44, *v49, *v50;
    int32_t v13, v48;
    uint8_t v23, v24, v25, v27;
    struct s_140330020_38 *v30;
    struct s_140330020_39 *v34;
    struct s_140330020_40 *v38;
    struct s_140330020_41 *v40;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_140330020_32 *)a2->f0x20_64;
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (v2 == 1) {
        a1->f0x8_64 = 0;
        v3 = (struct s_140330020_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)((void *)v1 + 16, *(uint32_u *)&g_14999ee14,   &xmm0);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_148fe1178;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v3->f0x10_64;
                if (v6 == 0) {
                    v5 = NULL;
                } else {
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v7 = v4->f0x14_32;
                        if (v7 == 0) {
                            v5 = NULL;
                            goto L_b32;
                        }
                        v8 = (void *)v4->f0x18_64;
                        v9 = *(ptr_u *)&g_14ab83ec0;
                        v10 = 0;
                        for (;;) {
                            v11 = *(uint32_u *)(v8 + v10);
                            v12 = v9 + v11;
                            if (*(uint64_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                            v10 = v10 + 4;
                            if ((uint64_t)v7 << 2 == v10) {
                                v5 = NULL;
                                goto L_b32;
                            }
                        }
                    } else {
                        v13 = v4->f0x14_32 - 1;
                        if (v13 < 0) {
                            v5 = NULL;
                            goto L_b32;
                        }
                        v14 = (void *)v4->f0x18_64;
                        v15 = *(ptr_u *)&g_14ab83ec0;
                        v16 = 0;
                        v17 = (uint32_t)v13;
                        for (;;) {
                            v18 = (uint32_t)(v16 + v17) >> 1;
                            v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                            v12 = v15 + v19;
                            v20 = *(uint64_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                            if (v20 == v6) break;
                            if (v20 > v6) {
                                v17 = v18 - 1;
                            } else {
                                v16 = v18 + 1;
                            }
                            if ((int32_t)v16 > (int32_t)v17) {
                                v5 = NULL;
                                goto L_b32;
                            }
                        }
                    }
                    if (v12 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = v12->f0x19_8 != 0 ? v12 : NULL;
                    }
                }
            }
        L_b32:
            a1->f0x10_64 = (uint64_t)v5;
            v21 = (void *)sub_144e3bfa0(a2);
            v22 = sub_144e8f430(v21, *(uint32_u *)&g_14999edd4);
            if (v22 == 0) {
                v23 = 0;
                v24 = 0;
            } else {
                v25 = *(uint8_t *)(v22 + 9);
                if (v25 > 5) {
                    v23 = 5;
                } else {
                    v23 = v25;
                }
                v26 = (struct s_140330020_33 *)a1->f0x10_64;
                if (v26 == NULL) {
                    v24 = 0;
                } else {
                    v27 = *(uint8_t *)(v22 + 8);
                    if ((uint32_t)sub_1404e8550(*(uint16_u *)(v26->f0x10_64 + 32)) > v27) {
                        v24 = v27;
                    } else {
                        v24 = 0;
                    }
                }
            }
            sub_1404a4f20(a1, 0);
            sub_1404a4f30(a1, 0);
            a1->f0x54_32 = 0xffffffff;
            return __tailcall(sub_142056aa0(a1, a1->f0x10_64, v23, v24));
        }
        rax = (struct s_140330020_36 *)sub_144dd11e0(a2->f0x9c_32);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v28 = rax->f0x284_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
        if (v30 == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
        if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v32 = v30->f0x30_32;
        if ((v31 & v32) != v32 || v30->f0x0_64 == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        sub_1409ae850(a1, a2);
        v33 = rax->f0x284_32;
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
        v35 = v33 & 0x1ffff;
        v36 = v34->f0x30_32;
        v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        v38 = *(ptr_u *)(((((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) != 0 ? 0 : v35 * v34->f0x8_32 + v34->f0x0_64) + 32);
        if (v38 == NULL) {
            v39 = NULL;
            a1->f0x10_64 = (uint64_t)v39;
            return __tailcall(sub_1404a4ea0(a1));
        }
        v40 = *(ptr_u *)&g_148fe1178;
        if (v40 == NULL) {
            v39 = NULL;
            a1->f0x10_64 = (uint64_t)v39;
            return __tailcall(sub_1404a4ea0(a1));
        }
        v41 = v38->f0x60_64;
        if (v41 == 0) {
            v39 = NULL;
            a1->f0x10_64 = (uint64_t)v39;
            return __tailcall(sub_1404a4ea0(a1));
        }
        if (v40->f0x20_8 != 1 || v40->f0x21_8 == 1) {
            v42 = v40->f0x14_32;
            if (v42 == 0) {
                v39 = NULL;
                a1->f0x10_64 = (uint64_t)v39;
                return __tailcall(sub_1404a4ea0(a1));
            }
            v43 = (void *)v40->f0x18_64;
            v44 = *(ptr_u *)&g_14ab83ec0;
            v45 = 0;
            for (;;) {
                v46 = *(uint32_u *)(v43 + v45);
                v47 = v44 + v46;
                if (*(uint64_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == v41) break;
                v45 = v45 + 4;
                if ((uint64_t)v42 << 2 == v45) {
                    v39 = NULL;
                    a1->f0x10_64 = (uint64_t)v39;
                    return __tailcall(sub_1404a4ea0(a1));
                }
            }
        } else {
            v48 = v40->f0x14_32 - 1;
            if (v48 < 0) {
                v39 = NULL;
                a1->f0x10_64 = (uint64_t)v39;
                return __tailcall(sub_1404a4ea0(a1));
            }
            v49 = (void *)v40->f0x18_64;
            v50 = *(ptr_u *)&g_14ab83ec0;
            v51 = 0;
            v52 = (uint32_t)v48;
            for (;;) {
                v53 = (uint32_t)(v51 + v52) >> 1;
                v54 = *(uint32_u *)(v49 + ((uint64_t)v53 << 2));
                v47 = v50 + v54;
                v55 = *(uint64_u *)((v54 != 0 ? (uint64_t)v47 : (uint64_t)v54) + 32);
                if (v55 == v41) break;
                if (v55 > v41) {
                    v52 = v53 - 1;
                } else {
                    v51 = v53 + 1;
                }
                if ((int32_t)v51 > (int32_t)v52) {
                    v39 = NULL;
                    a1->f0x10_64 = (uint64_t)v39;
                    return __tailcall(sub_1404a4ea0(a1));
                }
            }
        }
        if (v47 == NULL) {
            v39 = NULL;
        } else {
            v39 = v47->f0x19_8 != 0 ? v47 : NULL;
        }
    } else {
        if (v2 != 5) {
            rax = (struct s_140330020_36 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        if (a2->f0x30_8 == 2) {
            if (a1->f0x54_32 == -1) {
                a1->f0x54_32 = (uint32_t)sub_140d1d020(a2);
            }
        }
        sub_1409ae850(a1, a2);
        v56 = (struct s_140330020_32 *)a2->f0x20_64;
        a1->f0x8_64 = v56->f0x60_64;
        v39 = (struct s_140330020_33 *)v56->f0x140_64;
    }
    a1->f0x10_64 = (uint64_t)v39;
    return __tailcall(sub_1404a4ea0(a1));
}
