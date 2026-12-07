#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144326120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_142da2150.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465d2ea0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144326120_32 *v1;
    uint64_t v2, v7;
    struct s_144326120_33 *v3;
    int32_t v4;
    uint32_t v5, v6;
    struct s_144326120_34 *v8;

    v1 = (struct s_144326120_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14520f7a0(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_144326120_33 *)sub_142da4c20(v2, 1);
        v4 = v3->f0x14_32;
        v5 = ~(v4 >> 31) & v4;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v5 != v6);
            if (v5 == v6) {
                return v7;
            }
            v8 = (struct s_144326120_34 *)sub_142da2150(v3, v6);
            if (v8 != NULL && v8->f0x48_64 != 0) {
                return v7;
            }
            v6 = v6 + 1;
        }
    }
    return 0;
}
