#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14173b060.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/physics/physics_14173b0e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146601610::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146601610 *self = this;
    uint64_t v1;
    uint32_t v2;
    struct class_146601610 *v3;
    bool v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, self->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_28)), ((void *)(v1)));
        v3 = (struct class_146601610 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_28)));
        v4 = v3 != NULL;
        if (v4) {
            v5 = (uint8_t)sub_14173b0e0(((struct s_140007de0_32 *)(v3)), ((void *)(v1)), self->f0x14_32);
            self = v3;
        } else {
            v5 = (uint8_t)(uint64_t)local_28;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
        v2 = ((uint64_t)self & 0xffffffffffffff00) | (v4 & v5);
    }
    return v2;
}
