#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892760.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_142892710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7860 *class_1463a7860::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1463a7860__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a75de0));
}

void class_1463a7860::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a7860_vtbl *)((void *)&g_1463a7860));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
