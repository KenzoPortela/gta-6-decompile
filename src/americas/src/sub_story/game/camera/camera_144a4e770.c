#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4e770.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void sub_144a4e770(struct s_14042f410_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_14042f410(a1, a2, &local_18);
    }
    return;
}
