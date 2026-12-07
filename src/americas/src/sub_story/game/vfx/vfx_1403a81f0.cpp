#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_144355d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8d30 *class_1465e8d30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e8db0 *)((struct class_1465e8db0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1792);
    }
    return this;
}

void class_1465e8db0::dtor()
{
    struct s_144355d30_0 *v1;

    this->vt = ((struct class_1465e8db0_vtbl *)((void *)&g_1465e8db0));
    v1 = (struct s_144355d30_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_144355d30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    this->f0xa0_64 = 256;
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
}
