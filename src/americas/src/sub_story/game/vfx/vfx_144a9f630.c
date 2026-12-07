#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_144550810.h"

void sub_144a9f630(struct s_144a9f630_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144550810_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144550810_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_144550810(v3, a2 < 0xfffffffe ? a2 : 0xfffffffe); return;
        }
    }
    return;
}
