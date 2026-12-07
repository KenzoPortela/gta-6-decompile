#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2200.h"
#include "americas/src/sub_story/game/scene/scene_1418fa220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380160 *class_146380160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146380100::vf3()
{
    return this->f0x13_8;
}

void class_146380160::dtor()
{
    void *v1;

    this->vt = ((struct class_146380160_vtbl *)((void *)&g_146380160));
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
