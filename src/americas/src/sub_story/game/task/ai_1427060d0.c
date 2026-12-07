#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1427060d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_1427060d0(struct s_1427060d0_0 *a1, struct s_1427060d0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(*(v256_u *)((void *)a2 + 192), *(v256_u *)((void *)a1 + 192))), v256(0, 0, 0, 0));
    }
    return 0;
}
