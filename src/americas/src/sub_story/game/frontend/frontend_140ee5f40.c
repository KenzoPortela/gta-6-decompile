#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

int8_t sub_140ee5f40(struct s_140ee5f40_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140424830(a1->f0x50_64, a2);
        v1 = v2 != 0;
    }
    return v1;
}
