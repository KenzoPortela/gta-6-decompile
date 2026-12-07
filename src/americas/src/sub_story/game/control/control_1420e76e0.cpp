#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e76e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

uint64_t class_14660b990::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e76e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420e76e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        if (*(uint8_t *)(sub_145047900() + 222) == 1) {
            if ((uint8_t)sub_144fa7490() == 0) {
                return sub_140b79480(1);
            }
        }
    }
    return 0;
}
