#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036cd20.h"
#include "unsorted/140003340.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/1407aa590.h"
#include "unsorted/1443703b0.h"
#include "unsorted/1443703d0.h"

uint64_t sub_14036cd20(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v21, v22, v23;
    void *v2, *v8, *v10, *v18;
    uint64_t v6, v7, v14, v15, v17, v24;
    struct s_1401ef860_0 *v16;
    struct s_14036d120_1 *v19;
    struct s_14036d050_0 *v20;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint32_u *)a4;
    v2 = a4 + 16;
    local_68 = a3;
    local_70 = (uint64_t)a2;
    local_80 = (uint64_t)a4;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3344;
    v7 = (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf) * 208;
    if (v7 == v6) {
        return v6;
    }
    local_90 = v3;
    local_88 = (uint64_t)v2;
    local_78 = (uint64_t)a1;
    v6 = v7 + 16;
    do {
        v8 = v2 + v6;
        v9 = *(uint32_u *)(v8 + 16);
        v10 = *(ptr_u *)(v8 + 32);
        local_8c = v4;
        v11 = v9 << 4;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                v13 = v12 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v12 = v13;
            }
        }
        v14 = (uint64_t)v11 * 5;
        v15 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2);
        if (v15 != v14) {
            v16 = *(ptr_u *)(local_88 + v6);
            v17 = v15 + 16;
            do {
                v18 = v10 + v17;
                sub_1443703b0(local_60, *(uint32_u *)v18, v16);
                v19 = (struct s_14036d120_1 *)sub_1407aa840(local_70, *(uint32_u *)v18, v16, local_68, local_60);
                v20 = (struct s_14036d050_0 *)local_78;
                if (v19 != NULL) {
                    sub_14036d050(v20, v19);
                }
                sub_1443703d0(v20, local_60);
                if (v12 == v11) {
                    v21 = v11;
                    goto continue_b25;
                }
                v21 = v12 + 1;
                for (;;) {
                    if (v21 >= v11) {
                        if (v21 == v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b25;
                    v21 = v21 + 1;
                }
                v21 = v11;
            continue_b25:
                v17 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16;
                v12 = v21;
            } while (v17 != v14 + 16);
        }
        v22 = local_90;
        v23 = local_8c;
        v2 = (void *)local_88;
        if (v23 == v22) {
            v4 = v22;
            goto continue_b34;
        }
        v4 = v23 + 1;
        for (;;) {
            if (v4 >= v22) {
                if (v4 == v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf)))) goto continue_b34;
            v4 = v4 + 1;
        }
        v4 = v22;
    continue_b34:
        v24 = (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf) * 208;
        v6 = v24 + 16;
    } while (v24 != (uint64_t)(*(uint32_u *)local_80 & 0xfffffff) * 3344);
    return v6;
}
