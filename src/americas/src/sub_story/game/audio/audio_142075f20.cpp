#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142075f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/scene/scene_141081200.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146528800::sub_142075f20()
{
    struct s_142075f20_33 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_142075f20_33 *)sub_145310cd0(this->f0x8_64);
    v2 = (void *)v1->f0x20_64;
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = sub_144e8f430(v3, *(uint32_u *)&g_1499a6aac);
    v5 = sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_1499a6a74);
    if (v5 == 0) {
        if (*(int32_u *)&g_149251360 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149251360);
            if (*(uint32_u *)&g_149251360 == -1) {
                sub_141081200(((struct s_141081200_0 *)(&g_1492512c0)));
                sub_1455db934(&g_149251360);
            }
        }
        v6 = (uint64_t)&g_1492512c0;
    } else {
        if (v4 != 0) {
            this->f0x50_64 = v4 + 16;
            return;
        }
        v6 = v5 + 16;
    }
    this->f0x50_64 = v6;
    return;
}
