#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d4080.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int32_t sub_1455d4080(struct s_1455d4080_0 *a1, struct s_1455d4080_1 *a2)
{
    int32_t v1, v2;

    v1 = a2->f0x50_32;
    v2 = a1->f0x50_32;
    return v2 >= v1 ? (int32_t)-(int32_t)(v2 > v1) : 1;
}
