#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140013e80.h"
#include "unsorted/140001000.h"
#include "unsorted/141fc7480.h"
#include "unsorted/142b7e2f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454fe360.h"
#include "unsorted/1455b4640.h"
#include "unsorted/1455b46b0.h"
#include "unsorted/1455c1940.h"

void sub_140013e80(struct s_140013e80_0 *a1, struct s_140013e80_1 *a2)
{
    void *r14;
    uint32_t v1, v3, v11, v15, v19, v31, v34, v35, v43, v44;
    struct s_140013e80_33 *v2;
    void *v4, *v6, *v7, *v17, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v32, *v37;
    uint64_t v5, v9, v10, v12, v13, v14, v16, v18, v21, v24, v36;
    struct s_140013e80_1 *v8;
    float v27, v30, v33, v38;
    uint8_t v39, v40, v41, v42;
    struct s_142b7e2f0_0 *v45;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_7c[20];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_90[8] = a2;
    if (v1 > 122) {
        if (v1 != 123) {
            v2 = (void *)a2 + 0x16958;
            r14 = (void *)a2 + 0x169d0;
            do {
                v3 = v2->f0x1c_32;
                if (v3 == 0) goto continue_b40;
                v4 = r14;
                v5 = (uint64_t)v3 * 120;
                do {
                    *(uint32_u *)(v4 - 12) = 0;
                    v6 = v4 - 8;
                    v7 = *(ptr_u *)v6;
                    if (v4 != v7 && v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                    *(uint32_u *)(v4 - 16) = 3;
                    *(uint64_u *)v6 = 0;
                    v4 = v4 + 120;
                    v5 = v5 - 120;
                } while (v5 != 0);
            continue_b40:
                v8 = *(ptr_u *)&local_90[8];
                v2->f0x18_64 = 6;
                v2 = (void *)v2 + 752;
                r14 = r14 + 752;
            } while ((uint64_t)v2 != (uint64_t)a2 + (uint64_t)v1 * 752 + 8);
            a2 = v8;
        }
    } else {
        v9 = v1 * 752;
        do {
            v10 = (uint64_t)a2 + 8 + v9;
            *(uint16_u *)v10 = 0;
            *(uint8_t *)(v10 + 2) = 0;
            *(uint128_u *)(v10 + 4) = 0;
            *(uint64_u *)(v10 + 24) = 6;
            v9 = v9 + 752;
        } while (v9 != 0x16950);
    }
    a2->f0x4_32 = 123;
    v11 = a1->f0x14c_32;
    *(uint64_u *)&local_7c[4] = a1->f0x898_64;
    if (v11 != 0) {
        v12 = a1->f0x150_64;
        r14 = (void *)a1->f0x8a0_64;
        v13 = v12;
        v14 = v12;
        do {
            v15 = (uint32_t)((v12 - v13) >> 5);
            if (v15 > 122) break;
            v16 = v15 & 0x7f;
            v17 = (void *)a2 + 8 + v16 * 752;
            sub_1455b4640(v17);
            v18 = sub_1455c1940(a1->f0x260_32);
            sub_1455b46b0(v17, *(uint32_u *)(r14 + (v16 << 2) + 8), (uint8_t)v18);
            v13 = a1->f0x150_64;
            v14 = v14 + 32;
            v12 = v12 + 32;
        } while (v14 != ((uint64_t)a1->f0x14c_32 << 5) + v13);
    }
    v19 = a1->f0x594_32;
    if (v19 != 0) {
        v20 = (void *)(a1->f0x598_64 + 88);
        v21 = (uint64_t)v19 * 120;
        do {
            *(uint32_u *)(v20 - 12) = 0;
            v22 = v20 - 8;
            v23 = *(ptr_u *)v22;
            if (v20 != v23 && v23 != NULL) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v20 - 16) = 3;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 120;
            v21 = v21 - 120;
        } while (v21 != 0);
    }
    a1->f0x594_32 = 0;
    if (a1->f0x554_32 == 0) {
        return;
    }
    v24 = a1->f0x8_64;
    *(uint64_u *)&local_7c[4] = *(uint64_u *)&local_7c[4] + 8;
    *(uint64_u *)&local_90[8] = *(uint64_u *)&local_90[8] + 8;
    *(ptr_u *)&local_7c[12] = (void *)a1 + 1424;
    v25 = (void *)a1->f0x558_64;
    v26 = v25;
    do {
        *(uint16_u *)&local_90[4] = 0;
        r14 = (void *)(((uint64_t)r14 & 0xffffffffffffff00) | (*(uint8_t *)&local_90[6] & 0xfc));
        if (a1->f0x14c_32 == 0) {
            local_94 = 0;
            v27 = 0.0f;
        } else {
            v28 = (void *)a1->f0x150_64;
            local_94 = 0;
            v29 = v28;
            v30 = 0.0f;
            v31 = 0;
            v32 = v28;
            v33 = 0.0f;
            for (;;) {
                v34 = (uint32_t)(((uint64_t)v28 - (uint64_t)v29) >> 5);
                if (v34 > 122) {
                    v27 = v33;
                    break;
                }
                v35 = v34 & 0x7f;
                v36 = *(uint64_u *)(*(uint64_u *)&local_7c[4] + (v35 << 6) + 8);
                v37 = (void *)(v36 + (((((uint64_t)v25 - (uint64_t)v26) >> 3) & 0xffffffff) << 3));
                if (*(uint8_t *)(v37 + 4) != 0) {
                    v38 = 0.0f;
                } else {
                    v38 = *(float_u *)v37;
                }
                v39 = *(uint8_t *)(v37 + 6) & 2;
                v40 = v39 >> 1;
                if (!(v38 > v30)) {
                    v41 = (v39 == 0) | (uint8_t)v31;
                    v42 = 1;
                } else {
                    v41 = ((uint8_t)v31 & 1) != v40;
                    v42 = (v39 == 0) | (uint8_t)v31;
                }
                if ((v41 & v42) != 0) {
                    v43 = v31;
                } else {
                    local_94 = *(uint32_u *)*(uint64_u *)v32;
                    v43 = ((uint64_t)(uint32_t)((v36 & 0xffffffffffffff00) | v39) & 0xffffffffffffff00) | v40;
                    v30 = v38;
                    r14 = (void *)(((uint64_t)r14 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)r14 & 0xfd) | v39));
                }
                v27 = v33 + v38;
                sub_1454fe360((uint64_t)v35 * 752 + *(uint64_u *)&local_90[8], *(uint64_u *)v25, v37, *(uint64_u *)v32, *(uint64_u *)(v32 + 8), *(uint8_t *)((v24 & 0xfffffffffffffff0) + 48) == 3);
                v29 = (void *)a1->f0x150_64;
                v32 = v32 + 32;
                if ((uint64_t)v32 == ((uint64_t)a1->f0x14c_32 << 5) + (uint64_t)v29) break;
                v28 = v28 + 32;
                v31 = v43;
                v33 = v27;
            }
        }
        v44 = local_94;
        *(float_u *)local_90 = v27;
        *(uint8_t *)&local_90[6] = (uint8_t)(uint64_t)r14;
        v45 = *(ptr_u *)&local_7c[12];
        *(uint32_u *)local_7c = v44;
        sub_142b7e2f0(v45, *(uint64_u *)v25, local_90, local_7c);
        v26 = (void *)a1->f0x558_64;
        v25 = v25 + 8;
    } while ((uint64_t)v25 != (uint64_t)v26 + ((uint64_t)a1->f0x554_32 << 3));
    return;
}
