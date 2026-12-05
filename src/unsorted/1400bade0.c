#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bade0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1400bade0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v17, v27, v28;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_14876fc60;
    v2 = *(uint32_u *)&g_14876fc58;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14876fc60 = v5;
    *(uint32_u *)&g_14876fc58 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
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
            v10 = *(ptr_u *)&g_14876fc60;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14876fc58 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 272;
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
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + (v24 << 4);
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            v26 = (void *)(v11 + 8);
            v27 = *(uint64_u *)v26;
            *(uint64_u *)v26 = 0;
            *(uint64_u *)(v25 + 24) = v27;
            *(uint8_t *)v9 = 128;
            v28 = *(uint64_u *)v26;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
