#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcbe10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"

void sub_142bcbe10(struct s_142bcbe10_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_144fe4850((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, a2, &local_18);
    }
    return;
}
