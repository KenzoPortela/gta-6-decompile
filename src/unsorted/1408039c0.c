#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408039c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140803cf0.h"
#include "unsorted/140803d40.h"
#include "unsorted/140803db0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414386e0.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"

void class_1465d51c0__vf1(uint64_t a1, struct s_1408039c0_1 *a2)
{
    struct s_1408039c0_32 *v1;
    struct s_1408039c0_33 *v2;
    struct s_1408039c0_41 *v3;
    struct s_1408039c0_35 *v4;
    struct s_1408039c0_34 *v5;
    uint32_t v6, v9, v12, v13, v16, v27, v32;
    void *v7, *v14, *v15, *v17, *v20, *v23, *v24;
    uint64_t v8, v10, v21, v26, v28, v30;
    struct s_1408039c0_36 *v11;
    struct s_1408039c0_38 *v18;
    int32_t v19;
    struct s_1408039c0_39 *v22, *v25;
    struct s_1408039c0_40 *v29;
    uint8_t v31;
    float v33;
    uint32_t local_7c;

    v1 = (struct s_1408039c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408039c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1408039c0_41 *)v1->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1408039c0_35 *)sub_141bf71f0(v3->f0x20_64);
        if (v4 == NULL) {
            return;
        }
    } else {
        v5 = (struct s_1408039c0_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v4 = *(ptr_u *)(v7 + v8);
                    if (v4 != NULL) {
                        if ((uint8_t)VCALL(v4, 0)(v4, 0x1da56761)   != 0) goto break_b7;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1408039c0_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    }
break_b7:
    v9 = v4->f0x48_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
    if (*(uint8_t *)(v15 + 48) != 2) {
        return;
    }
    v16 = *(uint32_u *)(*(uint64_u *)(v15 + 32) + 92);
    if ((uint8_t)sub_144fc6490(v16) != 0) {
        return;
    }
    if ((uint8_t)sub_144fc64b0(v16) != 0) {
        return;
    }
    v17 = v15 + 156;
    v18 = (struct s_1408039c0_38 *)sub_144f1bf10(*(uint32_u *)v17);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x24_32;
    if (v19 < 1) {
        return;
    }
    v20 = (void *)v18->f0x30_64;
    if (v20 == NULL) {
        return;
    }
    v21 = 0;
    v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
    for (;;) {
        if (v20 != NULL) {
            v23 = v20 + v21;
            v24 = *(ptr_u *)v23;
            v25 = (struct s_1408039c0_39 *)(((uint64_t)v22 & 0xffffffffffffff00) | *(uint8_t *)(v24 + 12));
            if ((uint8_t)sub_144da4370(v25) != 0) {
                v22 = v25;
            } else {
                v22 = (struct s_1408039c0_39 *)(((uint64_t)v22 & 0xffffffffffffff00) | *(uint8_t *)(v24 + 13));
                if ((uint8_t)sub_144da4370(v22) == 0 && (*(uint8_t *)(v23 + 92) & 0x10) == 0) {
                    if ((uint8_t)sub_140803d40(v15, v23) != 0) {
                        v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
                    } else {
                        v26 = sub_140803db0(v15, v23);
                        if ((uint32_t)v26 == -1) {
                            v27 = 0xffffffff;
                        } else {
                            if ((uint8_t)sub_140803cf0(v15, (uint32_t)v26, 62) != 0) {
                                v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                goto L_b35;
                            }
                            v27 = v26;
                        }
                        v28 = sub_14096f790(v15, v27, 0xffffffff);
                        if ((uint32_t)v28 != -1) {
                            v29 = (struct s_1408039c0_40 *)sub_140565290(*(uint32_u *)v17, (uint32_t)v28);
                            if (v29 != NULL) {
                                v30 = sub_144ef6280(v29->f0x9c_32);
                                if (v30 != 0) {
                                    if ((*(uint8_t *)(v30 + 84) & 4) != 0) {
                                        v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                        goto L_b35;
                                    }
                                    if ((*(uint8_t *)(v30 + 224) & 4) != 0) {
                                        v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                        goto L_b35;
                                    }
                                }
                            }
                        }
                        v22 = *(ptr_u *)(v23 + 8);
                        v31 = v22->f0x18_8;
                        if ((v31 & 1) == 0) {
                            v32 = *(uint32_u *)(v23 + 88);
                            if ((v32 & 0x40002) == 2 && ((v31 & 2) == 0 || (v31 & 4) != 0 || (v32 & 0x400000) != 0)) {
                                v33 = v22->f0x8_f32;
                                if (!(0.0f > v33)) {
                                    if (!(0.01f > f32_min_x86(1.0f, v33))) {
                                        if ((v32 & 0x40) == 0) {
                                            local_7c = 0;
                                            sub_1414397d0(v23, 0.0, 2, &local_7c, 0);
                                            v22 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b35:
        if ((uint64_t)(uint32_t)v19 * 192 - 192 == v21) break;
        v20 = (void *)v18->f0x30_64;
        v21 = v21 + 192;
    }
    return;
}
