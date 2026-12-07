#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be1a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e860.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be1a20(struct s_144be1a20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144be1a20_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be1a20_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_14297e860(v3->f0x9c_32, a2); return;
        }
    }
    return;
}
