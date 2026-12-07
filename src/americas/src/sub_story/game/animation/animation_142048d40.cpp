#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142048d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f3ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048d40_32 *v1;
    struct s_142048d40_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_142048d40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142048d40_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_142048d40_33 *)sub_1408e7d50(v2->f0x184_32);
            if (v2 != NULL) {
                v3 = sub_1414355a0(((struct s_1414355a0_0 *)(((char *)((void *)v2)) + 104)), this->f0x14_32);
                v2 = (struct s_142048d40_33 *)((v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
