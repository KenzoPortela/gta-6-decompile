#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404cae30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t sub_1404cae30(void)
{
    sub_1404cae50(*(uint64_u *)&g_14aab7e28);
    return 1;
}

void sub_1404cae50(struct class_1461dcdf0 *a1)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            a1->f0xd20c_8 = 1;
            a1->f0xc4f0_32 = 0xbf800000;
            sub_1452cbb00(a1); return;
        }
    }
    return;
}
