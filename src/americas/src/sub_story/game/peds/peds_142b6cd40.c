#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b6cd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074cdc0.h"

void sub_142b6cd40(struct s_142b6cd40_0 *a1, struct s_142b6cd40_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((void *)&a1->f0x160_32 == a2) {
        return;
    }
    a1->f0x164_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 8;
        v3 = (uint64_t)v1 << 2;
        if (a1->f0x160_32 < v1) {
            a1->f0x160_32 = v1;
        }
        memcpy((void *)a1 + 360, v2, v3);
        a1->f0x164_32 = v1;
    }
    return;
}
