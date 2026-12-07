#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb710.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1455cb710(struct s_1455cb710_0 *a1, float a2, struct s_1455cb710_2 *a3)
{
    float v1;

    if (a2 > -10000.0f) {
        v1 = a2;
    } else {
        v1 = -10000.0f;
    }
    a1->f0x1d4_f32 = v1;
    a1->f0x160_64 = a3->f0x0_64;
    a1->f0x168_32 = a3->f0x8_32;
    return;
}
