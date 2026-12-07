#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444240c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/task/ai_144424030.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_146605450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444240c0_32 *v1;
    uint32_t v2, v5;
    struct s_1444240c0_33 *v3;
    struct s_1444240c0_34 *v4, *v6;

    v1 = (struct s_1444240c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444240c0_33 *)sub_144ef6110(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x158_32;
        }
    }
    v4 = (struct s_1444240c0_34 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_1444240c0_34 *)sub_144ef6110(v4->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x158_32;
        }
    }
    return v2 == v5;
}
