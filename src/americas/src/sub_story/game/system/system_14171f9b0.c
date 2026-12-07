#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14171f9b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

int8_t sub_14171f9b0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14171f9b0_32 *v1;
    struct s_14171f9b0_33 *v2;
    uint32_t v3, v6, v8, v10, v11, v14, v16, v17, v18, v23;
    uint64_t v4;
    struct s_14171f9b0_35 *v5;
    void *v7, *v12, *v15;
    uint128_t v9, v13, v21;
    struct s_144e4e3b0_3 *v19;
    struct s_14171f9b0_36 *v20;
    struct s_14171f9b0_37 *v22;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a2;
    v1 = (struct s_14171f9b0_32 *)sub_14523f870(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14171f9b0_33 *)sub_1406bc060(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x10_64 + 516);
    if (v3 == 0) {
        return 0;
    }
    *(uint64_u *)local_38 = 0;
    *(uint8_t *)&local_38[8] = 0;
    sub_14027f860(local_38, v3);
    v4 = sub_14526ac60(local_38);
    sub_144de8220(local_38);
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab73ae8;
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x28_64;
    v8 = v6 - 1;
    v9 = (uint8_t)v3 & 0x7f;
    v10 = v3 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v3) goto continue_14171fa9b;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = (struct s_144e4e3b0_3 *)sub_1403854c0(v7 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20, &local_3c);
                if (v19 == NULL) {
                    return 0;
                }
                v20 = (struct s_14171f9b0_36 *)v1->f0x28_64;
                if (v20 == NULL) {
                    v21 = 0x3e4ccccd;
                } else {
                    v22 = (struct s_14171f9b0_37 *)v20->f0x28_64;
                    if (v22 == NULL) {
                        v21 = 0x3e4ccccd;
                    } else {
                        v21 = *(uint32_u *)(g_1461776e0 + ((uint64_t)((*(uint8_t *)(v22->f0x10_64 + 844) & 0x10) == 0) << 2));
                    }
                }
                *(uint128_t *)local_38 = 0;
                sub_14254d050(v1, v19, local_38, v21, a3, 0);
                return 1;
            continue_14171fa9b:
                v23 = (v16 - 1) & v16;
                v16 = v23;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
