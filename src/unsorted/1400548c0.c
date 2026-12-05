#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/14256f930.h"
#include "unsorted/144f4b620.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145220e00.h"
#include "unsorted/145560970.h"
#include "unsorted/1455ad7f0.h"
#include "unsorted/1455ad880.h"
#include "unsorted/1455ad910.h"

void sub_1400548c0(struct s_145560970_0 *a1, void *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_3 *a4)
{
    uint32_t v1, v3, v6, v13, v24, v35, v38, v44;
    struct s_1400548c0_33 *v2;
    uint64_t v4, v5, v7, v8, v9, v11, v15, v16, v18, v20, v21, v22, v26, v27, v28, v30, v33;
    bool v10, v17, v29;
    void *v12, *v19, *v31, *v32;
    struct s_1400548c0_34 *v14;
    struct s_1400548c0_35 *v23;
    struct s_1400548c0_36 *v25;
    struct s_1400548c0_38 *v34, *v37;
    uint8_t v36;
    struct s_1400548c0_39 *v39, *v43;
    struct s_1400548c0_40 *v40;
    int64_t v41;
    struct s_1455ad880_1 *v42;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a4->f0x8_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v2 = *(ptr_u *)&g_14764a8f0;
    v3 = 2 - (uint32_t)((v1 & 0x10) == 0);
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 != 0x1fffe) goto continue_140054913;
    L_140054982:
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)a1;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (((uint8_t)v6 & 0xf) == 0) {
                Sleep(1);
            } else {
                sub_144f4b620();
            }
            v7 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v2->f0x20_64;
                v10 = v7 == v9;
                v2->f0x20_64 = v10 ? (*(uint32_u *)(v2->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 == v9) {
                    v2->f0x10_32 = v2->f0x10_32 + 1;
                    v11 = v2->f0x28_64 + v8;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v2->f0x30_32;
                    v12 = (void *)v2->f0x0_64;
                    v13 = v2->f0x8_32;
                    if (v12 == NULL || v2->f0x18_64 == 0) {
                        if (v12 == NULL) break;
                        v14 = v12 + v13 * (uint32_t)v7;
                    } else {
                        v14 = v12 + v13 * (uint32_t)v7;
                        sub_14004c030(v2, v14);
                    }
                    goto break_b23;
                }
                v7 = v10 ? v7 : v9;
            }
            if ((uint32_t)v5 < 0x2710) {
                v5 = v6;
            } else {
                break;
            }
        }
        __trap("bp");
    continue_140054913:
        v15 = (uint64_t)(uint32_t)v4 << 2;
        v16 = v2->f0x20_64;
        v17 = v4 == v16;
        v2->f0x20_64 = v17 ? (*(uint32_u *)(v2->f0x28_64 + v15) & 0x1ffff) | (v4 & 0xffffffff00000000) : v16;
        if (v4 == v16) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v18 = v2->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v2->f0x30_32;
            v19 = (void *)v2->f0x0_64;
            v14 = v19 + v2->f0x8_32 * (uint32_t)v4;
            if (v19 == NULL || v2->f0x18_64 == 0) {
                if (v19 != NULL) break;
                goto L_140054982;
            }
            sub_14004c030(v2, v14);
            break;
        }
        v4 = v17 ? v4 : v16;
    }
