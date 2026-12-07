#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac100.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146682458 *class_146682458::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146682458_vtbl *)((void *)&g_146682458));
    this->f0x5c_64 = 32;
    this->f0x10_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
