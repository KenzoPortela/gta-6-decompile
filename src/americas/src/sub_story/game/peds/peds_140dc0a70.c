#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"

uint64_t sub_140dc0a70(uint8_t a1, void *a2, void *a3)
{
    uint8_t local_b;
    uint8_t local_a;
    uint8_t local_9;

    local_9 = 0;
    local_a = 0;
    local_b = 0;
    return VCALL(a3, 136)(a3, a2, &local_9, &local_a, &local_b, a1, 1, 1);
}
