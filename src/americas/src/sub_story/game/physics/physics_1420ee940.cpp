#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ee940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146600650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    struct s_1401331f0_1 *v2;
    uint32_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1401331f0_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401331f0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 != NULL) {
        sub_1401331f0(&local_1c, v1);
        v3 = local_1c;
        if (v3 != 0) {
            sub_1401331f0(&local_20, v2);
            v4 = local_20;
            if (v4 != 0) {
                return v3 == v4;
            }
        }
    }
    return 0;
}
