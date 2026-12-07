#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9b250.h"
#include "americas/src/sub_story/game/peds/peds_140435400.h"
#include "americas/src/sub_story/game/network/network_140d9b290.h"

void class_1465b8610::sub_140d9b250(void *a2, uint16_t a3)
{
    uint64_t v1, v2;

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 3;
        v2 = 0;
        do {
            this->sub_140d9b290(((void *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
