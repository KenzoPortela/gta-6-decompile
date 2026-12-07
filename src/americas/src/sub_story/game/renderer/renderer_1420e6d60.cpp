#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e6d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_14660d250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144ef6160_0 *v1;
    uint32_t v2;
    struct s_140b68940_1 *v3, *v4;

    v1 = (struct s_144ef6160_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140b68940_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_140b68940_1 *)sub_140b68940(v1, v3);
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v2;
}
