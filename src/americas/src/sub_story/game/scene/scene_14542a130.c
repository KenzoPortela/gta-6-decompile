#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542a130.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"

void *sub_14542a130(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17, v19, v20, v21;
    void *v2, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v18;

    v1 = *(uint32_u *)&g_14a952330;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14a952338;
    } else {
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = *(ptr_u *)&g_14a952338;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 1808;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 112) != a1) goto continue_14542a231;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v17 = v1 << 4;
                        v18 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
                        return (void *)(v18 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v18 + 20 : 0);
                    }
                    v19 = v1 << 4;
                    if (__builtin_expect(!!(v16 == v19), 1)) {
                        v17 = v16;
                        v18 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
                        return (void *)(v18 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v18 + 20 : 0);
                    }
                    v17 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 1808 + (v17 & 0xf)))) {
                            v18 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
                            return (void *)(v18 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v18 + 20 : 0);
                        }
                        v20 = v17 + 1;
                        v17 = v20;
                    } while (v19 != v17);
                    v17 = v19;
                    v18 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
                    return (void *)(v18 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v18 + 20 : 0);
                continue_14542a231:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
    v17 = v1 << 4;
    v18 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
    return (void *)(v18 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v18 + 20 : 0);
}
