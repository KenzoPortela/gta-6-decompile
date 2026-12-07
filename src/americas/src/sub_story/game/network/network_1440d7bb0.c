#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d7bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_14524cfb0.h"

void sub_1440d7bb0(struct class_1462e68f0 *a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_14524cfb0(a1->f0x20_64) == 0) {
        v1 = (void *)sub_144e3bfa0(a1);
        if ((uint8_t)sub_144e8f490(v1, *(uint32_u *)&g_1499aa02c) == 0) {
            return;
        }
    }
    *(uint32_u *)(sub_1416e7f10(a1) + 76) = a2;
    return;
}
