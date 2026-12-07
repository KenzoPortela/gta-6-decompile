#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655d070 *class_14655d070::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d070_vtbl *)((void *)&g_14655d070));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
