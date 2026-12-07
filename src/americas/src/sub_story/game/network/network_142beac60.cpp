#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142beac60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14142ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ed70 *class_14633ed70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14633ed70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c92e0));
}

void class_14633ed70::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_14633ed70_vtbl *)((void *)&g_14633ed70));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1); return;
}
