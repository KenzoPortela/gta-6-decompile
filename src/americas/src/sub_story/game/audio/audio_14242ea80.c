#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ea80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/network/network_141984310.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae800.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

void sub_14242ea80(void *a1, struct s_14242ea80_1 *a2)
{
    uint8_t v1, v14;
    uint64_t v2, v10;
    uint32_t v3, v11;
    struct s_14242ea80_32 *v4;
    struct s_1414d88e0_0 *v5;
    struct s_141984410_0 *v6;
    struct s_14242ea80_33 *v7;
    int32_t v8;
    void *v9;
    struct s_1414d88e0_1 *v12;
    uint128_t v13;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = a2->f0x5_8;
    *(ptr_u *)&local_88[16] = a1;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_88[24] = a2;
    v2 = 0;
    do {
        sub_144dd3330(*(uint32_u *)((void *)a2 + (v2 << 2) + 8), &local_8c);
        v3 = local_8c;
        *(uint128_t *)local_88 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v3, local_88) == 0) goto continue_b19;
        if ((uint8_t)sub_1450865c0(local_88) == 0) goto continue_b19;
        v4 = *(ptr_u *)local_88;
        if ((uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_88[8], 16, 2) == 0 || v4 == NULL) goto continue_b19;
        v5 = (struct s_1414d88e0_0 *)sub_1409c9040(*(uint64_u *)&local_88[16], v4->f0x8_32);
        if (v5 == NULL) {
            v6 = (struct s_141984410_0 *)sub_144f97130(1632);
            if (v6 != NULL) {
                sub_141984410(v6, v4);
            }
            v7 = *(ptr_u *)&local_88[16];
            v8 = v7->f0x840_32;
            v7->f0x840_32 = v8 + 1;
            *(ptr_u *)((void *)v7 + ((int64_t)v8 << 3) + 64) = v6;
        } else {
            if (v4->f0x3c_32 == 0) goto continue_b19;
            v9 = (void *)v4 + 72;
            v10 = 0;
            do {
                sub_144dd3330(*(uint32_u *)(v9 - 8), &local_90);
                v11 = local_90;
                *(uint128_t *)local_88 = 0;
                if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v11, local_88) != 0) {
                    if ((uint8_t)sub_1450865c0(local_88) != 0) {
                        v12 = *(ptr_u *)local_88;
                        if ((uint8_t)sub_144dd33e0(v12, *(uint64_u *)&local_88[8], 17, 2) != 0 && v12 != NULL) goto continue_b13;
                    }
                }
                v12 = NULL;
            continue_b13:
                v13 = *(uint8_t *)v9;
                v14 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & u128(0x102040801020408, 0x102040801020408), u128(0x102040801020408, 0x102040801020408))));
                sub_1414d88e0(v5, v12, v14 >> 3, (v14 & 4) >> 2, (v14 & 2) >> 1, v14 & 1);
                v10 = v10 + 1;
                v9 = v9 + 12;
            } while (v10 < v4->f0x3c_32);
        }
    continue_b19:
        a2 = *(ptr_u *)&local_88[24];
        v2 = v2 + 1;
    } while (v2 < a2->f0x5_8);
    return;
}
