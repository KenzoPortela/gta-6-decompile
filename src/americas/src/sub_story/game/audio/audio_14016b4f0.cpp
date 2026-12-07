#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14016b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct class_1465f5050 *class_1465f5050::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
