#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314720.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203ef0.h"
#include "americas/src/sub_story/game/network/network_141c911b0.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0e40 *class_1463f0e40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0e40_vtbl *)((void *)&g_1463f0c80));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
