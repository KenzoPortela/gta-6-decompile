#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"
#include "americas/src/sub_story/game/streaming/streaming_14581d470.h"

struct class_146500d50 *class_146500d50::deleting_dtor(uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
