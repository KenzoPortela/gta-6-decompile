#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661c810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df450_32 *v1;
    uint32_t v2;
    struct s_1420df450_33 *v3;
    uint64_t v4;
    struct s_1420df450_34 *v5;

    v1 = (struct s_1420df450_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1420df450_33 *)sub_144d9f7c0(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144da6540(v2)));
            v5 = (struct s_1420df450_34 *)v3->f0x1e68_64;
            if (((v5 == NULL) | (v4 == 0)) == 0) {
                return v5->f0x12_8;
            }
        }
    }
    return 0;
}
