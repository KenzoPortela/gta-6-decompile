#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f745d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

int32_t sub_142f745d0(uint32_t a1, uint32_t a2)
{
    struct s_142f745d0_32 *v1;
    uint32_t v2, v9, v10, v11, v12, v16, v18, v19, v22, v24, v25, v26, v27;
    uint16_t v3;
    struct s_142f745d0_33 *v4, *v6;
    uint64_t v5, v7, v15;
    void *v8, *v13, *v14, *v20, *v23;
    uint128_t v17, v21;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x40_16;
        if (v3 == 0) {
            return 0xffffffff;
        }
        v4 = (struct s_142f745d0_33 *)v1->f0x38_64;
        v5 = v3;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a1 ? v7 : ~v7 + v5;
            v6 = (struct s_142f745d0_33 *)(v9 < a1 ? (uint64_t)v8 + 24 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != a1) {
            return 0xffffffff;
        }
        v10 = v6->f0xc_32;
        if (v10 == 0) {
            return 0xffffffff;
        }
        v11 = v1->f0x20_32;
        v12 = v11 - 1;
        if (v11 == 0) {
            return 0xffffffff;
        }
        v13 = (void *)v6->f0x10_64;
        v14 = (void *)v1->f0x28_64;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(v13 + (v15 << 2));
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = v14 + (uint64_t)v19 * 912;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v23 + (uint64_t)v25 * 56) != v16) goto continue_142f746b5;
                        v26 = (v19 << 4) | v25;
                        if (v26 == -1 || *(uint32_u *)(v14 + (uint64_t)(v26 >> 4) * 912 + (uint64_t)(v25 & 0xf) * 56 + 44) != a2) goto break_142f746f1;
                        return v16;
                    continue_142f746b5:
                        v27 = (v24 - 1) & v24;
                        v24 = v27;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        break_142f746f1:
            v15 = v15 + 1;
        } while (v15 != v10);
        v2 = 0xffffffff;
    }
    return v2;
}
