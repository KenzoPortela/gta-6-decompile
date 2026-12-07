#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556f360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52580.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int8_t sub_14556f360(struct s_14556f360_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14556f360_36 *v1;
    struct s_14556f360_32 *v2;
    uint64_t v3, v5;
    struct s_14556f360_33 *v4;
    struct s_14556f360_34 *v6;
    int16_t v7;
    struct s_14003ee70_0 *v8;
    struct s_14556f360_35 *v9;
    uint32_t v10;
    uint8_t v11;

    v1 = (struct s_14556f360_36 *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 256);
    if (v3 != (uint64_t)class_1462e68f0__vf32) {
        v4 = (struct s_14556f360_33 *)((fn_t)v3)(v2, class_1462e68f0__vf32);
    } else {
        v4 = (struct s_14556f360_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v2, 32);
    }
    if (v4 != NULL) {
        v5 = *(uint64_u *)(v4->f0x0_64 + 1376);
        if (v5 != (uint64_t)class_146535930__vf172) {
            v6 = (struct s_14556f360_34 *)((fn_t)v5)(v4);
        } else {
            v6 = (struct s_14556f360_34 *)class_146535930__vf172((struct class_146535930 *)v4);
        }
        if (v6 != NULL) {
            v7 = *(uint16_u *)((void *)v6 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
            if (v7 != -1) {
                v8 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)(uint32_t)v7 << 3));
                if (v8 != NULL) {
                    v9 = (struct s_14556f360_35 *)sub_14003ee70(v8, a4);
                    if (v9 != NULL) {
                        v10 = v9->f0x48_32;
                        v1->f0x0_64 = v9->f0x40_64;
                        v11 = 1;
                        v1->f0x8_32 = v10;
                        return v11;
                    }
                }
            }
        }
    }
    v1->f0x0_64 = 0;
    v10 = 0;
    v11 = 0;
    v1->f0x8_32 = v10;
    return v11;
}
