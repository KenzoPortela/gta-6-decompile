#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/animation/animation_141102e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

uint64_t sub_141102d60(struct s_141102d60_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x4_32;
    if (v1 > -1) {
        v2 = (uint32_t)sub_140577ef0((uint32_t)v1);
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 == 4) {
                    sub_141276960(*(uint64_u *)&g_14aae3868, (uint32_t)v1, 1);
                }
            } else {
                sub_140077970(*(uint64_u *)&g_14aad3cd0, (uint32_t)v1, 1);
            }
        } else {
            sub_141102e70(*(uint64_u *)&g_14a922f10, (uint32_t)v1, 1);
        }
    }
    a1->f0x0_64 = 0xffffffff0001ffff;
    a1->f0x8_8 = 0;
    return 0xffffffff0001ffff;
}
