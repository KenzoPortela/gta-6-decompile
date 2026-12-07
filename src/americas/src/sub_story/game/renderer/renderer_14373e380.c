#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9340.h"

uint64_t sub_14373e380(struct s_14373e380_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_1454b9340_0 *v1;
    uint64_t v2;

    v1 = (struct s_1454b9340_0 *)sub_144e6ea00(a2, a1->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_14373e3e0(a1->f0x14_16, a1->f0x18_32, v1);
        if (v2 != 0) {
            return VCALL(a1, 11)(a1, a2, v2);
        }
    }
    return 0;
}

uint64_t sub_14373e3e0(uint16_t a1, uint128_t a2, struct s_1454b9340_0 *a3)
{
    return sub_1454b9340(a3, a1, a2, 0);
}
