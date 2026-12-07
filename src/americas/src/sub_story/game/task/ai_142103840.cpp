#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142103840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_146644360::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142103840_32 *v1;
    struct s_142103840_33 *v2;
    struct s_142103840_34 *v3;
    void *v4;
    uint32_t v5, v6;

    v1 = (struct s_142103840_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142103840_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142103840_34 *)sub_1452f0240(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 != NULL) {
        v4 = (void *)v3->f0x128_64;
        if (v4 != NULL) {
            v5 = this->f0x14_32;
            if (v5 != 0) {
                v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v5 >> 5) << 2) + 120);
                return (v6 >> (v5 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
