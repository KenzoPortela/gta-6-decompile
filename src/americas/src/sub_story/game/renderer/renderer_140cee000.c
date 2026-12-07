#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

int32_t sub_140cee000(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a1efc68;
    if (v1 == 0) {
        return *(uint32_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
    }
    v2 = *(ptr_u *)&g_14a1efc70;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_140cee061;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return *(uint32_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
                }
                return *(uint32_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
            continue_140cee061:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return *(uint32_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
}
