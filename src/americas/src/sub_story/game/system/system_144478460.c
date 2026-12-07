#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144478460.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int32_t sub_144478460(struct s_144478460_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144478460_32 *v1;
    struct s_144478460_33 *v2;
    uint32_t v3, v5, v7, v11, v13, v14, v17, v19, v20, v22, v24;
    int32_t v4;
    void *v6, *v15, *v18, *v21;
    uint64_t v8, v9, v10, v23;
    uint128_t v12, v16;
    uint8_t local_50[32];

    v1 = (struct s_144478460_32 *)sub_14546c500();
    v2 = (struct s_144478460_33 *)sub_1417f8520();
    if (v2 == NULL) {
        return 0;
    }
    sub_140004b40(&g_149df78b0);
    v3 = v1->f0x130f0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return 0;
    }
    v4 = v2->f0x4_32;
    v5 = v2->f0x0_32;
    v6 = (void *)v1->f0x130f8_64;
    v7 = v3 - 1;
    v8 = (int64_t)v4 << 32;
    v9 = ((v8 >> 33) ^ (v8 + v5)) * 0xff51afd7ed558ccd;
    v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v11 = (v10 >> 33) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = v6 + (uint64_t)v14 * 656;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = v15 + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                v21 = v18 + (uint64_t)v20 * 40;
                if (*(uint32_u *)v21 != v5 || *(uint32_u *)(v21 + 4) != (uint32_t)v4) goto continue_14447854e;
                v22 = (v14 << 4) | v20;
                sub_144d9dab0(&g_149df78b0);
                if (v22 == -1) {
                    return 0;
                }
                *(uint64_u *)local_50 = a1->f0x8_64;
                *(uint32_u *)&local_50[8] = a1->f0x4_32;
                *(uint32_u *)&local_50[12] = 4;
                *(uint64_u *)&local_50[16] = a1->f0x18_64;
                *(uint32_u *)&local_50[24] = a1->f0x14_32;
                *(uint32_u *)&local_50[28] = 4;
                v23 = sub_141817dd0(a2, a3, local_50, v6 + (uint64_t)(v22 >> 4) * 656 + (uint64_t)(v20 & 0xf) * 40 + 24);
                return v23;
            continue_14447854e:
                v24 = (v19 - 1) & v19;
                v19 = v24;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return 0;
}
