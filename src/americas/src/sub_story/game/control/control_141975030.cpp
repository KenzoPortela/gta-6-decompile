#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141975030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/control/control_1417f8b10.h"
#include "americas/src/sub_story/game/control/control_141974120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fecd0 *class_1463fecd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1463fecd0::dtor()
{
    this->vt = ((struct class_1463fecd0_vtbl *)((void *)&g_1463fecd0));
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8))); return;
}
