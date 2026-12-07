#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_1458d0020.h"

struct class_14654fde0 *class_14654fca0::sub_1402190d0()
{
    uint64_t v1;
    struct class_14654fde0 *v2;
    uint32_t v3, v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v2 = ((struct class_14654fde0 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v2->vt->vf15(v2, this);
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1950)));
    v3 = *(uint32_u *)&g_1498c1944;
    if (v3 == 0) {
        v2 = (struct class_14654fde0 *)sub_144f97130(160);
        if (v2 != NULL) {
            ((struct class_14654fde0 *)(v2))->ctor();
        }
    } else {
        v4 = v3 - 1;
        v2 = ((struct class_14654fde0 *)(*(ptr_u *)(*(uint64_u *)&g_1498c1948 + ((uint64_t)v4 << 3))));
        *(uint32_u *)&g_1498c1944 = v4;
    }
    *(ptr_u *)v1 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1950)));
    v2->vt->vf15(v2, this);
    return v2;
}
