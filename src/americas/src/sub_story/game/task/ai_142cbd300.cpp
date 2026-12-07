#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cbd260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463696a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd300_32 *v1;
    uint32_t v2;

    v1 = (struct s_142cbd300_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_142cbd300_32 *)sub_144da28f0(v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_142cbd300_32 *)sub_144da6540(v2);
        if (v1 != NULL) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4248)));
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 1086) = 1;
            }
        }
    }
    return (uint64_t)v1;
}
