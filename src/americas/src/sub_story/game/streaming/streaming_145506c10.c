#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

void *sub_145506c10(uint32_t a1)
{
    uint32_t v1, v4, v5, v7, v8, v11, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24, v27, v29, v30,
        v31;
    void *v2, *v9, *v12, *v25, *v28;
    bool v3, v21;
    uint128_t v6, v10, v26;
    uint64_t v17;
    uint32_t local_14;

    sub_14125b4a0(&local_14, a1);
    v1 = *(uint32_u *)&g_1487651e8;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = v1 == 0;
    if (!v3) {
        v4 = local_14;
        v5 = v1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 2192;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + ((v14 << 7) + ((uint64_t)v14 << 3))) != v4) goto continue_145506c94;
                    v15 = (v8 << 4) | v14;
                    v16 = v14 & 0xf;
                    v17 = v15 != -1 ? (v16 << 7) + ((uint64_t)v16 << 3) + ((uint64_t)(v15 >> 4) * 2192 + (uint64_t)v2) + 16 : 0;
                    if (v15 == -1) goto break_b7;
                    return (void *)(v17 + 8);
                continue_145506c94:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    if (v3) {
        v19 = 0xffffffff;
        v20 = v19 & 0xf;
        v21 = v19 == -1;
        return (void *)(v21 ? 0 : (v21 ? 0 : (v20 << 7) + ((uint64_t)v20 << 3) + ((uint64_t)v2 + (uint64_t)(v19 >> 4) * 2192) + 16) + 8);
    }
    v22 = v1 - 1;
    v23 = 0x1c9be8d;
    for (;;) {
        v24 = v23 & v22;
        v25 = v2 + (uint64_t)v24 * 2192;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, u128(0x5555555555555555, 0x5555555555555555)));
        if (v27 != 0) {
            v28 = v25 + 16;
            v29 = (uint16_t)v27;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v28 + ((v30 << 7) + ((uint64_t)v30 << 3))) == 0xe4df46d5) {
                    v19 = v30 | (v24 << 4);
                    v20 = v19 & 0xf;
                    v21 = v19 == -1;
                    return (void *)(v21 ? 0 : (v21 ? 0 : (v20 << 7) + ((uint64_t)v20 << 3) + ((uint64_t)v2 + (uint64_t)(v19 >> 4) * 2192) + 16) + 8);
                }
                v31 = (v29 - 1) & v29;
                v29 = v31;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            v19 = 0xffffffff;
            break;
        }
        v23 = v24 + 1;
    }
    v20 = v19 & 0xf;
    v21 = v19 == -1;
    return (void *)(v21 ? 0 : (v21 ? 0 : (v20 << 7) + ((uint64_t)v20 << 3) + ((uint64_t)v2 + (uint64_t)(v19 >> 4) * 2192) + 16) + 8);
}
