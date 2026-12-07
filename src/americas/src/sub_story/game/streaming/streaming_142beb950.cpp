#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb950.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1415a14d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ec90 *class_14633ec90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14633ec90__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c79e8));
}

void class_14633ec90::dtor()
{
    void *v1;

    this->vt = ((struct class_14633ec90_vtbl *)((void *)&g_14633ec90));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
