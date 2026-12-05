#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed1030.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005970.h"
#include "unsorted/14000a040.h"
#include "unsorted/140013e80.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140544050.h"
#include "unsorted/14061bec0.h"
#include "unsorted/141fc70a0.h"
#include "unsorted/14205bff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7c510.h"
#include "unsorted/145104aa0.h"

void sub_140ed1030(struct s_140ed1030_0 *a1)
{
    uint64_t v1;
    struct s_140ed1030_32 *v2;
    uint8_t local_48[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_140ed1030_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1403dd990(local_48, v2, v1 & 0xfffffffffffffff0, 0);
        if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
            a1->f0x2b1_8 = a1->f0x2b1_8 | 1;
        }
        sub_140ed10d0(v2, *(uint32_u *)&g_14abbef4c, a1, local_48);
    }
    return;
}

void sub_140ed10d0(struct s_140ed10d0_0 *a1, uint128_t a2, struct s_140ed10d0_2 *a3, struct s_140ed10d0_3 *a4)
{
    void *v1, *v5, *v6, *v11, *v14, *v15, *v16, *v22, *v23, *v28, *v31, *v32, *v33, *v34;
    struct s_140ed10d0_32 *v2;
    struct s_140ed10d0_33 *v3, *v21, *v39;
    uint32_t v4, v7, v8, v10, v12, v13, v17, v24, v25, v26, v29, v30, v35;
    uint64_t v9, v18, v20, v27, v36, v38;
    struct s_140ed10d0_35 *v19;
    struct s_140ed10d0_34 *v37;
    uint64_t local_78;

    v1 = (void *)sub_145104c10(a3);
    v2 = (struct s_140ed10d0_32 *)sub_14205bff0(a3);
    v2->f0x4_32 = 123;
    v3 = (struct s_140ed10d0_33 *)a4->f0x20_64;
    v4 = v3->f0x14c_32;
    if (a1->f0x90_32 == 0) {
        if (v4 == 0) {
            sub_141fc70a0(a1, a3, a2); return;
        }
        v5 = (void *)v3->f0x150_64;
        v6 = v5;
        do {
            v7 = (uint32_t)(((uint64_t)v5 - (uint64_t)v6) >> 5);
            if (v7 > 122) {
                sub_141fc70a0(a1, a3, a2); return;
            }
            v8 = v7 & 0x7f;
            *(uint32_u *)((void *)v2 + ((uint64_t)v8 << 2) + 8) = *(uint32_u *)(v5 + 16);
            v9 = (uint64_t)v1 + 8 + (v8 << 6);
            v10 = a3->f0x554_32;
            v11 = (void *)(v9 + 4);
            v12 = *(uint32_u *)v11;
            if (v12 >= v10) goto continue_b34;
            if (*(uint32_u *)v9 < v10) {
                if (v10 < 7) {
                    v13 = v12;
                    v14 = (void *)(v9 + 16);
                } else {
                    v14 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
                    v13 = *(uint32_u *)v11;
                }
                if (v13 != 0) {
                    memcpy(v14, *(uint64_u *)(v9 + 8), (uint64_t)v13 << 3);
                }
                v15 = (void *)(v9 + 8);
                v16 = *(ptr_u *)v15;
                if (((v16 == NULL) | (v9 + 16 == (uint64_t)v16)) == 0) {
                    sub_144d9c130(v16);
                }
                *(ptr_u *)v15 = v14;
                *(uint32_u *)v9 = v10;
                v17 = *(uint32_u *)v11;
            } else {
                v17 = v12;
                v14 = *(ptr_u *)(v9 + 8);
            }
            if (v17 == v10) goto continue_b34;
            v18 = (uint64_t)v17 << 3;
            v19 = v14 + v18;
            v20 = ((uint64_t)v10 << 3) - v18;
            do {
                if (v19 != NULL) {
                    v19->f0x0_32 = 0;
                    v19->f0x4_16 = 0;
                    v19->f0x6_8 = v19->f0x6_8 & 0xfc;
                }
                v19 = (void *)v19 + 8;
                v20 = v20 - 8;
            } while (v20 != 0);
        continue_b34:
            *(uint32_u *)v11 = v10;
            v5 = v5 + 32;
            v21 = (struct s_140ed10d0_33 *)a4->f0x20_64;
            v6 = (void *)v21->f0x150_64;
        } while ((uint64_t)v5 != ((uint64_t)v21->f0x14c_32 << 5) + (uint64_t)v6);
        sub_141fc70a0(a1, a3, a2); return;
    }
    if (v4 == 0) {
        return;
    }
    v22 = (void *)v3->f0x150_64;
    v23 = v22;
    do {
        v24 = (uint32_t)(((uint64_t)v22 - (uint64_t)v23) >> 5);
        if (v24 > 122) {
            return;
        }
        v25 = v24 & 0x7f;
        *(uint32_u *)((void *)v2 + ((uint64_t)v25 << 2) + 8) = *(uint32_u *)(v22 + 16);
        v26 = a3->f0x554_32;
        v27 = (uint64_t)v1 + 8 + (v25 << 6);
        v28 = (void *)(v27 + 4);
        v29 = *(uint32_u *)v28;
        if (v29 >= v26) goto continue_b12;
        if (*(uint32_u *)v27 < v26) {
            if (v26 < 7) {
                v30 = v29;
                v31 = (void *)(v27 + 16);
            } else {
                v31 = (void *)sub_144d9c140(4, (uint64_t)v26 << 3);
                v30 = *(uint32_u *)v28;
            }
            if (v30 != 0) {
                v32 = *(ptr_u *)(v27 + 8);
                local_78 = (uint64_t)v31;
                memcpy(v31, v32, (uint64_t)v30 << 3);
            }
            v33 = (void *)(v27 + 8);
            v34 = *(ptr_u *)v33;
            if (((v34 == NULL) | (v27 + 16 == (uint64_t)v34)) == 0) {
                local_78 = (uint64_t)v31;
                sub_144d9c130(v34);
            }
            *(ptr_u *)v33 = v31;
            *(uint32_u *)v27 = v26;
            v35 = *(uint32_u *)v28;
        } else {
            v35 = v29;
            v31 = *(ptr_u *)(v27 + 8);
        }
        if (v35 == v26) goto continue_b12;
        v36 = (uint64_t)v35 << 3;
        v37 = v31 + v36;
        v38 = ((uint64_t)v26 << 3) - v36;
        do {
            if (v37 != NULL) {
                v37->f0x0_32 = 0;
                v37->f0x4_16 = 0;
                v37->f0x6_8 = v37->f0x6_8 & 0xfc;
            }
            v37 = (void *)v37 + 8;
            v38 = v38 - 8;
        } while (v38 != 0);
    continue_b12:
        *(uint32_u *)v28 = v26;
        a4->f0x28_64 = (uint64_t)v22;
        sub_145104c80(a1, (void *)a3 + 1360, a4, v1, v24, (uint32_t)a2);
        v39 = (struct s_140ed10d0_33 *)a4->f0x20_64;
        v22 = v22 + 32;
        v23 = (void *)v39->f0x150_64;
    } while ((uint64_t)v22 != ((uint64_t)v39->f0x14c_32 << 5) + (uint64_t)v23);
    return;
}
