#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be4570.h"
#include "unsorted/140003c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003b530.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140187f80.h"
#include "unsorted/140188070.h"
#include "unsorted/140311260.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404719f0.h"
#include "unsorted/140be41a0.h"
#include "unsorted/141739920.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eaf600.h"

void class_1463d0f20__vf4(uint64_t a1, uint32_t a2)
{
    sub_140be4700(*(uint64_u *)&g_14ab7f638, a2); return;
}

void sub_140be4580(void *a1, uint32_t a2)
{
    sub_140be4910(a1 + 0x30f8, a2);
    sub_140be45b0(a1 + 0x3158, a2); return;
}

void sub_140be45b0(struct s_140be45b0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v14;
    uint64_t v6, v10;
    void *v7, *v13, *v17;
    struct s_140be45b0_32 *v15;
    struct s_1423c8070_0 *v16;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint32_t)a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = a1->f0x8_64;
    v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 4));
    v8 = *(uint32_u *)v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return;
    }
    v9 = v8;
    for (;;) {
        v10 = (uint64_t)v7 - v6;
        if (v2 == v9) break;
        v7 = (void *)(v6 + ((uint64_t)((uint32_t)((v10 + 16) >> 4) & v3) << 4));
        v11 = *(uint32_u *)v7 & 0x3fffff;
        if (v11 == 0x3fffff) {
            return;
        }
        a2 = (uint32_t)a2;
        v9 = v11;
    }
    if (v1 == (uint32_t)(v10 >> 4)) {
        return;
    }
    v12 = v10 >> 4;
    for (;;) {
        v13 = (void *)(v6 + ((uint64_t)v12 << 4));
        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) break;
        v14 = v12 + 1;
        if (v1 == v14) {
            return;
        }
        v12 = v14;
    }
    if (v12 == v1) {
        return;
    }
    v15 = *(ptr_u *)(v13 + 8);
    v16 = (struct s_1423c8070_0 *)sub_1423c8030(a1, v15->f0x2c_8);
    if (v16 != NULL) {
        sub_1423c8070(v16, v15);
    }
    VCALL(v15, 0)(v15, 1);
    v17 = (void *)sub_145eaf600(a1->f0x0_32, a1->f0x8_64, (uint32_t)a2);
    if (v17 != NULL) {
        sub_1423c80b0(a1, v17); return;
    }
    return;
}

int32_t sub_140be4700(struct s_140be4700_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v11, *v17, *v21, *v27;
    uint32_t v2, v3, v6, v7, v8, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28;
    uint64_t v5, v9, v10;
    struct s_140be4700_32 *v12;
    struct s_140be4700_33 *v13;
    uint128_t v18, v22;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v1;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint32_u *)v4 & 0x3fffff;
            if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v6) & (v3 != 0x3fffff))) == 0) goto continue_140be4771;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_140be4771:
            v4 = v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (__builtin_expect(!!(v2 == a1->f0xe0_32), 0)) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v8 = a1->f0xe4_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0xe8_64, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = a1->f0xe8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v7;
        v10 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v10 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v10 + 1;
    v11 = v1 + v10 * 12;
    *(uint32_u *)v11 = a2;
    *(uint32_u *)(v11 + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v12 = (struct s_140be4700_32 *)sub_14003b530(&g_1493f3668, (uint32_t)a2);
    v13 = *(ptr_u *)&g_14800a0f0;
    v14 = v13->f0x48_32;
    if (v14 == 0) {
        v15 = 0;
        *(uint8_t *)(v11 + 8) = v15;
        return v15;
    }
    v16 = v12->f0x8_32;
    v17 = (void *)v13->f0x50_64;
    v18 = (uint8_t)v16 & 0x7f;
    v19 = v16 >> 7;
    for (;;) {
        v20 = v19 & (v14 - 1);
        v21 = v17 + (uint64_t)v20 * 144;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v16) goto continue_140be4818;
                v26 = (v20 << 4) | v25;
                if (v26 == -1) {
                    v15 = 0;
                    *(uint8_t *)(v11 + 8) = v15;
                    return v15;
                }
                v27 = v17 + (uint64_t)(v26 >> 4) * 144;
                v15 = ((uint64_t)v27 & 0xffffffffffffff00) | *(uint8_t *)(v27 + ((uint64_t)(v25 & 0xf) << 3) + 21);
                *(uint8_t *)(v11 + 8) = v15;
                return v15;
            continue_140be4818:
                v28 = (v24 - 1) & v24;
                v24 = v28;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    v15 = 0;
    *(uint8_t *)(v11 + 8) = v15;
    return v15;
}

