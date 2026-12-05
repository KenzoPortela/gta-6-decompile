#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053a1f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1450c0820.h"
#include "unsorted/145503b80.h"

void sub_14053a1f0(struct s_14053a1f0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27;
    uint32_t v2, v3, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v12, v13, v14, v17, v24;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = a1->f0x0_32 - 1;
            v17 = (v15 >> 7) & v16;
            v18 = v10 + v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v16;
                    v18 = v10 + v17 * 400;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            v25 = (void *)(v11 + 8);
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v26 = v18 + v24 * 24;
            v27 = v26 + 24;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v11;
            *(uint32_u *)v27 = 0x80000000;
            sub_1450c0820(v27, v25);
            *(uint64_u *)(v26 + 28) = *(uint64_u *)(v11 + 12);
            *(uint32_u *)(v26 + 36) = *(uint32_u *)(v11 + 20);
            *(uint8_t *)v9 = 128;
            sub_144e3af50(v25);
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
