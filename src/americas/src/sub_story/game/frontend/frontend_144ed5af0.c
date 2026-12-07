#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c40.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"

uint64_t sub_144ed5af0(struct s_144ed5af0_0 *a1, uint32_t a2)
{
    struct s_144ed5af0_32 *v1;
    struct s_144ed5af0_33 *v2;
    struct s_144ed5af0_34 *v3;
    uint64_t v4;

    v1 = (struct s_144ed5af0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_144ed5b60(v1->f0x8_64, v1->f0xf40_32, a2);
    }
    v2 = (struct s_144ed5af0_33 *)sub_144db62b0(a1);
    if (v2 != NULL) {
        v3 = (struct s_144ed5af0_34 *)v2->f0x0_64;
        if (v3 != NULL) {
            v4 = sub_144ed5c80(v2, a2);
            return sub_144ed5c40(v3->f0x3c_32, v3->f0x40_64, (uint32_t)v4);
        }
    }
    return 0;
}
