#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324190.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_145324190(struct s_145032000_0 *a1, void *a2, uint8_t a3)
{
    sub_145032000(a1, a3);
    *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)a3 << 3) + 16) + 224);
    return;
}
