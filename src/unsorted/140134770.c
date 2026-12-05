#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140134770.h"
#include "unsorted/145037ab0.h"
#include "unsorted/1455be030.h"

void *sub_140134770(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v9, v10;
    uint32_t v4, v6, v8, v11, v14, v15, v18, v19, v20, v21, v22, v23;
    bool v7;
    void *v12, *v16;
    uint128_t v13, v17;

    v1 = ((uint32_t)sub_145037ab0() & 0x3f) << 6;
    v2 = sub_145037ab0();
    v3 = v1 + (uint64_t)g_14856f200;
    v4 = *(uint32_u *)v3;
    if (v4 != (uint32_t)v2 + 1) {
        v5 = v4;
        for (;;) {
            if ((int32_t)v5 > 0) goto continue_1401347b5;
            v6 = *(uint32_u *)v3;
            v7 = (uint32_t)v5 == v6;
            *(uint32_u *)v3 = v7 ? (uint32_t)(v5 - 1) : v6;
            if (v7) break;
        continue_1401347b5:
            pause();
            v5 = *(uint32_u *)v3;
        }
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    v8 = *(uint32_u *)&g_14856f1a0;
    if (v8 == 0) {
        return NULL;
    }
    v9 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v11 = (v10 >> 33) ^ v10;
    v12 = *(ptr_u *)&g_14856f1a8;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & (v8 - 1);
        v16 = v12 + (uint64_t)v15 * 272;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint64_u *)(v16 + 16 + (v20 << 4)) != a1) goto continue_14013485b;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return NULL;
                }
                v22 = *(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                sub_1455be030(*(uint64_u *)&g_14856f1c0, v22);
                if (a2 != NULL) {
                    *(uint64_u *)a2 = (int64_t)(int32_t)v22 * 48 + *(uint64_u *)&g_148570210;
                }
                if ((*(uint32_u *)(*(uint64_u *)&g_14856f1d0 + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1) {
                    return *(ptr_u *)(*(uint64_u *)&g_148570220 + ((int64_t)(int32_t)v22 << 3));
                }
                return NULL;
            continue_14013485b:
                v23 = (v19 - 1) & v19;
                v19 = v23;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
            return NULL;
        }
        v14 = v15 + 1;
    }
}
