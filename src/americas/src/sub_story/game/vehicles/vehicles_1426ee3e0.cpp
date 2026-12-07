#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426ee3e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_146219b60 *class_146219b60::vf1()
{
    struct class_146219b60 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct class_146219b60 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa4_32;
        local_c = this->f0xa0_32;
        ((struct class_146219b60 *)(v1))->ctor(&local_c, v2);
    }
    return v1;
}
