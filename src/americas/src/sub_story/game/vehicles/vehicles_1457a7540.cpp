#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7540.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c2cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1457a1300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a75a0.h"

void class_1463d5d60::dtor()
{
    struct class_1463d3790 *v1;

    this->vt = ((struct class_1463d5d60_vtbl *)((void *)&g_1463d5d60));
    v1 = (struct class_1463d3790 *)this->f0x210_64;
    if (v1 != NULL) {
        sub_1431c2cd0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)this))->dtor(); return;
}
