#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"

void sub_1451e3e90(uint32_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_149e2fec8 == 0) {
        sub_1451e3ee0(a1);
        if (a2 == 0) {
            sub_1451e3ee0(0xf8234c0c);
        }
    }
    return;
}
