#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd2c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void class_1463618c0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_141fd2c70_32 *v1;
    struct s_141fd2c70_33 *v2;
    uint32_t v3;

    v1 = (struct s_141fd2c70_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fd2c70_33 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e52860(v3) == 0) {
            if ((uint8_t)sub_144e725b0(v3) == 0) {
                return;
            }
        }
        sub_140733da0(v1->f0x9c_32, this->f0x10_32, v3, 0); return;
    }
    return;
}
