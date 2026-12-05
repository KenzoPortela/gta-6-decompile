#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049fe10.h"
#include "unsorted/140004220.h"
#include "unsorted/1400bf270.h"
#include "unsorted/144f52420.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14506ce90.h"

int32_t sub_14049fe10(struct s_14049fe10_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint16_t v1, v7;
    uint32_t v2, v5, v6, v9, v13, v14, v15, v17, v19;
    struct s_14049fe10_32 *v3, *v8;
    uint64_t v4, v12, v18;
    uint128_t v10, v16;
    struct s_14049fe10_33 *v11;
    float v20;
    void *v21, *v22, *v23;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[36];

    if (((uint64_t)a3 | (uint64_t)a4) == 0) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            return 0;
        }
        v2 = a2 & 0x3fffff;
        v3 = (struct s_14049fe10_32 *)a1->f0x10_64;
        v4 = (uint64_t)v1 - 1;
        do {
            sub_144f52420(v3, local_7c);
            v5 = *(uint32_u *)local_7c & 0x3fffff;
            v6 = v5 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v5) & (v2 != 0x3fffff));
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            v3 = (void *)v3 + 72;
            v4 = v4 - 1;
        } while (v4 != -1);
        return v6;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0xffffffff;
    }
    v7 = a1->f0x18_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_14049fe10_32 *)a1->f0x10_64;
    v9 = a2 & 0x3fffff;
    *(ptr_u *)&local_7c[4] = a3;
    *(ptr_u *)&local_7c[12] = a4;
    *(ptr_u *)&local_7c[28] = a1;
    local_85 = v9 != 0x3fffff;
    *(ptr_u *)&local_7c[20] = v8;
    v10 = 0;
    v11 = NULL;
    v12 = 0;
    v13 = 0xffffffff;
    do {
        sub_144f52420(v8, &local_80);
        v14 = local_80 & 0x3fffff;
        v15 = v9 == 0x3fffff;
        if ((uint8_t)(v14 == 0x3fffff ? v15 : (uint32_t)((v9 == v14) & local_85)) == 1) {
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v8->f0x10_f32), 0, 32);
            v11 = (struct s_14049fe10_33 *)(uint64_t)((uint32_t)(uint64_t)v11 + 1);
            v13 = v12;
        }
        v12 = v12 + 1;
        v8 = (void *)v8 + 72;
    } while (v7 != v12);
    if ((uint32_t)(uint64_t)v11 == 0) {
        return 0;
    }
    if ((uint32_t)(uint64_t)v11 != 1) {
        v16 = sub_14503ff50(0.0, v10);
        if ((int32_t)v13 < 0) {
            return 0;
        }
        v11 = *(ptr_u *)(*(uint64_u *)&local_7c[28] + 16);
        v17 = 0xffffffff;
        v18 = v13 + 1;
        for (;;) {
            sub_144f52420(v11, &local_84);
            v19 = local_84 & 0x3fffff;
            if ((uint8_t)(v19 == 0x3fffff ? v15 : (uint32_t)((v9 == v19) & local_85)) != 1) goto continue_b28;
            v20 = v11->f0x10_f32;
            v17 = v17 + 1;
            if (v20 >= as_f32((uint32_t)v16)) break;
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) - v20), 0, 32);
        continue_b28:
            if (v18 == 1) {
                return 0;
            }
            v11 = (void *)v11 + 72;
            v18 = v18 - 1;
        }
        v21 = *(ptr_u *)&local_7c[4];
        if (v21 != NULL) {
            *(uint64_u *)v21 = sub_14506ce90(v11, 1);
        }
        v22 = *(ptr_u *)&local_7c[12];
    } else {
        v23 = *(ptr_u *)&local_7c[4];
        v22 = *(ptr_u *)&local_7c[12];
        if (v23 != NULL) {
            *(uint64_u *)v23 = sub_14506ce90(*(uint64_u *)&local_7c[20] + (uint64_t)v13 * 72, 1);
        }
        v17 = 0;
    }
    if (v22 != NULL) {
        *(uint32_u *)v22 = v17;
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
}
