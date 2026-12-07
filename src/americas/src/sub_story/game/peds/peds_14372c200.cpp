#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14372c200.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14372c190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1464f0cf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372c200_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14372c200_33 *v4;

    v1 = (struct s_14372c200_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) != 0) {
        v3 = sub_144ef6280(v2);
        if ((*(uint8_t *)(v3 + 64) & 0x20) == 0 && (*(uint8_t *)(v3 + 204) & 0x20) == 0) {
            v4 = (struct s_14372c200_33 *)sub_144fa1860(v2);
            return (v4->f0xe5d_8 & 0x40) == 0;
        }
    }
    return 0;
}
