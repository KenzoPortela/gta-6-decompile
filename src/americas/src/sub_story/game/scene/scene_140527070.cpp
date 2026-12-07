#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140527070.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452ef620.h"

struct class_1461f5e20 *class_1461f5e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1461f5e20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461f5e20_vtbl *)((void *)&g_1461f5e20));
    v1 = this->f0x90_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)this))->dtor(); return;
}
