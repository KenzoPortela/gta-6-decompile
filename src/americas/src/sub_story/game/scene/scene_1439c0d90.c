#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1439c0d90(struct s_1439c0d90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    void *v2, *v12;
    uint8_t v7;
    uint128_t v13;
    uint64_t v20, v21;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a1 + 0x2e00;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = a1->f0x2df0_32;
    if (v8 == 0) {
        __trap("bp");
    }
    v9 = v8 - 1;
    v10 = v6;
    for (;;) {
        v11 = v10 & v9;
        v12 = v2 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a2) goto continue_1439c0e99;
                v17 = v8 << 4;
                v18 = v16 | (v11 << 4);
                if (v18 == v17) {
                    v19 = v17;
                    v20 = v19 >> 4;
                    v21 = v19 & 0xf;
                    *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 20) = v1;
                    return;
                }
                v22 = v18;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) {
                        v19 = v22;
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 20) = v1;
                        return;
                    }
                    v23 = v22 + 1;
                    v22 = v23;
                } while (v17 != v22);
                v19 = v17;
                v20 = v19 >> 4;
                v21 = v19 & 0xf;
                *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 20) = v1;
                return;
            continue_1439c0e99:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v25 == 0) goto continue_1439c0f73;
        v26 = a1->f0x2df4_32;
        if (v26 == v8 * 1392 / 100) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v8 << 4;
        v29 = (v11 << 4) | v27;
        *(uint8_t *)(v12 + v27) = v7;
        a1->f0x2df4_32 = v26 + 1;
        if (v29 == v28) {
            v30 = v28;
            v21 = v30 & 0xf;
            v20 = v30 >> 4;
            *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 16) = a2;
            break;
        }
        v31 = v29;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) goto continue_1439c0f7b;
            v32 = v31;
            v21 = v32 & 0xf;
            v20 = v32 >> 4;
            *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 16) = a2;
            *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 20) = v1;
            return;
        continue_1439c0f7b:
            v33 = v31 + 1;
            v31 = v33;
        } while (v28 != v31);
        v34 = v28;
        v21 = v34 & 0xf;
        v20 = v34 >> 4;
        *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 16) = a2;
        break;
    continue_1439c0f73:
        v10 = v11 + 1;
    }
    *(uint32_u *)(v2 + v20 * 144 + (v21 << 3) + 20) = v1;
    return;
}
