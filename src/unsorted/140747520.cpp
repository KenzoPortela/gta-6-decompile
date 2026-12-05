#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140747520.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140066af0.h"
#include "unsorted/1407478c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

int8_t sub_140747520(struct s_140747520_0 *a1, struct s_140747520_1 *a2)
{
    struct class_1466cc990 *v1;
    uint32_t v2, v3, v4, v9, v10, v11;
    struct s_140747520_32 *v5, *v6;
    struct s_140747520_33 *v7, *v8;
    uint8_t v12, v15;
    uint128_t v13;
    v256_t v14;

    v1 = (struct class_1466cc990 *)sub_144f97130(512);
    ((struct class_1466cc990 *)(v1))->ctor();
    v2 = a2->f0x70_32;
    if (v2 == v1->f0x70_32) {
        v3 = a2->f0x74_32;
        if (v3 == v1->f0x74_32) goto L_14074755b;
        v4 = v3;
    } else {
        v4 = a2->f0x74_32;
    }
    v1->f0x70_32 = v2;
    v1->f0x74_32 = v4;
L_14074755b:
    v1->f0x78_64 = a2->f0x78_64;
    v1->f0x94_32 = a2->f0x94_32;
    v1->f0xa0_32 = a2->f0xa0_32;
    v5 = (struct s_140747520_32 *)a2->f0xa8_64;
    v6 = (struct s_140747520_32 *)v1->f0xa8_64;
    if (v6 != v5) {
        if (v5 != NULL) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v7 = (struct s_140747520_33 *)v5->f0x18_64;
            if (v7 != NULL) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
            }
            v6 = (struct s_140747520_32 *)v1->f0xa8_64;
        }
        if (v6 != NULL) {
            v8 = (struct s_140747520_33 *)v6->f0x18_64;
            v9 = v6->f0x10_32;
            v6->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v8 != NULL) {
                v10 = v8->f0x10_32;
                v8->f0x10_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
        }
        v1->f0xa8_64 = (uint64_t)v5;
    }
    v11 = a2->f0xc0_32;
    if (v11 != v1->f0xc0_32) {
        v1->f0xc0_32 = v11;
    }
    v1->f0xdc_32 = a2->f0xdc_32;
    v1->f0xfc_32 = a2->f0xfc_32;
    v1->f0x11c_32 = a2->f0x11c_32;
    v1->f0x138_64 = a2->f0x138_64;
    v1->f0x150_64 = a2->f0x150_64;
    v1->f0x168_64 = a2->f0x168_64;
    v12 = a2->f0x180_8;
    if (v12 != v1->f0x180_8) {
        v1->f0x180_8 = v12;
    }
    v13 = *(uint128_u *)(((char *)((void *)a2)) + 392);
    *(uint128_u *)(((char *)((void *)v1)) + 404) = *(uint128_u *)(((char *)((void *)a2)) + 404);
    *(uint128_u *)(((char *)((void *)v1)) + 392) = v13;
    *(v256_u *)(((char *)((void *)v1)) + 420) = *(v256_u *)&a2->f0x1a4_64;
    v14 = *(v256_u *)(((char *)((void *)a2)) + 452);
    *(v256_u *)(((char *)((void *)v1)) + 468) = *(v256_u *)(((char *)((void *)a2)) + 468);
    *(v256_u *)(((char *)((void *)v1)) + 452) = v14;
    sub_140747740(a1, v1);
    a1->f0x40_64 = a2->f0x1a4_64;
    a1->f0x50_64 = a2->f0x1ac_64;
    a1->f0x58_64 = a2->f0x1b4_64;
    a1->f0x48_64 = a2->f0x1bc_64;
    v15 = a2->f0x180_8;
    a1->f0xae_8 = v15;
    return v15;
}

void sub_140747740(struct s_140747740_0 *a1, struct class_1466cc990 *a2)
{
    bool v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v12, v13, v15, v17;
    void *v4, *v6, *v14, *v16;
    struct class_1466cc990 *v11, *v18;
    uint64_t v19;
    uint32_t local_24;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = a2->f0x70_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v2 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v3 != -1) {
            v4 = *(ptr_u *)&g_14ab3ce78;
            v5 = v3;
            for (;;) {
                v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
                if (*(uint32_u *)v6 == v2) break;
                v7 = *(uint32_u *)(((char *)(v6)) + 8);
                if (v7 == -1) goto L_b9;
                v5 = v7;
            }
            v8 = *(uint32_u *)(((char *)(v6)) + 4);
            if (v8 != -1) {
                v9 = v8 & 0x3fffff;
                if (v9 != 0x3fffff) {
                    v10 = *(uint32_u *)&g_14ab3ce04;
                    sub_1451d0a60(&local_24, ((v10 & 0x3f) << 22) | v9, v10);
                    sub_144fefc40(((char *)((void *)a1)) + 220, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 17);
                }
            }
        }
    }
L_b9:
    v11 = (struct class_1466cc990 *)a1->f0xc8_64;
    if (v11 != NULL) {
        v12 = v11->f0x70_32;
        v13 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v12 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v13 != -1) {
            v14 = *(ptr_u *)&g_14ab3ce78;
            v15 = v13;
            for (;;) {
                v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
                if (*(uint32_u *)v16 != v12) goto continue_14074781f;
                if ((~*(uint32_u *)(((char *)(v16)) + 4) & 0x3fffff) == 0) break;
                sub_144fefc30(((char *)((void *)a1)) + 220);
                v11 = (struct class_1466cc990 *)a1->f0xc8_64;
                break;
            continue_14074781f:
                v17 = *(uint32_u *)(((char *)(v16)) + 8);
                if (v17 == -1) break;
                v15 = v17;
            }
            if (v11 == NULL) goto L_b19;
        }
        v11->vt->vf0_deleting_dtor(v11, 1);
        a1->f0xc8_64 = 0;
    }
L_b19:
    if (v1) {
        v18 = NULL;
    } else {
        v19 = a2->f0x1ac_64;
        a2->f0x138_64 = a2->f0x1a4_64;
        a2->f0x150_64 = v19;
        a2->f0x168_64 = a2->f0x1b4_64;
        v18 = (struct class_1466cc990 *)a1->f0xc8_64;
    }
    if (v18 != a2) {
        a1->f0xc8_64 = (uint64_t)a2;
        a1->f0xd0_8 = 0;
    }
    return;
}
