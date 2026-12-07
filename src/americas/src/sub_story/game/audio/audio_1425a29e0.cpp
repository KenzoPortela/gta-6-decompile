#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a29e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d4e60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct class_1465f9df0 *class_1465f9df0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}
