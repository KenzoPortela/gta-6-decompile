#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab1cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_144ab1cc0(void *a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13;
    uint64_t v2;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145258940(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922ce8;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)&g_14a922cf0;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + ((uint64_t)v12 << 3) + 16) == v2) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
