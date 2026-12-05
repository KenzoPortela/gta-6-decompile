#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c38830.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140065eb0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140084350.h"
#include "unsorted/140093630.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14044bd70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140651480.h"
#include "unsorted/140a8f2a0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450af8d0.h"

int32_t sub_140c38830(struct s_140c38830_0 *a1, struct s_140c38830_1 *a2, float a3)
{
    struct s_140c38830_32 *v1;
    uint32_t v2, v5, v12, v13, v16, v21, v25, v26, v27, v31;
    uint8_t v3, v7, v23, v24, v28;
    struct s_140c38830_33 *v4;
    uint64_t v6, v8, v11, v14, v17, v20, v29, v30;
    void *v9, *v10, *v15, *v18, *v19, *v22;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    if ((a2->f0xc5_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_140c38830_32 *)a2->f0x10_64;
    local_68 = (uint64_t)v1;
    v2 = a2->f0xe4_32;
    if (v2 != 0) {
        v3 = a1->f0xc8_8 & 4;
        v4 = *(ptr_u *)&g_14ab56e30;
        v5 = *(uint32_u *)&g_149c3a8f0;
        local_5c = v5;
        if (v3 != 0) {
            if (v5 != 0) {
                local_70 = 0;
                v6 = 0;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    v9 = (void *)a2 + v6;
                    v10 = v9 + 232;
                    v11 = sub_144f212b0(v4->f0x40_64, *(uint32_u *)v10) + 88;
                    if ((uint8_t)((fn_t)*(uint64_u *)v11)(v1)   == 0) {
                        v12 = *(uint32_u *)(v9 + 236);
                        if (v12 != 0) {
                            if (v12 == 1) {
                                sub_14052a0c0(v4, v1, v1->f0xc0_16, *(uint32_u *)v10, 1, 1, 1, 1, 5);
                                v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | ((uint8_t)((fn_t)*(uint64_u *)v11)(v1)   ^ 1));
                                local_70 = v8;
                            }
                        } else {
                            v7 = 1;
                        }
                    }
                    v6 = v6 + 12;
                    local_74 = 0;
                    if (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) == v6) {
                        v13 = 0;
                        break;
                    }
                }
            } else {
                local_70 = 0;
                v14 = 0;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    v15 = (void *)a2 + v14;
                    if ((uint8_t)((fn_t)*(uint64_u *)(sub_144f212b0(v4->f0x40_64, *(uint32_u *)(v15 + 232)) + 88))(v1)   == 0) {
                        v16 = *(uint32_u *)(v15 + 236);
                        if (v16 != 0) {
                            if (__builtin_expect(!!(v16 == 1), 0)) {
                                v8 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                                local_70 = v8;
                            }
                        } else {
                            v7 = 1;
                        }
                    }
                    v14 = v14 + 12;
                    local_74 = 0;
                    if (__builtin_expect(!!(((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) == v14), 1)) {
                        v13 = 0;
                        break;
                    }
                }
            }
        } else {
            local_70 = 0;
            local_74 = 0;
            v17 = 0;
            v7 = 0;
            v13 = 0;
            v8 = 0;
            for (;;) {
                v18 = (void *)a2 + v17;
                v19 = v18 + 232;
                v20 = sub_144f212b0(v4->f0x40_64, *(uint32_u *)v19) + 88;
                if ((uint8_t)((fn_t)*(uint64_u *)v20)(v1)   == 0) {
                    v21 = *(uint32_u *)(v18 + 236);
                    if (!(v21 != 0)) {
                        v22 = v18 + 240;
                        v23 = *(uint8_t *)v22;
                        v24 = (*(uint8_t *)&g_14abbef44 & 0x7f) + 1;
                        if (v23 != 0) {
                            v13 = ((uint64_t)v21 & 0xffffffffffffff00) | ((v23 != v24) | (uint8_t)v13);
                            local_74 = v13;
                            v7 = 1;
                        } else {
                            v25 = *(uint32_u *)v19;
                            if ((uint8_t)((fn_t)*(uint64_u *)(sub_144f212b0(v4->f0x40_64, v25) + 88))(v1)   == 0) {
                                sub_140651480(v4, v1, v25, 0, 1, 5);
                            }
                            *(uint8_t *)v22 = v24;
                            v7 = 1;
                        }
                    } else {
                        if (v21 == 1) {
                            if (v5 != 0) {
                                sub_14052a0c0(v4, v1, v1->f0xc0_16, *(uint32_u *)v19, 1, 1, 1, 1, 5);
                                v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | ((uint8_t)((fn_t)*(uint64_u *)v20)(v1)   ^ 1));
                                local_70 = v8;
                            } else {
                                v8 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                                local_70 = v8;
                            }
                        }
                    }
                }
                v17 = v17 + 12;
                if (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) == v17) break;
            }
        }
        if (((uint8_t)v8 & 1) != 0) {
            if (__builtin_expect(!!(v5 != 0), 1)) {
                sub_140a8f2a0(a2);
                return 1;
            }
            a1->f0xc8_8 = a1->f0xc8_8 | 4;
            sub_140482910(v1, 1);
            sub_140c38cb0(a1, a2);
            return 2;
        }
        if ((v7 & 1) != 0) {
            if (((uint8_t)v13 & 1) != 0) {
                sub_140a8f2a0(a2);
                return 1;
            }
            if (v1->f0x30_8 == 3) {
                *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
            }
            a2->f0xc1_8 = a2->f0xc1_8 | 1;
            return 0;
        }
    }
    v26 = a2->f0xc0_32;
    v27 = v26 & 0xfffdffff;
    a2->f0xc0_32 = v27;
    v28 = a1->f0xc8_8;
    if ((v28 & 4) != 0) {
        if (((uint8_t)v26 & 1) != 0) {
            v29 = ((uint64_t)v27 & 0xffffffffffffff00) | 2;
        } else {
            v30 = sub_140065eb0(a2->f0xc4_32);
            v29 = (v30 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v30 << 1);
        }
        a1->f0xc8_8 = ((uint8_t)(v29 << 1) | (v28 & 0xf9) | (uint8_t)v29) ^ 4;
        a2->f0xc1_8 = a2->f0xc1_8 | 8;
        sub_140482910(v1, 0);
        a2->f0xd8_f32 = a3 + a2->f0xd8_f32;
        v31 = 2;
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_140c38c40(struct s_140c38c40_0 *a1)
{
    sub_1450b0430(a1->f0x9c_32); return;
}

void sub_140c38c50(struct s_140c38c50_0 *a1)
{
    sub_140c38c60(a1->f0x9c_32); return;
}

int8_t sub_140c38c60(uint32_t a1)
{
    uint8_t v1;
    struct s_140c38c60_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x2a0_64 != 0;
    }
    return v1;
}

void sub_140c38cb0(struct s_140c38cb0_0 *a1, struct s_140c38cb0_1 *a2)
{
    a2->f0xc1_8 = a2->f0xc1_8 | 8;
    a1->f0xc8_8 = a1->f0xc8_8 & 0xfd;
    return;
}
