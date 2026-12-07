#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a49c0.h"
#include "americas/src/sub_story/game/audio/audio_1443a49a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145e13120.h"

struct class_1465f43e8 *class_1465f43e8::deleting_dtor(uint32_t a2)
{
    sub_145e13120(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
