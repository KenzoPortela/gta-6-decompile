#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426af9e0.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/audio/audio_140be8740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146209560 *class_146209560::deleting_dtor(uint32_t a2)
{
    ((struct class_14651fbb0 *)((struct class_14651fbb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
