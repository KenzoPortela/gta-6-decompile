#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a33c0.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb2f0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638cf30 *class_14638cf30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638cf30_vtbl *)((void *)&g_14638c900));
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14638b200 *class_14638b200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638b200_vtbl *)((void *)&g_14638c900));
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
