#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14061bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_14061bdb0(void *a1, void *a2)
{
    void *v1, *v4, *v9, *v12, *v16;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v18;
    uint64_t v3;
    uint128_t v6, v10, v17;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a1 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        local_28 = *(uint128_u *)(a1 + 8);
        sub_145258940(&local_28, &local_30);
        v2 = *(uint32_u *)&g_14a922c08;
        if (v2 == 0) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v3 = local_30;
        v4 = *(ptr_u *)&g_14a922c10;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = (uint32_t)v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) != v3) goto continue_14061be8e;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        *(uint128_t *)a2 = 0;
                        return;
                    }
                    v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v16 == NULL) {
                        *(uint128_t *)a2 = 0;
                        return;
                    }
                    v17 = *(uint128_t *)(v16 + 48);
                    *(uint128_t *)a2 = v17;
                    return;
                continue_14061be8e:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        *(uint128_t *)a2 = 0;
        return;
    }
    v17 = *(uint128_t *)v1;
    *(uint128_t *)a2 = v17;
    return;
}
