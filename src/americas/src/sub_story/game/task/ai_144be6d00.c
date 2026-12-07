#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6d00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"

int8_t sub_144be6d00(void *a1)
{
    struct s_144be6d00_32 *v1;
    struct s_144be6d00_34 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be6d00_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x50_64 + 344);
        if (v2 != NULL) {
            return v2->f0x12_8;
        }
    }
    return 0;
}
