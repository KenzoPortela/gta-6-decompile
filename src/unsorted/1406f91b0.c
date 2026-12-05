#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f91b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140013c30.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140358c00.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140cb1e00.h"
#include "unsorted/14102c3d0.h"
#include "unsorted/1410ef120.h"
#include "unsorted/1424292b0.h"
#include "unsorted/144dd2dc0.h"
#include "unsorted/144dd2e20.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145352350.h"

void sub_1406f91b0(struct s_1406f91b0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v19;
    struct s_140cb1fd0_0 *v2;
    uint32_t v3, v8, v9, v10, v11, v14, v16, v17, v18, v25, v26, v27;
    uint64_t v4, v6, v7, v13, v22, v23, v24, v28;
    struct s_1406f91b0_32 *v5;
    struct s_1406f91b0_34 *v15;
    struct s_1451e3ff0_1 *v20;
    int32_t v21;
    uint8_t local_d8[36];
    uint32_t local_b4;
    uint8_t local_b0[20];
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[64];

    v1 = (void *)a1->f0x78_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = 16;
    v3 = a1->f0x30_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        if (v3 > 16) {
            *(uint32_u *)local_88 = v3;
        }
        memcpy(local_80, (void *)a1 + 52, v4);
        v5 = *(ptr_u *)&g_1499fc910;
        v6 = (uint64_t)local_d8 + v4 + 88;
        *(uint32_u *)&local_88[4] = v3;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(local_d8 + v7 + 88);
            if (v8 == 0x1ffff) goto continue_b9;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v8 ^ v10) > 0x1ffff) goto continue_b9;
            v11 = v5->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b9;
            v12 = (void *)v5->f0x0_64;
            if (v12 == NULL) goto continue_b9;
            if (*(uint8_t *)(v12 + v9 * v5->f0x8_32 + 5148) != 1) goto continue_b9;
            v13 = (uint64_t)local_80 + v7;
            if (v13 + 4 != v6) {
                do {
                    v14 = *(uint32_u *)(local_d8 + v7 + 92);
                    if (v14 != 0x1ffff) {
                        v15 = *(ptr_u *)&g_1499fc910;
                        v16 = v14 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((v17 ^ v14) <= 0x1ffff && (v18 = v15->f0x30_32, (v17 & v18) == v18)) {
                            v19 = (void *)v15->f0x0_64;
                            if (v19 != NULL) {
                                if (*(uint8_t *)(v19 + v16 * v15->f0x8_32 + 5148) != 0) goto continue_b32;
                            }
                        }
                    }
                    *(uint32_u *)v13 = v14;
                    v13 = v13 + 4;
                continue_b32:
                    v7 = v7 + 4;
                } while (v4 - 4 != v7);
            }
            if (v13 == v6) break;
            memmove(v13, v6, (*(uint32_u *)&local_88[4] - (uint64_t)v3) << 2);
            *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] - (uint32_t)((v6 - v13) >> 2);
            break;
        continue_b9:
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    a1->f0x30_32 = 0;
    v20 = (struct s_1451e3ff0_1 *)a1->f0x0_64;
    if (v20 != NULL) {
        v21 = (uint32_t)sub_145352f90(v20);
        if (v21 < 1) {
            v22 = 0xffffffffffffffff;
        } else {
            v23 = 0;
            v24 = (uint32_t)(v21 - 1);
            do {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = (uint32_t)sub_145352f70(v20, v25);
                if (v26 < a2) {
                    v23 = v25 + 1;
                } else {
                    if (v26 <= a2) {
                        sub_1451e3fc0(&local_b4, v20, v25);
                        v22 = (uint64_t)local_b4 | 0xffffffff00000000;
                        goto L_b20;
                    }
                    v24 = v25 - 1;
                }
            } while ((int32_t)v23 <= (int32_t)v24);
            v22 = 0xffffffffffffffff;
        }
    L_b20:
        *(uint32_u *)&local_b0[8] = 0;
        local_90 = v22;
        sub_145213ee0(&local_90, &local_98);
        v27 = local_98;
        *(uint32_u *)&local_b0[12] = v27;
        v28 = sub_144dd3550(sub_144ddb100(0), v27, 168);
        if (v28 != 0) {
            *(uint64_u *)local_b0 = v28;
            *(uint32_u *)&local_b0[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
            sub_1406f9460(a1, v2, local_b0);
        }
    }
    sub_1410ef180(local_88, v2);
    a1->f0x80_32 = a2;
    return;
}

void sub_1406f9460(struct s_1406f9460_0 *a1, struct s_14102c500_0 *a2, void *a3)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v4, v6, v9, v10;
    struct s_144dd3390_0 *v3;
    uint64_t v5, v7;
    struct s_1406f9460_32 *v8;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = *(ptr_u *)a3;
    if ((uint32_t)sub_145352f90(v1) == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        sub_1451e3fc0(&local_6c, v1, v2);
        *(uint128_t *)local_68 = 0;
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v4 = local_6c;
        if ((uint8_t)sub_144dd3360(v3, v4, local_68) == 0) goto continue_b7;
        if ((uint32_t)sub_144dd3460(*(uint64_u *)local_68, *(uint64_u *)&local_68[8]) != 210) {
            sub_1406f9590(a1->f0x78_64, v4);
        } else {
            if (a1->f0x30_32 == a1->f0x2c_32) goto continue_b7;
            v5 = sub_14102c500(a2, v4, (__clobbered_r8 & 0xffffffffffff0000) | 513, 0);
            if (v5 != 0) {
                v6 = a1->f0x30_32;
                a1->f0x30_32 = v6 + 1;
                v7 = (uint64_t)a1 + ((uint64_t)v6 << 2) + 52;
                *(uint32_u *)v7 = 0x1ffff;
                v8 = *(ptr_u *)&g_1499fc910;
                v9 = (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                *(uint32_u *)v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            }
        }
    continue_b7:
        v1 = *(ptr_u *)a3;
        v10 = v2 + 1;
        if (v10 < (uint32_t)sub_145352f90(v1)) {
            v2 = v10;
        } else {
            break;
        }
    }
    return;
}

void sub_1406f9590(void *a1, uint32_t a2)
{
    struct s_144dd2e20_1 *v1, *v2;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = (struct s_144dd2e20_1 *)VCALL(a1, 39)(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a2, local_58) != 0) {
        if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_58, *(uint64_u *)&local_58[8], 16, 0) != 0) {
            sub_144dd3330(*(uint32_u *)(sub_144dd3550(sub_144ddb100(0), a2, 16) + 16), &local_5c);
            v2 = (struct s_144dd2e20_1 *)sub_144dd2dc0(local_5c, v1, 0);
            v1 = v2 != NULL ? v2 : v1;
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1424292b0;
    *(ptr_u *)local_48 = v1;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
