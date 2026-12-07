#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14074b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1453c4a80.h"

void *sub_14074b250(struct s_14074b250_0 *a1)
{
    void *v1;
    struct s_14074b250_32 *v2;
    struct s_1453c4a80_1 *v3;
    uint64_t v4;
    struct s_14078ccd0_0 *v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_14074b250_32 *)a1->f0x0_64;
    v3 = (struct s_1453c4a80_1 *)sub_1405621b0(v2->f0x20_64, v2->f0x30_8);
    if (v3 != NULL) {
        v4 = VCALL(v2, 82)(v2);
        if (v4 != 0) {
            v5 = (struct s_14078ccd0_0 *)sub_144f97130(2144);
            sub_14074b2e0(v5);
            a1->f0x10_64 = (uint64_t)v5;
            sub_1453c4a80(v5, v3, v4, 0, 0);
            return (void *)a1->f0x10_64;
        }
    }
    return NULL;
}
