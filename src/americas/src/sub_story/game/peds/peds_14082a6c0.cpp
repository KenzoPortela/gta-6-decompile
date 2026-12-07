#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082a6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14082a730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14620c9c0 *class_14620c9c0::vf1()
{
    struct s_14082a6c0_16 *v1;

    v1 = (struct s_14082a6c0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14620c9c0 *)((struct class_14620c9c0 *)v1))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 160)), this->f0xe0_32, this->f0xe4_32);
        sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v1)));
        v1->f0xe8_32 = this->f0xe8_32;
        v1->f0xec_8 = this->f0xec_8;
    }
    return v1;
}
