#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550c30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_142550c30(struct s_142550c30_0 *a1, struct s_142550c30_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp((void *)a2 + 160, (void *)a1 + 160, 128);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
