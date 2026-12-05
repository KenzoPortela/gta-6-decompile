#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b83b10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a5720.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/1420f2760.h"
#include "unsorted/144453510.h"
#include "unsorted/144bb6540.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa220.h"
#include "unsorted/1454818d0.h"

void sub_140b83b10(uint128_t a1)
{
    sub_140b83b20(*(uint64_u *)&g_14a95dee0, a1); return;
}

void sub_140b83b20(struct s_140b83bd0_0 *a1, float a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_140b83bd0(a1, &local_18);
    sub_1454818d0(a1); return;
}

void sub_140b83b50(struct s_140b83b50_0 *a1, struct s_140b83b50_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x20b46_16 = a2->f0x32_16;
    a1->f0x20b48_16 = 0;
    v1 = *(uint32_u *)&g_14a95ddc8;
    *(uint32_u *)&g_14a95ddc8 = v1 + 0x80000000;
    if (v1 != 0) {
        *(uint32_u *)&g_14a95ddcc = v1;
        sub_144daa220(*(uint64_u *)&g_14a95ddd0, v1);
    }
    if (a1->f0x20b46_16 == 0) {
        v2 = *(uint32_u *)&g_14a95ddd8;
        *(uint32_u *)&g_14a95ddd8 = v2 + 0x80000000;
        if (v2 != 0) {
            *(uint32_u *)&g_14a95dddc = v2;
            sub_144daa220(*(uint64_u *)&g_14a95dde0, v2); return;
        }
    }
    return;
}

void sub_140b83bd0(struct s_140b83bd0_0 *a1, void *a2)
{
    void *v1, *v4, *v13, *v19, *v22, *v25, *v28;
    struct s_140b83bd0_33 *v2;
    uint16_t v3, v21, v27;
    uint64_t v5, v8, v15, v17, v23, v29;
    struct s_140b83bd0_34 *v6;
    uint32_t v7, v9, v14, v16, v31, v33, v35;
    bool v10, v32, v37, v41;
    struct s_140b83bd0_35 *v11;
    struct s_140b83bd0_36 *v12;
    struct s_140b83bd0_37 *v18;
    struct s_140b83bd0_40 *v20;
    struct s_140b83bd0_41 *v24;
    struct s_140b83bd0_43 *v26;
    struct s_140b83bd0_44 *v30;
    uint64_t v34, v36, v38, v39, v40;
    uint64_t local_40;

    *(uint128_t *)a1->f0x20ec0_64 = *(uint128_t *)a2;
    *(uint16_u *)(a1->f0x20ec0_64 + 1076) = 0;
    sub_144bb6540(a1->f0x20eb8_64, 0);
    v1 = (void *)(*(uint64_u *)&g_14abbf348 + 128);
    sub_140004b40(v1);
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = v2->f0x78_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x70_64;
        v5 = 0;
        do {
            sub_144453510(a1->f0x20ec0_64, *(uint64_u *)(v4 + v5));
            v5 = v5 + 8;
        } while ((uint32_t)v3 << 3 != v5);
    }
    sub_144d9dab0(v1);
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = v6->f0x140_32;
    for (;;) {
        v8 = v7;
        if ((v7 & 0x10000ff) == 0) {
            v9 = v6->f0x140_32;
            v10 = v7 == v9;
            v6->f0x140_32 = v10 ? v7 | 0x1000000 : v9;
            if (v7 != v9) {
                v7 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            sub_140465670((void *)v6 + 320);
            v11 = *(ptr_u *)&g_14abbf348;
            v12 = (struct s_140b83bd0_36 *)v11->f0x138_64;
            v13 = (void *)v12->f0x18_64;
            v14 = v12->f0x14_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(v13 + v15);
                    v17 = v11->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
                    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b26;
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL) goto continue_b26;
                    if ((v18->f0x1c_8 & 8) != 0) {
                        v18 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v18->f0x38_64 + 168) + 128);
                    }
                    sub_144453510(a1->f0x20ec0_64, v18);
                    v11 = *(ptr_u *)&g_14abbf348;
                continue_b26:
                    v15 = v15 + 4;
                } while ((uint64_t)v14 << 2 != v15);
                v12 = (struct s_140b83bd0_36 *)v11->f0x138_64;
            }
            sub_1420f2760(v12);
            v19 = (void *)(*(uint64_u *)&g_14abbf348 + 176);
            sub_140004b40(v19);
            v20 = *(ptr_u *)&g_14abbf348;
            v21 = v20->f0xa8_16;
            if (v21 != 0) {
                v22 = (void *)v20->f0xa0_64;
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v22 + v23);
                    if ((v24->f0x1c_8 & 8) == 0 && *(uint8_t *)(v24->f0x28_64 + 208) == 1) {
                        sub_144453510(a1->f0x20ec0_64, v24);
                    }
                    v23 = v23 + 8;
                } while ((uint32_t)v21 << 3 != v23);
            }
            sub_144d9dab0(v19);
            v25 = (void *)(*(uint64_u *)&g_14abbf348 + 232);
            sub_140004b40(v25);
            v26 = *(ptr_u *)&g_14abbf348;
            v27 = v26->f0xe0_16;
            if (v27 == 0) {
                sub_144d9dab0(v25);
                sub_144bb6540(a1->f0x20eb8_64, 1); return;
            }
            v28 = (void *)v26->f0xd8_64;
            v29 = 0;
            do {
                v30 = *(ptr_u *)(v28 + v29);
                if ((v30->f0x1c_8 & 8) != 0) {
                    v30 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v30->f0x38_64 + 168) + 128);
                }
                sub_144453510(a1->f0x20ec0_64, v30);
                v29 = v29 + 8;
            } while ((uint32_t)v27 << 3 != v29);
            sub_144d9dab0(v25);
            sub_144bb6540(a1->f0x20eb8_64, 1); return;
        }
        v31 = v6->f0x140_32;
        v32 = v7 == v31;
        v6->f0x140_32 = v32 ? v7 + 0x10000 : v31;
        if (v7 != v31) {
            v7 = v32 ? v8 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)v6->f0x150_64 >> 7) & 0xffffff;
        v34 = v6->f0x150_64;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = v6->f0x150_64;
            } else {
                v36 = v6->f0x150_64;
                v37 = v34 == v36;
                v6->f0x150_64 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) goto L_b19;
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = v6->f0x150_64;
        do {
            local_40 = v39;
            for (; v39 <= 4294967295; v39 = local_40) {
                if ((uint8_t)sub_140006180((void *)v6 + 336, 1, &local_40) != 0) goto L_b19;
            }
            v40 = v6->f0x150_64;
            v41 = v39 == v40;
            v6->f0x150_64 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (local_40 != (uint64_t)v39);
    L_b19:
        v7 = v8;
    }
}