void sub_140be4910(struct s_140be4910_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v18, v20, v22, v23, v25, v26, v29, v30, v31, v34,
        v35, v36;
    uint64_t v7, v11, v19, v27, v28, v32, v33;
    void *v8, *v15, *v21, *v24;
    bool v14;
    struct s_140be4910_32 *v16;
    struct s_1403112f0_0 *v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = a1->f0x8_64;
    v8 = (void *)(v7 + ((uint64_t)(v3 & v6) << 4));
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return;
    }
    v10 = v9;
    for (;;) {
        v11 = (uint64_t)v8 - v7;
        if (v2 == v10) break;
        v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v3) << 4));
        v12 = *(uint32_u *)v8 & 0x3fffff;
        if (v12 == 0x3fffff) {
            return;
        }
        v10 = v12;
    }
    v13 = v11 >> 4;
    for (;;) {
        v14 = v1 == v13;
        if (v14) break;
        v15 = (void *)(v7 + ((uint64_t)v13 << 4));
        if ((~*(uint32_u *)v15 & 0x3fffff) == 0) goto continue_140be4b48;
        if (v14) break;
        v16 = *(ptr_u *)(v15 + 8);
        v17 = (struct s_1403112f0_0 *)sub_140188070(a1, v16->f0x2c_8);
        if (v17 != NULL) {
            sub_1403112f0(v17, v16);
        }
        VCALL(v16, 0)(v16, 1);
        v18 = a1->f0x0_32;
        if (v18 == 0) break;
        v19 = a1->f0x8_64;
        v20 = v18 - 1;
        v21 = (void *)(v19 + ((uint64_t)(v6 & v20) << 4));
        v22 = *(uint32_u *)v21 & 0x3fffff;
        if (v22 == 0x3fffff) break;
        v23 = v22;
        for (;;) {
            v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v19 + 16) >> 4) & v20) << 4));
            v25 = *(uint32_u *)v24 & 0x3fffff;
            if (v2 == v23) break;
            if (v25 == 0x3fffff) {
                return;
            }
            v23 = v25;
            v21 = v24;
        }
        v26 = v25;
        v27 = v18;
        while (v26 != 0x3fffff) {
            v28 = (uint32_t)v27;
            v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = v27 - 1;
            v32 = ((uint64_t)(((v30 >> 16) ^ v30) & v31) << 4) + v19;
            if ((uint64_t)v21 < v32) {
                v33 = v28;
            } else {
                v33 = 0;
            }
            if (__builtin_expect(!!((uint64_t)v24 >= v32), 0)) {
                v28 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((v33 << 4) + (uint64_t)v21 - v32) >> 4) < (uint32_t)(((v28 << 4) + (uint64_t)v24 - v32) >> 4)), 0)) {
                *(uint128_u *)v21 = *(uint128_u *)v24;
                v34 = a1->f0x0_32;
                v19 = a1->f0x8_64;
                v35 = v34 - 1;
                v27 = v34;
                v21 = v24;
            } else {
                v35 = v31;
            }
            v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v19 + 16) >> 4) & v35) << 4));
            v36 = *(uint32_u *)v24 & 0x3fffff;
            v26 = v36;
        }
        *(uint32_u *)v21 = 0x3fffff;
        a1->f0x4_32 = a1->f0x4_32 - 1;
        break;
    continue_140be4b48:
        v13 = v13 + 1;
    }
    return;
}
