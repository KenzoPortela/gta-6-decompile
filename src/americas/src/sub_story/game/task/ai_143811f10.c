#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143811f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"

int32_t sub_143811f10(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148fe6890;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a1) goto continue_143811f7a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                return sub_14049def0(*(uint64_u *)*(uint64_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24));
            continue_143811f7a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
