#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/animation/animation_14013d480.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ee80.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/control/control_140a10bc0.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/task/ai_1431a2c30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/animation/animation_144ff7870.h"
#include "americas/src/sub_story/game/animation/animation_144ff7970.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf1f0.h"

void sub_144ff7ae0(void)
{
    uint32_t v1, v15;
    uint64_t v2, v3, v6;
    struct s_144ff7ae0_32 *v4;
    struct s_144ff7ae0_33 *v5;
    void *v7;
    uint8_t v8, v10;
    struct s_144ff7ae0_34 *v9;
    struct s_144ff7ae0_35 *v11;
    struct s_144ff7ae0_36 *v12;
    struct s_1451cf1f0_0 *v13;
    uint16_t v14;
    struct s_144ff7ae0_38 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[32];

    if (*(uint16_u *)&g_1492defa0 == 0) {
        return;
    }
    local_70 = (uint64_t)&local_64;
    v1 = *(uint32_u *)&g_14875f1a8;
    local_64 = 6;
    *(uint32_u *)&g_1480079e8 = (uint32_t)sub_14013d470(v1);
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)&g_1492def98 + v2);
        if (v4 == NULL) goto continue_b16;
        v5 = (struct s_144ff7ae0_33 *)v4->f0xa0_64;
        if (v5 == NULL) goto continue_b16;
        v6 = *(uint64_u *)(v5->f0x0_64 + 288);
        if (v6 != (uint64_t)class_1462e6510__vf36) {
            v7 = (void *)((fn_t)v6)(v5);
        } else {
            v7 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)v5);
        }
        if (v7 == NULL) goto continue_b16;
        v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14a952378 + 192);
        if (v8 == 255) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 16);
        }
        v10 = *(uint8_t *)(v7 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v10 != 255) {
            v11 = *(ptr_u *)(v7 + ((uint64_t)v10 << 3) + 16);
            if (v11 != NULL) {
                v12 = (struct s_144ff7ae0_36 *)v11->f0x80_64;
                goto L_b12;
            }
        }
        v13 = *(ptr_u *)&g_149e482a0;
        local_78 = (uint64_t)v7;
        v12 = (struct s_144ff7ae0_36 *)sub_1451cf1f0(v13, v7);
        v7 = (void *)local_78;
    L_b12:
        if (v12 != NULL) {
            v14 = atomic_xchg16((uint64_t)&v12->f0x580_16, 0);
            if (v14 != 0) {
                v15 = *(uint32_u *)(sub_144f62f30(v7) + 156);
                v16 = (struct s_144ff7ae0_38 *)sub_144f12500(v15);
                if (v16 != NULL) {
                    sub_14013d480(v16->f0x30_64);
                }
            }
        }
        if (v9 != NULL) {
            *(ptr_u *)local_60 = &local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_1431a2c30;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_144ff7970(v9->f0x70_64, local_60);
        }
    continue_b16:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < *(uint16_u *)&g_1492defa0);
    return;
}
