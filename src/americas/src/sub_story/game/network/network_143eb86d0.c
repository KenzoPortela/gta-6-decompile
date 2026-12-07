#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb86d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"

void sub_143eb86d0(struct s_1420a0320_0 *a1, uint32_t a2)
{
    struct s_143eb86d0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_143eb86d0_32 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v2 = local_14;
    }
    sub_142dc4890(v1, v2); return;
}
