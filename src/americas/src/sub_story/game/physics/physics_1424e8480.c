#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8480.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"

void sub_1424e8480(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v2, *v7, *v16;
    uint128_t v4, v8;
    uint64_t v15, v17;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = *(uint32_u *)&g_14763b510;
    local_34 = a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14763b518;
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
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a1) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v13 = *(uint32_u *)&g_14763b514;
    sub_1410872a0(&g_14763b510, local_30, &local_34);
    v14 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v15 = v14 >> 4;
        v16 = *(ptr_u *)local_30;
        v17 = v14 & 0xf;
    } else {
        v16 = *(ptr_u *)local_30;
        v17 = v14 & 0xf;
        v15 = v14 >> 4;
        *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = a1;
    }
    *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 20) = v13;
    *(uint32_u *)(*(uint64_u *)&g_14763b528 + ((uint64_t)v13 << 2)) = a1;
    return;
}
