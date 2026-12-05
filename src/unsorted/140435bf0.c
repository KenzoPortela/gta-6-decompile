#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140435bf0.h"
#include "unsorted/14018a690.h"
#include "unsorted/14526b440.h"

int8_t sub_140435bf0(struct s_140435bf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v6, v7, v16;
    void *v2, *v3, *v8;
    struct s_140435bf0_32 *v5;
    uint64_t v9, v10, v17, v19, v20, v23;
    int32_t v11, v14, v18, v21;
    struct s_140435bf0_33 *v12, *v13;
    bool v15, v22;
    uint8_t local_a8[48];

    *(uint32_u *)&local_a8[40] = 8;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = (void *)a1 + 8;
    v6 = 0;
    do {
        if (v5->f0x18_32 != a2) goto continue_b3;
        v7 = v5->f0xc_32;
        if (v7 == 0) goto continue_b3;
        v8 = (void *)v5->f0x10_64;
        v9 = 0;
        while (*(uint32_u *)(v8 + v9 + 120) != a3) {
            v9 = v9 + 176;
            if ((uint64_t)v7 * 176 == v9) goto continue_b3;
        }
        *(ptr_u *)(local_a8 + ((uint64_t)v6 << 3) + 48) = v5;
        v6 = v6 + 1;
    continue_b3:
        v5 = (void *)v5 + 80;
    } while ((uint64_t)v5 != (uint64_t)a1 + (uint64_t)v1 * 80 + 8);
    *(uint32_u *)&local_a8[44] = v6;
    if (v6 == 0) {
        return 0;
    }
    v10 = 0;
    v11 = 0x7fffffff;
    v12 = NULL;
    do {
        v13 = *(ptr_u *)(local_a8 + v10 + 48);
        v14 = v13->f0x46_8 - a4;
        v15 = v14 < v11;
        v12 = v15 ? v13 : v12;
        v10 = v10 + 8;
        v11 = v15 ? v14 : v11;
    } while ((uint64_t)v6 << 3 != v10);
    if (v12 == NULL) {
        return 0;
    }
    v16 = v12->f0xc_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = v12->f0x10_64;
    v18 = 0x7fffffff;
    v19 = 0;
    v20 = (uint64_t)v16 * 176;
    do {
        if (*(uint8_t *)(v17 + 173) == 0 && *(uint32_u *)(v17 + 120) == a3) {
            v21 = *(uint8_t *)(v17 + 168) - v4;
            v22 = v21 < v18;
            v18 = v22 ? v21 : v18;
            v19 = v22 ? v17 : v19;
        }
        v17 = v17 + 176;
        v20 = v20 - 176;
    } while (v20 != 0);
    if (v19 != 0) {
        *(ptr_u *)v3 = v12;
        v23 = sub_14526b440(a1, a3, *(uint8_t *)(v19 + 168));
        *(uint64_u *)v2 = v23;
        return 1;
    }
    return 0;
}
