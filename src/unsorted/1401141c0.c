#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401141c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14399b840.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145d9a820.h"

int32_t sub_1401141c0(struct s_1401141c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v16, v17, v19, v25;
    void *v3, *v7, *v15, *v18, *v21;
    uint128_t v4, v8;
    uint64_t v20, v22, v26;
    int32_t v23, v24;
    uint128_t local_78;
    uint128_t local_68;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = 2;
    } else {
        v3 = (void *)a1->f0x1e8_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 6928;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 432) != a2) goto continue_14011425a;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        v2 = 2;
                        goto break_b10;
                    }
                    local_68 = *(uint128_t *)a5;
                    v2 = (uint32_t)sub_14399b840(v3 + (uint64_t)(v12 >> 4) * 6928 + (uint64_t)(v11 & 0xf) * 432 + 20, a3, &local_68);
                    goto break_b10;
                continue_14011425a:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 2;
                break;
            }
            v5 = v6 + 1;
        }
    }
break_b10:
    if (((a4 ^ 1) | (v2 == 0)) != 0) {
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v14 = a1->f0x1f0_32;
    v15 = (void *)a1->f0x1f8_64;
    v16 = v14 << 4;
    if (v16 == 0) {
        v17 = 0;
        v18 = (void *)a5;
    } else {
        v18 = (void *)a5;
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 912 + (v17 & 0xf)))) break;
            v19 = v17 + 1;
            if (v16 == v19) {
                v17 = v16;
                break;
            }
            v17 = v19;
        }
    }
    v20 = (uint64_t)(v17 >> 4) * 912 + (v17 & 0xf) * 56;
    if (v20 == (uint64_t)(v14 & 0xfffffff) * 912) {
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v21 = v15 + (v20 + 16);
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v18)) & 7) != 0) {
            local_78 = *(uint128_t *)v18;
            v22 = sub_145d9a820(*(uint32_u *)(v21 + 8), &local_78);
            v18 = (void *)a5;
            if ((uint8_t)v22 == 0) goto L_b21;
        }
        v23 = *(uint32_u *)(v21 + ((int64_t)(int32_t)a3 << 2) + 24);
        v24 = (int32_t)v2 >= v23 ? (uint32_t)v23 : v2;
        if (v24 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_14a945300);
            return v2;
        }
        v2 = v24;
    L_b21:
        if (v17 == v16) {
            v25 = v16;
            goto continue_b29;
        }
        v25 = v17 + 1;
        for (;;) {
            if (v25 >= v16) {
                if (v25 == v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v25 >> 4) * 912 + (v25 & 0xf)))) goto continue_b29;
            v25 = v25 + 1;
        }
        v25 = v16;
    continue_b29:
        v26 = (uint64_t)(v25 & 0xf) * 56 + ((uint64_t)(v25 >> 4) * 912 + (uint64_t)v15);
        v21 = (void *)(v26 + 16);
        v17 = v25;
    } while (v26 != (uint64_t)(a1->f0x1f0_32 & 0xfffffff) * 912 + a1->f0x1f8_64);
    sub_144d9dab0(&g_14a945300);
    return v2;
}
