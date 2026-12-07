#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eba000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_145eba000(struct s_145eba000_0 *a1, struct s_145eba000_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(*(v256_u *)((void *)a2 + 192), *(v256_u *)((void *)a1 + 192))), v256(0, 0, 0, 0));
}
