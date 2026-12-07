#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bdef0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0de0.h"

void sub_1457bdef0(struct class_1463b0070 *a1)
{
    void *v1;

    sub_144ecf9d0(a1);
    if ((a1->f0x152_8 & 0x20) != 0) {
        v1 = (void *)sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
        if ((uint8_t)sub_1416a3080(v1, (uint8_t)((a1->f0x138_32 & 8) >> 3)) == 0) {
            sub_145ed0de0(a1, 0);
        }
    }
    sub_144ecf9b0(); return;
}
