#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fed0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/peds/peds_141faa1d0.h"
#include "americas/src/sub_story/game/peds/peds_1454bfc10.h"

void sub_142b2fed0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;
    uint8_t local_30[17];
    uint64_t local_18;

    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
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
                if (*(uint64_u *)(v10 + (v12 << 4)) != a1) goto continue_142b2ff3f;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return;
                }
                if (*(uint8_t *)(v14 + 32) != 1) {
                    return;
                }
                if ((*(uint8_t *)(v14 + 36) & 1) != 0) {
                    if ((uint8_t)sub_1454bfc10(a1) == 0) {
                        return;
                    }
                }
                local_18 = a1;
                sub_141faa1d0(&g_14a922e20, local_30, &local_18);
                if (*(uint8_t *)&local_30[16] != 1) {
                    return;
                }
                v15 = *(uint32_u *)&local_30[12];
                *(uint64_u *)((uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v15 & 0xf) << 3) + 16) = a1;
                return;
            continue_142b2ff3f:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
