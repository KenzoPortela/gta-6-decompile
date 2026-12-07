#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daa490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_145daa490(struct s_145daa490_0 *a1)
{
    uint32_t v1;
    struct s_145daa490_32 *v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145daa490_32 *)sub_144f68b80(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140019da0(v2->f0xcc00_32, &local_c);
            v1 = local_c;
        }
    }
    return v1;
}
