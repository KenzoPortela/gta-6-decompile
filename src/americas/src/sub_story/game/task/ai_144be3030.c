#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf4e0.h"

void sub_144be3030(void *a1, uint8_t a2)
{
    struct s_144be3030_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be3030_32 *)sub_144bdf4e0(&local_18);
    if (v1 != NULL) {
        v1->f0x4a0_8 = (v1->f0x4a0_8 & 0xdf) | (a2 << 5);
    }
    return;
}
