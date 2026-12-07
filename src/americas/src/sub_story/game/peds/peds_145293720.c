#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145293720.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"

void *sub_145293720(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v18, v19, v20;
    struct s_145293720_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v17;
    uint32_t local_14;

    sub_140469a20(a1, &local_14, a2);
    v1 = local_14;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_148d47538;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = (void *)v2->f0x28_64;
        } else {
            v4 = (void *)v2->f0x28_64;
            v5 = v3 - 1;
            v6 = (uint8_t)v1 & 0x7f;
            v7 = v1 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 56) != v1) goto continue_1452937af;
                        v15 = v14 | (v8 << 4);
                        if (v15 == -1) {
                            v16 = v3 << 4;
                            v17 = (v16 & 0xf) * 56 + (uint64_t)(v16 >> 4) * 912;
                            return (void *)(v17 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v17 + 24 : 0);
                        }
                        v18 = v3 << 4;
                        if (__builtin_expect(!!(v15 == v18), 1)) {
                            v16 = v15;
                            v17 = (v16 & 0xf) * 56 + (uint64_t)(v16 >> 4) * 912;
                            return (void *)(v17 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v17 + 24 : 0);
                        }
                        v16 = v15;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 912 + (v16 & 0xf)))) {
                                v17 = (v16 & 0xf) * 56 + (uint64_t)(v16 >> 4) * 912;
                                return (void *)(v17 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v17 + 24 : 0);
                            }
                            v19 = v16 + 1;
                            v16 = v19;
                        } while (v18 != v16);
                        v16 = v18;
                        v17 = (v16 & 0xf) * 56 + (uint64_t)(v16 >> 4) * 912;
                        return (void *)(v17 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v17 + 24 : 0);
                    continue_1452937af:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
        v16 = v3 << 4;
        v17 = (v16 & 0xf) * 56 + (uint64_t)(v16 >> 4) * 912;
        return (void *)(v17 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v17 + 24 : 0);
    }
    return NULL;
}
