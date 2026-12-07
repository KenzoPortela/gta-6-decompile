#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff79e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ee80.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/task/ai_1431a2c00.h"
#include "americas/src/sub_story/game/animation/animation_144ff7870.h"
#include "americas/src/sub_story/game/animation/animation_144ff7970.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144ff79e0(void)
{
    uint64_t v1, v2, v5, v6;
    struct s_144ff79e0_32 *v3;
    struct s_144ff79e0_33 *v4;
    uint8_t v7;
    struct s_144ff79e0_34 *v8;
    uint8_t local_61[1];
    uint8_t local_60[32];

    if (*(uint16_u *)&g_1492defa0 == 0) {
        return;
    }
    *(uint32_u *)&g_1480079ec = (uint32_t)sub_14013d470(*(uint32_u *)&g_14875f3b0);
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1492def98 + v1);
        if (v3 == NULL) goto continue_b10;
        v4 = (struct s_144ff79e0_33 *)v3->f0xa0_64;
        if (v4 == NULL) goto continue_b10;
        v5 = *(uint64_u *)(v4->f0x0_64 + 288);
        if (__builtin_expect(!!(v5 != (uint64_t)class_1462e6510__vf36), 0)) {
            v6 = ((fn_t)v5)(v4);
        } else {
            v6 = class_1462e6510__vf36((struct class_1462e6510 *)v4);
        }
        if (v6 == 0) goto continue_b10;
        v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14a952378 + 192);
        if (v7 == 255) goto continue_b10;
        v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16);
        if (v8 != NULL) {
            *(ptr_u *)local_60 = local_61;
            *(ptr_u *)&local_60[8] = (void *)sub_1431a2c00;
            *(ptr_u *)&local_60[16] = (void *)sub_140004380;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_144ff7970(v8->f0x70_64, local_60);
        }
    continue_b10:
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < *(uint16_u *)&g_1492defa0);
    return;
}
