#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa16b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_144aa16b0(struct s_144aa16b0_0 *a1, struct s_144aa16b0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144aa16b0_32 *v3;
    struct s_145302dc0_1 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa16b0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144ec34b0(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_145302dc0_1 *)sub_14526e340(local_20);
    }
    sub_145302dc0(v4 + 312, v7); return;
}
