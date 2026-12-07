#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c38c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

void sub_143c38c00(struct s_143c38c00_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_1432a77f0_0 *v3;
    uint8_t local_58[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1432a77f0_0 *)sub_140c51680(local_58);
        if (v3 != NULL) {
            *(uint128_t *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0;
            sub_1432a8030(a2, a3, local_58);
            sub_1432a77f0(v3, local_58, 0.0, 1, 1, 1, 0);
        }
    }
    return;
}
