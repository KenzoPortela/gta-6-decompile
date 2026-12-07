#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c5580.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9550.h"

struct class_14626b5d0 *class_14626b5d0::vf140()
{
    struct s_1426c5580_16 *v1;

    v1 = (struct s_1426c5580_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626b5d0 *)((struct class_14626b5d0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x148_32 = this->f0x148_32;
    }
    return v1;
}
