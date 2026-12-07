#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c9a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_140204460.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52580.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int8_t sub_1450c9a60(struct s_1450c9a60_0 *a1, uint32_t a2, struct s_1450c9a60_2 *a3)
{
    struct s_1450c9a60_32 *v1;
    uint64_t v2, v4, v8;
    struct s_1450c9a60_33 *v3;
    struct s_1450c9a60_34 *v5;
    int16_t v6;
    struct s_1450c9a60_35 *v7;
    uint128_t v9;
    uint128_t local_28;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 256);
    if (v2 != (uint64_t)class_1462e68f0__vf32) {
        v3 = (struct s_1450c9a60_33 *)((fn_t)v2)(v1, class_1462e68f0__vf32);
    } else {
        v3 = (struct s_1450c9a60_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 32);
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 1376);
    if (v4 != (uint64_t)class_146535930__vf172) {
        v5 = (struct s_1450c9a60_34 *)((fn_t)v4)(v3);
    } else {
        v5 = (struct s_1450c9a60_34 *)class_146535930__vf172((struct class_146535930 *)v3);
    }
    if (v5 != NULL) {
        v6 = *(uint16_u *)((void *)v5 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
        if (v6 != -1) {
            v7 = *(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3));
            if (v7 != NULL) {
                v8 = a1->f0x4_64;
                v9 = a1->f0x0_32;
                local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
                sub_140204460(v7, a2, &local_28);
                sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
                return 1;
            }
        }
    }
    return 0;
}
