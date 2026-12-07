#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457e5dc0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"

void class_146627b50::vf15(uint64_t a2)
{
    if (__builtin_expect(!!(this->f0x98_64 == a2), 0)) {
        this->f0x98_64 = 0;
        return;
    }
    if (__builtin_expect(!!(this->f0xa0_64 == a2), 1)) {
        this->f0xa0_64 = 0;
        sub_1401272f0(((struct class_146627d10 *)(this))); return;
    }
    return;
}
