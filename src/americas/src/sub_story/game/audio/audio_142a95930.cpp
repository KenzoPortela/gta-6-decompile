#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95930.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_14631f218 *class_14631f218::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f218_vtbl *)((void *)&g_14631f218));
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
