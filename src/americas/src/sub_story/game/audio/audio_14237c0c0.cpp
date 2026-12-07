#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237c0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c9e70 *class_1461c9e70::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b1a00 *)((struct class_1461b1a00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
