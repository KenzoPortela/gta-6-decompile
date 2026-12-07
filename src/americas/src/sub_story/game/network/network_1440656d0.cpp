#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440656d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/control/control_14199ded0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1440656d0(uint64_t a1, struct s_14199df10_2 *a2, uint32_t a3)
{
    struct class_1465a06b0 *v1;
    uint64_t v2;

    v1 = (struct class_1465a06b0 *)sub_144f97130(1336);
    ((struct class_1465a06b0 *)(v1))->ctor(a1, a2);
    v1->vt->vf1(v1, a3);
    v2 = ((uint64_t)(sub_14128bc40(v1)));
    v1->vt->vf0_deleting_dtor(v1, 1);
    return v2;
}
