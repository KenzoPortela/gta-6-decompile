#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c945c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/peds/peds_144c93d50.h"

uint64_t class_14670c370::vf44()
{
    if (*(uint64_u *)(this->f0x8_64 + 56) == 0) {
        return sub_140249fd0(((struct class_146707380 *)(this)), 1);
    }
    this->f0x80_8 = this->f0x80_8 | 8;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
