#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142085000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int32_t sub_142085000(void *a1)
{
    struct s_142085000_32 *v1;
    uint32_t v2;
    struct s_142085000_33 *v3;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_142085000_32 *)sub_140d36970(&local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142085000_33 *)sub_144fc04a0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_140019da0(v3->f0x14_32, &local_1c);
            v2 = local_1c;
        }
    }
    return v2;
}
