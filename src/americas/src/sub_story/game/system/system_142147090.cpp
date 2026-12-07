#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142147090.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146718720 *class_146718720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146718720_vtbl *)((void *)&g_146718720));
    sub_144fefc30(((char *)((void *)this)) + 156);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
