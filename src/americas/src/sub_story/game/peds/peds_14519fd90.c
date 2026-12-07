#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519fd90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"

int32_t sub_14519fd90(struct s_14519fd90_0 *a1, void *a2)
{
    struct s_1450e0400_2 *v1;
    uint64_t v2;
    uint32_t local_c;

    if (a2 != NULL) {
        local_c = 0x17a6e3eb;
        v1 = (struct s_1450e0400_2 *)VCALL(a2, 17)(a2, &local_c);
        if (v1 != NULL) {
            v2 = sub_1450e0400(a1->f0x2c_32, a1->f0x30_64, v1);
            return v2;
        }
    }
    return 0;
}
