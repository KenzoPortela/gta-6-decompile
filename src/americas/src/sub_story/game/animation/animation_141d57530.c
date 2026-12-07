#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57530.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141d57530(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v14, v17;
    uint128_t v2, v6;
    void *v5, *v8, *v13;
    uint64_t v12, v15, v16;
    uint8_t local_88[73];

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 40) != a3) goto continue_141d57591;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = v10 & 0xf;
                v13 = a2 + (uint64_t)(v11 >> 4) * 656;
                sub_141b6ba80(local_88);
                sub_141b6bb40(*(uint32_u *)(v13 + v12 * 40 + 24), local_88);
                v14 = *(uint8_t *)&local_88[72];
                *(uint32_u *)&local_88[60] = 0;
                v15 = *(uint64_u *)&local_88[64];
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)&local_88[56] = 0;
                *(uint64_u *)&local_88[64] = 0;
                *(uint32_u *)&local_88[36] = 0;
                v16 = *(uint64_u *)&local_88[40];
                if (v16 == 0) {
                    return v14;
                }
                sub_144d9c130(v16);
                return v14;
            continue_141d57591:
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
