#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efb5b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfea50.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2310 *class_1463a2310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463a2310::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a2310_vtbl *)((void *)&g_1463a2310));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
