#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c216e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df2e0.h"

void sub_143c216e0(struct s_143c216e0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = sub_140d35050(local_28);
        if (v3 != 0) {
            sub_1439df2e0(a2, v3); return;
        }
    }
    return;
}
