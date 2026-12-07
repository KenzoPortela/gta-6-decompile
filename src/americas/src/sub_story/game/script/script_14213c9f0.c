#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14213c9f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/peds/peds_1454bfc10.h"

int8_t sub_14213c9f0(void *a1)
{
    uint128_t v1, v6, v10;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v17;
    uint64_t v3;
    void *v4, *v9, *v12;
    struct s_14213c9f0_32 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_145258940(&local_28, &local_48);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 != 0) {
        v3 = local_48;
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
                    if (*(uint64_u *)(v12 + (v14 << 4)) != v3) goto continue_14213cad6;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b8;
                    v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v16 == NULL) goto break_b8;
                    if ((v16->f0x24_8 & 1) != 0) goto break_b8;
                    return 1;
                continue_14213cad6:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b8:
    local_38 = v1;
    sub_145258940(&local_38, &local_40);
    return sub_1454bfc10(local_40);
}
