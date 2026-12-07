#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139c90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142139c90(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v15, v17, v18;
    uint128_t v6, v10;
    uint64_t v9, v14, v16, v19;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_140004b40(&g_14a04ebe0);
    v1 = *(uint32_u *)&g_14a04d980;
    if (v1 != 0) {
        if ((uint16_t)a1 != 0xffff) {
            v2 = v1 - 1;
            v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = (v4 >> 16) ^ v4;
            v6 = (uint8_t)v5 & 0x7f;
            v7 = v5 >> 7;
            for (;;) {
                v8 = v7 & v2;
                v9 = (uint64_t)v8 * 144 + (uint64_t)g_14a04d990;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    for (;;) {
                        v13 = ctz32(v12);
                        v14 = v9 + ((uint64_t)v13 << 3) + 16;
                        if (*(uint16_u *)v14 != 0xffff && *(uint32_u *)v14 == a1) {
                            v15 = (v8 << 4) | v13;
                            if (v15 == -1) goto break_b5;
                            v16 = (uint64_t)(v15 >> 4) * 144 + (uint64_t)g_14a031820 + ((uint64_t)(v13 & 0xf) << 3) + 0x1c184;
                            *(uint8_t *)v16 = *(uint8_t *)v16 - 1;
                            sub_144d9dab0(&g_14a04ebe0); return;
                        }
                        v17 = (v12 - 1) & v12;
                        if (v17 == 0) break;
                        v12 = v17;
                    }
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    }
break_b5:
    sub_140c30240(local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        sub_144d9dab0(&g_14a04ebe0); return;
    }
    v18 = *(uint32_u *)&local_28[12];
    v19 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v18 & 0xf) << 3);
    *(uint32_u *)(v19 + 16) = a1;
    *(uint8_t *)(v19 + 20) = 255;
    sub_144d9dab0(&g_14a04ebe0); return;
}
