#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8150.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/audio/audio_140c7a950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f5600 *class_1465f5600::deleting_dtor(uint32_t a2)
{
    sub_140c7a950(((struct class_1461fcc50 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
