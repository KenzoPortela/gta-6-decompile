#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007340.h"
#include "unsorted/140007380.h"
#include "unsorted/1400076c0.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"

void *sub_140005d90(struct s_140005d90_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v2, *v4, *v8, *v20, *v22, *v29, *v31;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v14, v16, v18, v19, v25, v27, v28;
    uint128_t v5, v9;
    uint64_t v15, v21, v30;
    bool v17, v26;
    struct s_140005d90_34 *v23;
    struct s_140005d90_33 *v24;
    struct s_140005d90_32 *v32;
    uint64_t local_38;

    v1 = (void *)a1 + (int64_t)a3 * 24;
    v2 = v1 + 32;
    v3 = *(uint32_u *)(v1 + 40);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 48);
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 1296;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 80) != a2) goto continue_140005e0f;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    return (void *)((v13 != -1 ? (v12 & 0xf) * 80 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 1296) + 16 : 0) + 16);
                continue_140005e0f:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v15 = *(uint32_u *)v2;
    if (*(uint8_t *)&g_146d7a564 == 0) {
        for (;;) {
            v16 = *(uint32_u *)v2;
            v17 = (uint32_t)v15 == v16;
            *(uint32_u *)v2 = v17 ? (uint32_t)(v15 - 1) : v16;
            if ((uint32_t)v15 != v16) {
                v15 = v17 ? v15 : (uint64_t)v16;
            } else {
                break;
            }
        }
        sub_142ba2480(&local_38, (void *)a1 + 192);
        for (;;) {
            v18 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v18 == 0 ? 0xffffffff : v18;
            if (-v18 == 0) break;
            pause();
        }
        v19 = a1->f0x9c_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0xa0_64;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = (struct s_140005d90_34 *)sub_140007340(*(uint64_u *)v22, *(uint32_u *)(v22 + 12));
                if (v23 == NULL) goto continue_b30;
                v24 = (struct s_140005d90_33 *)sub_140007380(v2, a2, v23->f0x8_32, v23->f0x10_64);
                if (v24 == NULL) goto continue_b30;
                sub_142363360(local_38);
                if ((v24->f0x3d_8 & 2) != 0) {
                    *(uint32_u *)v2 = 1;
                    return (void *)v24;
                }
                v24->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 0);
                v24->f0x3d_8 = v24->f0x3d_8 | 2;
                *(uint32_u *)v2 = 1;
                return (void *)v24;
            continue_b30:
                v21 = v21 + 40;
            } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 5) != v21);
        }
        sub_142363360(local_38);
        v24 = NULL;
    } else {
        for (;;) {
            v25 = *(uint32_u *)v2;
            v26 = (uint32_t)v15 == v25;
            *(uint32_u *)v2 = v26 ? (uint32_t)(v15 - 1) : v25;
            if ((uint32_t)v15 != v25) {
                v15 = v26 ? v15 : (uint64_t)v25;
            } else {
                break;
            }
        }
        sub_142ba2480(&local_38, (void *)a1 + 192);
        for (;;) {
            v27 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v27 == 0 ? 0xffffffff : v27;
            if (-v27 == 0) break;
            pause();
        }
        v28 = a1->f0x9c_32;
        if (v28 == 0) {
            v24 = NULL;
        } else {
            v29 = (void *)a1->f0xa0_64;
            v30 = 0;
            do {
                v31 = v29 + v30;
                v32 = (struct s_140005d90_32 *)sub_140007340(*(uint64_u *)v31, *(uint32_u *)(v31 + 12));
                if (v32 == NULL) goto continue_b23;
                v24 = (struct s_140005d90_33 *)sub_140007380(v2, a2, v32->f0x8_32, v32->f0x10_64);
                if (v24 == NULL) goto continue_b23;
                if ((v24->f0x3d_8 & 2) != 0) {
                    sub_142363360(local_38);
                    *(uint32_u *)v2 = 1;
                    return (void *)v24;
                }
                v24->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 0);
                v24->f0x3d_8 = v24->f0x3d_8 | 2;
                sub_142363360(local_38);
                *(uint32_u *)v2 = 1;
                return (void *)v24;
            continue_b23:
                v30 = v30 + 40;
            } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 5) != v30);
            v24 = NULL;
        }
        sub_142363360(local_38);
    }
    *(uint32_u *)v2 = 1;
    return (void *)v24;
}
