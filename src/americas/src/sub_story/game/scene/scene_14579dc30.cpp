#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14579dc30.h"
#include "americas/src/sub_story/game/text/text_141be71f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647080 *class_146647080::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146647080::dtor()
{
    void *v1;

    this->vt = ((struct class_146647080_vtbl *)((void *)&g_146647080));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
