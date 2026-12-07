#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144424840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146604fd0::vf4(struct s_144424840_1 *a2)
{
    struct s_144424840_32 *v1;
    struct s_144424840_33 *v2;
    bool v3;
    uint32_t v4;
    struct s_144424840_34 *v5;

    v1 = (struct s_144424840_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v2 = (struct s_144424840_33 *)a2->f0x58_64;
    v3 = v1 == NULL;
    if ((v3 | (v2 != NULL)) == 0) {
        v4 = this->f0x1c_32;
        if (v4 == -1) {
            return 0;
        }
        v5 = (struct s_144424840_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v2 = (struct s_144424840_33 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), v4);
    }
    if (v2 == NULL || (!v3 && v2->f0x10_64 != (uint64_t)v1)) {
        return 0;
    }
    return v2->f0xd8_f32 > this->f0x10_f32;
}
