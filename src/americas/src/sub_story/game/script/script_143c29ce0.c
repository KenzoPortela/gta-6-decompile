#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"

void sub_143c29ce0(struct s_143c29ce0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = sub_140d35050(local_38);
        if (v3 != 0) {
            *(uint8_t *)local_38 = 2;
            *(uint64_u *)&local_38[16] = v3;
            *(uint64_u *)&local_38[32] = 0xffffffffffffffff;
            *(uint64_u *)&local_38[24] = 0;
            sub_141785bf0(local_38);
        }
    }
    return;
}
