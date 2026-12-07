#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf4e0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void *sub_144bdf4e0(void *a1)
{
    struct s_144bdf4e0_32 *v1;
    void *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144bdf4e0_32 *)sub_1459284d0(&local_18);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1250_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
