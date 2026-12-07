#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cc8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_142058e20.h"

int32_t sub_1437cc8d0(uint64_t a1, struct s_1437cc8d0_1 *a2)
{
    struct s_142058e20_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142058e20_0 *)a2->f0x48_64;
        if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            return sub_142058e20(v1);
        }
    }
    return 0;
}
