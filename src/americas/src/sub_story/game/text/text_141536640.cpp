#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141536640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1461f7d50 *class_1461f7d50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1461f7d50::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1461f7d50_vtbl *)((void *)&g_1461f7d50));
    v1 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor(); return;
}
