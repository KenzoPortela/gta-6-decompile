#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432ee8d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"

void *sub_1432ee8d0(struct s_1432ee8d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v27;
    void *v2, *v7, *v10, *v26;
    uint128_t v4, v8;
    uint64_t v14, v16, v17, v24;
    int64_t v18, v19, v20;
    int32_t v21, v25;
    struct s_1432ee8d0_32 *v23;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)a1->f0x28_64;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 5)) != a2) goto continue_1432ee936;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (void *)a1->f0x28_64;
                }
                v14 = ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528);
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return (void *)a1->f0x28_64;
                }
                if (v15 != 1) {
                    v16 = *(uint64_u *)a3;
                    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                    v18 = (uint32_t)v17 & 0x7fffffff;
                    v19 = *(int32_u *)(v14 + 40);
                    v20 = v18 / v19;
                    if ((int32_t)v20 != v20) __trap("de");
                    v21 = v18 % v19;
                    *(uint64_u *)a3 = v17;
                    v22 = 0;
                    v23 = *(ptr_u *)(v14 + 32);
                    v24 = v15;
                    for (;;) {
                        v25 = v22 + v23->f0x8_32;
                        if (v25 <= v21) goto continue_1432ee9cd;
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            return v26;
                        }
                        return (void *)a1->f0x28_64;
                    continue_1432ee9cd:
                        if (v24 == 1) {
                            return (void *)a1->f0x28_64;
                        }
                        v22 = v25;
                        v23 = (void *)v23 + 16;
                        v24 = v24 - 1;
                    }
                }
                v23 = *(ptr_u *)(v14 + 32);
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    return v26;
                }
                return (void *)a1->f0x28_64;
            continue_1432ee936:
                v27 = (v11 - 1) & v11;
                v11 = v27;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (void *)a1->f0x28_64;
}
