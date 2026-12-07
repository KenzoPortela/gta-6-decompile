#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9d420.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_145d9d420(struct class_146523ca0 *a1)
{
    struct s_145d9d420_32 *v1;
    uint64_t v2;
    struct s_145d9d420_33 *v3;
    uint32_t v4;
    uint128_t v5;
    uint128_t local_18;

    v1 = (struct s_145d9d420_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_145d9d420_33 *)sub_145033e90(v2);
            v4 = v3->f0x10_32;
            local_18 = *(uint128_t *)v3;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v4, 1,   &v5);
            a1->f0x504_32 = v5;
        }
    }
    return;
}
