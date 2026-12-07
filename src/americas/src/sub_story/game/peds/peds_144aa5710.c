#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

void sub_144aa5710(struct s_144aa5710_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa5710_32 *v3;
    struct s_144aa5710_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa5710_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa5710_33 *)sub_144da0df0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((a2 & 1) != 0) {
        v5 = atomic_or32((uint64_t)&v4->f0x10_32, 256);
    } else {
        v6 = atomic_and32((uint64_t)&v4->f0x10_32, 0xfffffeff);
    }
    if ((a2 & 2) != 0) {
        v7 = atomic_or32((uint64_t)&v4->f0x10_32, 2048);
    } else {
        v8 = atomic_and32((uint64_t)&v4->f0x10_32, 0xfffff7ff);
    }
    if ((a2 & 4) != 0) {
        v9 = atomic_or32((uint64_t)&v4->f0x10_32, 4096);
    } else {
        v10 = atomic_and32((uint64_t)&v4->f0x10_32, 0xffffefff);
    }
    return;
}
