#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143724080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f38f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724080_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_143724080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144efb210(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1401b0db0(v2, this->f0x14_32);
        if ((uint32_t)v3 != 0) {
            v4 = sub_144dc06c0((uint32_t)v3);
            if ((uint32_t)v4 >= this->f0x18_32) {
                v5 = this->f0x1c_32;
                return ((uint32_t)v4 <= v5) | (v5 == 0);
            }
        }
    }
    return 0;
}