break_b23:
    sub_1455ad7f0(v14, a4, v3);
    v20 = v14->f0xc0_64;
    if (v20 != 0) {
        ((fn_t)v20)(((uint64_t)v14 + 47) & 0xfffffffffffffff0, a4, v3);
    }
    v21 = a3->f0x0_64;
    if (v21 == 0) {
        v22 = a3->f0x8_64;
        if (v22 == 0) {
            *(uint128_u *)&v14->f0xb0_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v14 + 47) & 0xfffffffffffffff0) = v22;
            v14->f0xb0_64 = (uint64_t)sub_1406b9e30;
            v14->f0xb8_64 = (uint64_t)sub_145220e00;
        }
        v14->f0xc0_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v14 + 47) & 0xfffffffffffffff0, v21);
        v14->f0xb0_64 = a3->f0x8_64;
        v14->f0xb8_64 = a3->f0x10_64;
        v14->f0xc0_64 = a3->f0x18_64;
    }
    *(uint32_u *)a2 = 0x1ffff;
    if ((a4->f0x8_8 & 0x10) != 0) {
        v23 = *(ptr_u *)&g_14764a8f0;
        v24 = (uint32_t)(((uint64_t)v14 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v25 = *(ptr_u *)&g_1498f14e8;
        *(uint32_u *)a2 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        v26 = v25->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) break;
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = v25->f0x20_64;
            v29 = v26 == v28;
            v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
            if (v26 == v28) {
                v25->f0x10_32 = v25->f0x10_32 + 1;
                v30 = v25->f0x28_64 + v27;
                *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
                v31 = (void *)v25->f0x0_64;
                if (v31 == NULL) break;
                v32 = v31 + v25->f0x8_32 * (uint32_t)v26;
                if (v25->f0x18_64 != 0) {
                    sub_14004c030(v25, v32);
                }
                sub_14256f930(v32, 1, 0);
                v14->f0xf8_64 = (uint64_t)v32;
                sub_1455ad880(v14, v32);
                goto L_b39;
            }
            v26 = v29 ? v26 : v28;
        }
        __trap("bp");
    }
L_b39:
    v33 = a4->f0x20_64;
    if (v33 == 0) {
        if ((a4->f0x8_8 & 4) != 0) {
            v34 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
            if (v34 != NULL) {
                v14->f0x100_64 = (uint64_t)v34;
                v34->f0xf0_32 = v34->f0xf0_32 + 1;
                sub_1455ad910((void *)v14 + 264);
            }
        }
    } else {
        v14->f0x100_64 = v33;
        a4->f0x20_64 = 0;
    }
    v35 = a4->f0x18_32;
    if (v35 != 4) {
        v36 = v35;
    } else {
        v37 = (struct s_1400548c0_38 *)v14->f0x100_64;
        if (v37 == NULL) {
            v36 = 0;
        } else {
            v36 = v37->f0x73_8;
        }
    }
    v14->f0xb_8 = v36;
    v38 = a4->f0xc_32;
    if (v38 != 0) {
        sub_1455ad880(v14, sub_145560970(a1, v38));
    }
    if ((a4->f0x8_8 & 2) != 0) {
        v39 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064);
        if (v39 != NULL) {
            v40 = (struct s_1400548c0_40 *)v39->f0x0_64;
            if (v40 != NULL) {
                if ((int32_t)v40->f0xcc_32 >= 1) {
                    v41 = 0;
                    do {
                        sub_1455ad880(v14, *(uint64_u *)(v40->f0xd0_64 + (v41 << 3)));
                        v41 = v41 + 1;
                    } while (v41 < (int32_t)v40->f0xcc_32);
                }
            }
        }
    }
    v42 = (struct s_1455ad880_1 *)a4->f0x0_64;
    if (v42 != NULL) {
        sub_1455ad880(v14, v42);
    }
    v43 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064);
    if (v43 == NULL) {
        sub_1450f6bb0(v14); return;
    }
    if (v14->f0x100_64 != 0) {
        v43->f0x18_16 = v43->f0x18_16 + 1;
    }
    if ((a4->f0x8_8 & 1) != 0) {
        sub_1450f6bb0(v14); return;
    }
    if ((uint64_t)v43 + 8 == (uint64_t)&v14->f0x118_32) {
        sub_1450f6bb0(v14); return;
    }
    v14->f0x11c_32 = 0;
    v44 = v43->f0xc_32;
    if (v44 != 0) {
        if (v14->f0x118_32 < v44) {
            v14->f0x118_32 = v44;
        }
        memcpy((void *)v14 + 288, (void *)v43 + 16, (uint64_t)v44 << 3);
        v14->f0x11c_32 = v44;
    }
    sub_1450f6bb0(v14); return;
}
