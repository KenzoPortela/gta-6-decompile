#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371f2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/script/script_14371f230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f51b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371f2c0_32 *v1;
    struct s_141435110_0 *v2;
    float v3;
    uint8_t v4;

    v1 = (struct s_14371f2c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_141435110_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x14_f32;
            v4 = v3 >= as_f32((uint32_t)sub_141435110(v2));
            return v4;
        }
    }
    return 0;
}
