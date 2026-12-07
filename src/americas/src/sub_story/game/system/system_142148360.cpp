#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142148360.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146704570 *class_146704570::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146704570_vtbl *)((void *)&g_146704570));
    sub_144e3af50(((char *)((void *)this)) + 156);
    sub_144fefc30(((char *)((void *)this)) + 152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
