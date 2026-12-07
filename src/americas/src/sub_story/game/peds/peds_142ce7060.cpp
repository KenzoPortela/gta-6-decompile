#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ce7060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142ce6ff0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d710.h"
#include "americas/src/sub_story/game/peds/peds_143c8d730.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void class_14635a030::vf19(struct s_142ce7060_1 *a2)
{
    struct s_142ce7060_32 *v1;
    struct s_142ce7060_33 *v2;
    void *v3;
    uint32_t v4, v5, v7;
    uint8_t v6;
    uint64_t v8, v9;
    uint8_t local_29;

    v1 = (struct s_142ce7060_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v2 = (struct s_142ce7060_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (void *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return;
    }
    v5 = this->f0x10_32;
    if ((this->f0x14_32 | v5) != 0) {
        sub_1453aaed0(&local_29, v4);
        if (v5 != 0) {
            v6 = local_29;
            sub_143c8d6d0(v3, v6, v5);
            if (this->f0x18_8 == 1) {
                sub_143c8d710(v3, v6, this->f0x10_32);
            }
        }
        v7 = this->f0x14_32;
        if (v7 != 0) {
            sub_143c8d730(v3, local_29, v7);
        }
    }
    if (this->f0x19_8 == 1) {
        v8 = a2->f0x108_64 + 4824;
        *(uint64_u *)v8 = *(uint64_u *)v8 | 0x100000;
    }
    if (this->f0x1a_8 == 1) {
        v9 = a2->f0x108_64 + 4824;
        *(uint64_u *)v9 = *(uint64_u *)v9 | 0x8000;
    }
    return;
}
