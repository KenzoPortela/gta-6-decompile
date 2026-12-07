#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417048b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1417048b0(struct s_1417048b0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x10_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)a1 = 0;
    return;
}
