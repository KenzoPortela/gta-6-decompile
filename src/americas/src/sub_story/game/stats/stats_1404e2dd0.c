#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_1404e2dd0(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144f124c0(a1, 1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 224);
        if ((uint8_t)sub_144eb7570(v2, 0x8e28adf7, 20) != 0) {
            sub_145296600(v2); return;
        }
    }
    return;
}
