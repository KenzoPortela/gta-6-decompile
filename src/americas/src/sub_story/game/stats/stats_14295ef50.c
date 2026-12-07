#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14295ef50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"

uint64_t sub_14295ef50(void *a1)
{
    struct s_14295ef50_32 *v1;
    struct s_14295ef50_33 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_1498f84c0;
    if (v1 != NULL) {
        v2 = (struct s_14295ef50_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a1;
            v3 = (void *)v2->f0x18_64;
            if (v3 != NULL) {
                v4 = VCALL(v3, 8)(v3, &local_18);
                return v4;
            }
        }
    }
    return 0;
}
