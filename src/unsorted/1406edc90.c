#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406edc90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145250ed0.h"
#include "unsorted/145386ce0.h"
#include "unsorted/145476f20.h"
#include "unsorted/1454770a0.h"
#include "unsorted/145ba9bc0.h"

void sub_1406edc90(struct s_1406edc90_0 *a1, struct s_1406edc90_1 *a2)
{
    struct s_1406edc90_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v13, v14, v17, v18, v19, v20, v21, v22;
    uint64_t v3, v23, v26;
    struct s_1406edc90_33 *v4;
    void *v8, *v9, *v10, *v15, *v24, *v25;
    uint128_t v12, v16;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_1406edc90_32 *)sub_140468ae0(a1, 0x978a90cc);
    v2 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e48be8, a1, a2);
    v3 = sub_145386ce0(*(uint64_u *)&g_149e48c08, a1, a2);
    v4 = *(ptr_u *)&g_149e48c10;
    if (*(uint8_t *)v3 == 1) {
        if (*(uint8_t *)sub_145386ce0(v4, a1, a2) != 1) {
            v5 = 0;
        } else if (*(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e48c18, a1, a2) != 1) {
            v5 = 2;
        } else {
            a2->f0xc_32 = v1->f0x4_32;
            v5 = 2;
        }
    } else {
        v5 = 0;
    }
    if (*(uint8_t *)sub_145386ce0(v4, a1, a2) != 1) {
        sub_1406edf20(a2, v2, v5);
        return;
    }
    v6 = a2->f0x1c_32;
    if (v6 != 0) {
        v7 = a1->f0x38_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (void *)a1->f0x40_64;
            v10 = v8;
            for (;;) {
                v11 = *(uint32_u *)v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & (v7 - 1);
                    v15 = v9 + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (v19 << 4)) != v11) goto continue_1406ede50;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) goto break_b18;
                            if (*(uint32_u *)(*(uint64_u *)(v9 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24) + 4) != 0xd418625e) goto break_b18;
                            if (v4->f0x8_32 == 0x8451f94f) {
                                sub_1406edf20(a2, v2, v5);
                                return;
                            }
                            sub_145ba9bc0((void *)a1 + 88, v4, a2->f0x0_32);
                            sub_1406edf20(a2, v2, v5);
                            return;
                        continue_1406ede50:
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            break_b18:
                v10 = v10 + 4;
                if ((uint64_t)v10 == (uint64_t)v8 + ((uint64_t)v6 << 2)) break;
            }
        }
    }
    *(ptr_u *)&local_78[8] = local_68;
    *(uint64_u *)local_78 = 1;
    *(uint64_u *)&local_68[24] = 0x100000097b88825;
    v22 = a2->f0x3c_32;
    if (v22 != a2->f0x38_32) {
        v23 = v22;
    } else {
        sub_1454770a0((void *)a2 + 56, (v22 > 1 ? v22 >> 1 : 1) + v22);
        v23 = a2->f0x3c_32;
    }
    v24 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v23 + 1;
    if (v24 != NULL) {
        v25 = v24 + (uint64_t)(uint32_t)v23 * 48;
        *(ptr_u *)(v25 + 8) = v25 + 16;
        *(uint64_u *)v25 = 1;
        sub_145476f20(v25, local_78);
        *(uint64_u *)(v25 + 40) = *(uint64_u *)&local_68[24];
    }
    v26 = *(uint64_u *)&local_78[8];
    *(uint32_u *)&local_78[4] = 0;
    if (((v26 == 0) | ((uint64_t)local_68 == v26)) == 0) {
        sub_144d9c130(v26);
    }
    sub_1406edf20(a2, v2, v5);
    return;
}
