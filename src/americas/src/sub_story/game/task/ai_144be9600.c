#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t sub_144be9600(struct s_144be9600_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144ef6110(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_144ef6100(v1);
            return *(uint32_u *)v2;
        }
    }
    v2 = sub_141c0d950();
    return *(uint32_u *)v2;
}
