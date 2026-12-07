#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c6e0.h"
#include "americas/src/sub_story/game/scene/scene_1413c8dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146542890 *class_146542890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146542890::dtor()
{
    void *v1;

    this->vt = ((struct class_146542890_vtbl *)((void *)&g_146542890));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
