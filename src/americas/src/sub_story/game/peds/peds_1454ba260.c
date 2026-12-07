#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454ba260.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140d20b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1454ba260(struct s_1454ba260_0 *a1)
{
    int32_t v1, v9, v10;
    void *v2, *v11, *v16, *v18, *v20, *v21, *v22, *v27, *v30;
    uint64_t v3, v4, v6, v8, v17;
    struct s_1454ba260_32 *v5, *v7;
    int64_t v12;
    uint32_t v13, v14, v15, v23, v24, v25, v26;
    struct s_1454ba260_33 *v19;
    struct s_1454ba260_34 *v28, *v29;

    v1 = a1->f0x1a18_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x1a10_64;
    v3 = (int64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + (v4 << 3));
        if (((v3 == v4) | (v5 != NULL)) != 1) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v2 + (v6 << 3));
        if (v7 != NULL) {
            v8 = (uint32_t)v6;
            break;
        }
        v6 = v6 + 1;
        if ((uint64_t)v1 == v6) {
            v7 = NULL;
            v8 = v1;
            break;
        }
    }
    if (v5 == NULL) {
        return;
    }
    do {
        if (v7 != NULL) {
            v7 = (struct s_1454ba260_32 *)v7->f0x38_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v9 = a1->f0x1a18_32;
                v10 = v8 + 1;
                if (v10 < v9) {
                    v11 = (void *)a1->f0x1a10_64;
                    v12 = (int64_t)v10 + 1;
                    for (;;) {
                        v7 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                        if (v7 != NULL) break;
                        if (v12 < v9) {
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    }
                    v8 = v12 - 1;
                }
            }
        }
        v13 = v5->f0xc_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = 0;
            v15 = v13;
            do {
                v16 = (void *)v5->f0x10_64;
                v17 = (uint64_t)v14 << 3;
                v18 = v16 + v17;
                v19 = *(ptr_u *)v18;
                if (v19 == NULL) {
                    v20 = v16 + ((uint64_t)v15 << 3);
                    v21 = v18 + 8;
                } else {
                    if ((uint8_t)sub_1454ba460(v19) == 0) {
                        sub_140d20b20(v19);
                        v15 = v5->f0xc_32;
                        goto continue_b21;
                    }
                    VCALL(v19, 0)(v19, 1);
                    v22 = (void *)v5->f0x10_64;
                    v18 = v22 + v17;
                    v20 = v22 + ((uint64_t)v5->f0xc_32 << 3);
                    v21 = v18 + 8;
                }
                memmove(v18, v21, v20 - (uint64_t)v21);
                v23 = v5->f0xc_32 - 1;
                v5->f0xc_32 = v23;
                v14 = v14 - 1;
                v15 = v23;
            continue_b21:
                v24 = v14 + 1;
                v14 = v24;
            } while (v14 < v15);
            if (v15 != 0) goto continue_b23;
        }
        v5->f0xc_32 = 0;
        v25 = a1->f0x1a18_32;
        if (v25 == 0) goto continue_b23;
        v26 = v5->f0x0_32;
        v27 = (void *)(a1->f0x1a10_64 + ((uint64_t)(v26 % v25) << 3));
        v28 = *(ptr_u *)v27;
        if (v28 == NULL) goto continue_b23;
        if (v26 != v28->f0x0_32) {
            for (;;) {
                v29 = (struct s_1454ba260_34 *)v28->f0x38_64;
                if (v29 == NULL) goto continue_b23;
                if (v26 == v29->f0x0_32) {
                    v27 = (void *)v28 + 56;
                    v28 = v29;
                    break;
                }
                v28 = v29;
            }
        }
        *(uint64_u *)v27 = v28->f0x38_64;
        v28->f0xc_32 = 0;
        v30 = (void *)v28->f0x10_64;
        if ((uint64_t)v28 + 24 != (uint64_t)v30 && v30 != NULL) {
            sub_144d9c130(v30);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 64);
        a1->f0x1a20_32 = a1->f0x1a20_32 - 1;
    continue_b23:
        v5 = v7;
    } while (v5 != NULL);
    return;
}

int32_t sub_1454ba460(void *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1 + 332) != 0) {
        return v1;
    }
    if (*(uint8_t *)(a1 + 333) != 1 || (*(uint8_t *)(a1 + 328) & 0x20) != 0) {
        if ((*(uint8_t *)(a1 + 48) & 0x7c) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145311e80(a1 + 32) == 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
