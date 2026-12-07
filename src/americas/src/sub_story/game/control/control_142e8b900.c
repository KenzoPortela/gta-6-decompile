#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8b900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_142e8b850.h"
#include "americas/src/sub_story/game/peds/peds_144ae0d90.h"

void sub_142e8b900(struct s_142e8b900_0 *a1, void *a2)
{
    struct s_142e8b900_32 *v1;
    void *v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142e8b900_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        local_58 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
        v2 = (void *)v1->f0x98_64;
        sub_1408d2500(v2, &local_48, &local_58);
        local_78 = v_shuffle32x4(0, *(uint128_u *)(a2 + 16), 4, 5, 6, 3);
        sub_1408d2500(v2, &local_68, &local_78);
        v3 = local_48;
        local_98 = local_68;
        local_88 = v3;
        sub_144ae0d90(v1, &local_88, &local_98);
    }
    return;
}
