#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c3c80.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/140140f80.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407558c0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d3c190.h"
#include "unsorted/141202920.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144eb7570.h"
#include "unsorted/144f21090.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145145d00.h"
#include "unsorted/145376d50.h"
#include "unsorted/145402560.h"

void sub_1406c3c80(struct s_1406c3c80_0 *a1, uint32_t a2, struct s_1406c4190_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_1406c3c80_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 152);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_1406c4190(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1a0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_1406c3de0(struct s_1406c3de0_0 *a1, struct s_1406c3de0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14653f390 *)((struct class_14653f390 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_1406c3e30(struct s_1406c3e30_0 *a1, uint64_t a2)
{
    struct s_1406c3e30_33 *v1;
    struct s_1406c3e30_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 153) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1216)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1a0));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_14653f390::vf2()
{
    void *v1;

    this->sub_1406c3f90();
    this->sub_1406c4050();
    sub_1406c3ec0(this->f0x8_64);
    if (this->f0x228_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 544;
    sub_140993770(((struct class_1463b6720 *)(v1)));
    sub_140993800(v1); return;
}

void *sub_1406c3ec0(uint64_t a1)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (__builtin_expect(!!(v4 != 30), 1)) {
        v5 = v4;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v11 == 30) {
                    return v1;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
    if (v6 != NULL) {
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    return v1;
}

int32_t sub_1406c3f50(struct s_145147b60_0 *a1)
{
    sub_145147b60(a1, 0x2deefaddb2fc78f0, 2);
    return sub_145147b60(a1, 0x2deefaddc3d6a6a8, 2);
}

void class_14653f390::sub_1406c3f90()
{
    uint64_t v1;
    struct s_1406c3f90_32 *v2;
    struct s_1406c3f90_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_1406c3f90_32 *)sub_141202e80(v1);
    if (v2 != NULL) {
        sub_144eb7570(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0xe29a426d, 29);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0x1d915bd8, 0);
        v1 = this->f0x8_64;
    }
    v3 = (struct s_1406c3f90_33 *)sub_141202ed0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_144eb7570(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xc90d7a25, 29);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0x1d915bd8, 0); return;
}

void class_14653f390::sub_1406c4050()
{
    void *v1, *v4, *v17, *v18;
    uint64_t v2, v3, v13, v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15;
    struct s_1406c4050_32 *v12;
    struct s_140d3c330_0 *v16;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144d9fa40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_1406c40d4;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = ((struct s_140140f80_34 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
        if (v12 != NULL) {
            if ((v12->f0x119_8 & 0x10) == 0) goto L_b12;
            return;
        }
    }
L_1406c40d4:
    v13 = *(uint64_u *)&g_149e39c50;
    if (v13 != 0) {
        if ((uint8_t)((fn_t)v13)(0x149e39c00, v1)   != 0) {
            return;
        }
    }
L_b12:
    v14 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v14 == 0) {
        return;
    }
    v15 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v15 == 255) {
        return;
    }
    v16 = ((struct s_140755c60_0 *)(*(ptr_u *)(v14 + ((uint64_t)v15 << 3) + 16)));
    if (v16 == NULL) {
        return;
    }
    if (this->f0x268_64 != 0) {
        v17 = ((char *)((void *)this)) + 608;
        local_28 = *(uint128_t *)v17;
        sub_140d3c330(v16, &local_28);
        *(uint128_t *)v17 = 0;
    }
    if (this->f0x278_64 == 0) {
        return;
    }
    v18 = ((char *)((void *)this)) + 624;
    local_38 = *(uint128_t *)v18;
    sub_140d3c380(((struct s_1402618a0_32 *)(v16)), &local_38);
    *(uint128_t *)v18 = 0;
    return;
}

void sub_1406c4190(struct s_1406c4190_0 *a1)
{
    struct s_1406c4190_32 *v1;
    uint32_t v2, v4, v6, v13, v15, v34;
    struct s_1406c4190_33 *v3;
    void *v5, *v7, *v8, *v10, *v11, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    uint64_t v9, v16, v35;
    struct s_1406c4190_34 *v12;

    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 544)))->dtor_7();
    v1 = (struct s_1406c4190_32 *)a1->f0x218_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1406c4190_33 *)a1->f0x210_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (void *)a1->f0x208_64;
    v6 = a1->f0x200_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 24;
        v8 = v5;
        do {
            v9 = 0;
            v10 = v7;
            do {
                v11 = ((char *)(v8)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b8;
                *(uint8_t *)v11 = 128;
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v10));
                if (v12 == NULL) goto continue_b8;
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b8:
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 16;
            } while (v9 != 16);
            v8 = ((char *)(v8)) + 272;
            v7 = ((char *)(v7)) + 272;
        } while ((uint64_t)v8 != (uint64_t)v6 * 272 + (uint64_t)v5);
        v5 = (void *)a1->f0x208_64;
    }
    a1->f0x204_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    v14 = (void *)a1->f0x1f8_64;
    v15 = a1->f0x1f0_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 20)));
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 32)));
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 44)));
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 56)));
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 68)));
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 80)));
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 92)));
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 104)));
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 116)));
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 128)));
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 140)));
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 152)));
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 164)));
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 176)));
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 188)));
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v17)) + 200)));
            }
            v16 = v16 + 208;
        } while ((uint64_t)v15 * 208 != v16);
        v14 = (void *)a1->f0x1f8_64;
    }
    a1->f0x1f4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v33 = (void *)a1->f0xd0_64;
    v34 = a1->f0xc0_32;
    if (v34 != 0) {
        v35 = 0;
        do {
            v36 = ((char *)(v33)) + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v36)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v36)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v36)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v36)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v36)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v36)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v36)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v36)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v36)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v36)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v36)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v36)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v36)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v36)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v36)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 272;
        } while ((uint64_t)v34 * 272 != v35);
        v33 = (void *)a1->f0xd0_64;
    }
    a1->f0xc4_32 = 0;
    if ((uint64_t)a1 + 224 != (uint64_t)v33 && v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0xc0_32 = 1;
    a1->f0xd0_64 = 0;
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)a1)) + 16)));
    v52 = (void *)a1->f0x20_64;
    if (((v52 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v52)) == 0) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    a1->f0x20_64 = 0;
    return;
}
