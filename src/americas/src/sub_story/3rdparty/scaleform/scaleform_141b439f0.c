#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b439f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b439f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v29;
    void *v2, *v9, *v12, *v18, *v21, *v24;
    uint128_t v5, v6, v10, v22;
    uint64_t v16;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != a1) goto continue_141b43a79;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40;
                sub_142400670(v16 + 24, a2, a3);
                if (*(uint32_u *)(v16 + 44) != 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v17 = *(uint32_u *)&g_14ab45c70;
                if (v17 == 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v18 = *(ptr_u *)&g_14ab45c78;
                v19 = v17 - 1;
                for (;;) {
                    v20 = v4 & v19;
                    v21 = v18 + (uint64_t)v20 * 656;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v24 + (uint64_t)v26 * 40) != a1) goto continue_141b43b31;
                            v27 = v26 | (v20 << 4);
                            if (v27 == -1) {
                                sub_144d9dab0(&g_14ab45c50); return;
                            }
                            sub_142400810(v27);
                            sub_144d9dab0(&g_14ab45c50); return;
                        continue_141b43b31:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        sub_144d9dab0(&g_14ab45c50); return;
                    }
                    v4 = v20 + 1;
                }
            continue_141b43a79:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_14ab45c50); return;
}
