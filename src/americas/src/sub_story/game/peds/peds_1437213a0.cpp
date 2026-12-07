#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437213a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_143721330.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f4730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437213a0_32 *v1;
    uint32_t v2;
    struct s_1437213a0_33 *v3;
    void *v4;
    uint128_t v5;
    uint64_t v6;
    int64_t v7;

    v1 = (struct s_1437213a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437213a0_33 *)sub_144efb210(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_140083270(v3->f0x18c_32) != 0) {
            v4 = (void *)sub_140de5ee0(v2);
            if (v4 != NULL) {
                v5 = sub_1414350d0(v3, 2);
                v6 = sub_143c99480(v4, this->f0x14_32, 0);
                v7 = (uint32_t)sub_144dc06c0((uint32_t)v6);
                if (as_f32((uint32_t)v5) >= (float)v7 * 0.001f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
