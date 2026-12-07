#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e7810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/control/control_1420e77d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t class_14660b7b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7810_32 *v1;
    struct s_1420e7810_33 *v2;
    struct s_1420e7810_34 *v3;
    uint8_t v4;
    uint8_t local_a0[92];

    v1 = (struct s_1420e7810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e7810_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420e7810_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a0))->ctor_5();
                v2 = (struct s_1420e7810_33 *)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a0[64], *(uint32_u *)&local_a0[88]);
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
