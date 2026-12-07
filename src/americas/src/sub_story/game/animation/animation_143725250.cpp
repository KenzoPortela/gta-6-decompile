#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/animation/animation_143725200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f34d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725250_32 *v1;
    uint8_t v2;
    struct s_143725250_33 *v3;
    uint64_t v4;

    if (sub_144e6ea00(a2, this->f0x10_32) != 0) {
        v1 = (struct s_143725250_32 *)sub_144e6ea20(a2, this->f0x14_32);
        if (v1 == NULL || v1->f0x30_8 != 4) {
            v2 = 0;
            return (uint8_t)(uint64_t)v1 & v2;
        }
        v1 = (struct s_143725250_32 *)sub_1401b01d0(v1->f0x9c_32);
        if (v1 != NULL) {
            v3 = (struct s_143725250_33 *)v1->f0x10_64;
            if (v3 != NULL) {
                v1 = (struct s_143725250_32 *)VCALL(v3, 0)(v3, 4);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v4 = sub_142de8600(((void *)(v3->f0xe8_64)), v3->f0xf0_16);
                    v1 = (struct s_143725250_32 *)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1));
                    v2 = 1;
                    return (uint8_t)(uint64_t)v1 & v2;
                }
            }
        }
        v2 = 0;
        return (uint8_t)(uint64_t)v1 & v2;
    }
    return 0;
}
