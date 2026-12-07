#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

void sub_143c29b20(struct s_143c29b20_0 *a1)
{
    uint64_t v1, v2;
    struct s_1432a77f0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1432a77f0_0 *)sub_140c51680(local_10);
        if (v3 != NULL) {
            sub_1432a7750(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
