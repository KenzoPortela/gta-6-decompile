#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420de910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t class_14661e430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de910_32 *v1;
    struct s_1420de910_33 *v2;
    uint32_t v3, v4;
    struct s_1420de910_34 *v5;
    uint64_t v6;
    int32_t v7;
    uint8_t local_21;

    v1 = (struct s_1420de910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420de910_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        v4 = 0;
    } else {
        sub_1453aaed0(&local_21, v3);
        v5 = (struct s_1420de910_34 *)sub_144f3aef0(v1->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_1405df8c0(v5->f0xb04_32, ((void *)(v5->f0xb08_64)), local_21);
        }
        v7 = this->f0x1c_32;
        v4 = (v6 & 0xffffffffffffff00) | (((int32_t)v6 >= (int32_t)this->f0x18_32) & (((int32_t)v6 <= v7) | (v7 < 0)));
    }
    return v4;
}
