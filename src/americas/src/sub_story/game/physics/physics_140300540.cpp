#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140300540.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1451c3b50.h"

int32_t class_1461d94a0::vf3(struct s_140300540_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    float v3;

    v1 = ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->vf3(((struct s_1451c3b50_1 *)(a2)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 != NULL) {
        if (sub_144eb3750(*(uint32_u *)(this->f0x3e8_64 + 156)) != 0) {
            v3 = a2->f0x644_f32;
            if (v3 == 0.0f) {
                return v2;
            }
        }
    }
    return 0;
}
