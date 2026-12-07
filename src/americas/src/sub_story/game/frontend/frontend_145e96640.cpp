#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e96640.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146712660 *class_146712660::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146712660;
    sub_140487090((void *)this + 152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 216);
    }
    return this;
}
