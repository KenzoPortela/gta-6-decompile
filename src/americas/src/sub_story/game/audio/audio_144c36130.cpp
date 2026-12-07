#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36130.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"

void class_146718080::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = sub_140264850(*(uint64_u *)&g_146dd8ea0);
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}
