#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc8a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/system/system_144dee960.h"

void sub_143dcc8a0(uint32_t a1, uint64_t a2)
{
    if ((uint8_t)sub_1401af4b0() == 0) {
        sub_143dcc8d0(a1, a2); return;
    }
    return;
}

void sub_143dcc8d0(uint32_t a1, uint64_t a2)
{
    struct class_14654d350 *v1;

    v1 = (struct class_14654d350 *)sub_144dee960();
    v1->vt->vf7(v1, a1, a2); return;
}
