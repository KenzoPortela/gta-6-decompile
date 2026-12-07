#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14204a0a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_1464f0b70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14204a0e0_32 *v1;
    struct s_14204a0e0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_14204a0e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204a0e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4);
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v2, 4, 4)   != 0) {
            return v4;
        }
        return (rdi & 0xffffffffffffff00) | (uint8_t)(v2->f0x16f0_32 == 0xb283e4e4);
    }
    return 0;
}
