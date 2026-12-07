#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9a820.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

uint64_t sub_145d9a820(uint32_t a1, void *a2)
{
    struct s_145d9a820_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = (struct s_145d9a820_32 *)sub_144f1f810(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2, &local_18);
            return v3;
        }
    }
    return 0;
}
