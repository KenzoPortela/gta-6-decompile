#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b8a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_141b8a940.h"

void sub_141b8a8e0(struct s_141b8a8e0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_141b8a940_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b8a940_0 *)sub_140d35050(local_28);
    }
    sub_141b8a940(v3, a2, a3, -1.0f, a4);
    return;
}
