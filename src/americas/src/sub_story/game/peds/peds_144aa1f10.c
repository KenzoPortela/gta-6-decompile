#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa1f10(struct s_144aa1f10_0 *a1, struct s_144aa1f10_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_14282f270_0 *v3;
    struct s_142da40a0_0 *v4;
    void *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14282f270_0 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142da40a0_0 *)sub_14282f270(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_14133bbd0(local_20);
    }
    sub_142da40a0(v4, v7); return;
}
