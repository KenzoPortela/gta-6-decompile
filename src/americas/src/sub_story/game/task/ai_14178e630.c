#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178e630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14178e630(struct s_14178e630_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v22;
    void *v6, *v10, *v13, *v19;
    uint128_t v7, v11;
    uint64_t v17, v18, v21;
    struct s_14178e630_32 *v20;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x13078_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 80) != a2) goto continue_14178e6d5;
                v16 = (v9 << 4) | v15;
                v17 = (v15 & 0xf) * 80 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1296);
                v18 = v16 != -1 ? v17 + 16 : 0;
                if (v16 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v19 = (void *)(v18 + 16);
                if (*(uint32_u *)v19 == 0 && *(uint32_u *)(v17 + 36) == 0 && *(uint32_u *)(v17 + 40) == 0 && *(uint32_u *)(v17 + 44) == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v20 = (struct s_14178e630_32 *)sub_140ee3110(a1, a2);
                if (v20 == NULL || v20->f0x48_32 != a3) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v21 = sub_14299bbf0(a3);
                *(ptr_u *)local_68 = a1;
                *(uint32_u *)&local_68[8] = a2;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v19;
                *(uint32_u *)&local_68[28] = v20->f0x40_32;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_14299bc20;
                *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_141a51120(local_48, (uint32_t)v21, 0);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_14178e6d5:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
