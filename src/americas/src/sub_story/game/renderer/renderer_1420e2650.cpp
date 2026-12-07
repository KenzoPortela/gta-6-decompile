#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e2650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146616830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2650_32 *v1;
    struct s_1420e2650_33 *v2;
    struct s_1420e2650_34 *v3;
    uint8_t v4;

    v1 = (struct s_1420e2650_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2650_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420e2650_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x660_64)), 26);
        if (v3 != NULL) {
            v4 = 1;
            if (v3->f0xd8_f32 >= this->f0x14_f32) {
                return v4;
            }
        }
    }
    return 0;
}
