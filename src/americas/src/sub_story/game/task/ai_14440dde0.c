#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440dde0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/scene/scene_1426a9210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660f230__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440dde0_32 *v1;
    uint32_t v2;
    struct s_14440dde0_33 *v3, *v4;

    v1 = (struct s_14440dde0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14440dde0_33 *)sub_1403acc10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_14440dde0_33 *)sub_1426a9210(v3->f0x358_32, (uint8_t)v3->f0x37c_32, v1);
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v2;
}
