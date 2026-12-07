#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"

void *sub_141b36c20(uint32_t a1)
{
    struct s_141b36c20_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v17, v18, v19;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v16;

    v1 = *(ptr_u *)&g_14a94b7a8;
    v2 = v1->f0x148_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x150_64;
    } else {
        v3 = (void *)v1->f0x150_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 5904;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 368) != a1) goto continue_141b36c95;
                    v14 = v13 | (v7 << 4);
                    if (__builtin_expect(!!(v14 == -1), 1)) {
                        v15 = v2 << 4;
                        v16 = (v15 & 0xf) * 368 + (uint64_t)(v15 >> 4) * 5904;
                        return (void *)(v16 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v16 + 24 : 0);
                    }
                    v17 = v2 << 4;
                    if (v14 == v17) {
                        v15 = v14;
                        v16 = (v15 & 0xf) * 368 + (uint64_t)(v15 >> 4) * 5904;
                        return (void *)(v16 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v16 + 24 : 0);
                    }
                    v15 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 5904 + (v15 & 0xf)))) {
                            v16 = (v15 & 0xf) * 368 + (uint64_t)(v15 >> 4) * 5904;
                            return (void *)(v16 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v16 + 24 : 0);
                        }
                        v18 = v15 + 1;
                        v15 = v18;
                    } while (v17 != v15);
                    v15 = v17;
                    v16 = (v15 & 0xf) * 368 + (uint64_t)(v15 >> 4) * 5904;
                    return (void *)(v16 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v16 + 24 : 0);
                continue_141b36c95:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
    v15 = v2 << 4;
    v16 = (v15 & 0xf) * 368 + (uint64_t)(v15 >> 4) * 5904;
    return (void *)(v16 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v16 + 24 : 0);
}
