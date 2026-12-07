#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7d00.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8210 *class_1463d8210::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1463d8210_vtbl *)((void *)&g_1463d8210));
    v1 = (void *)this->f0x1c8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x1c8_64 = 0;
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}
