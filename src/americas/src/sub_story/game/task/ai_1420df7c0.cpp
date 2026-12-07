#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420df7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14661be50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df7c0_32 *v1;
    struct s_1420df7c0_33 *v2;
    struct s_1420df7c0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1420df7c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420df7c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420df7c0_34 *)v2->f0x1080_64;
            if (v3 != NULL) {
                v4 = ~v3->f0x100_64 & this->f0x18_64;
                return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
            }
        }
    }
    return 0;
}
