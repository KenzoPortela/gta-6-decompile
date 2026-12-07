#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb560.h"

void sub_1428eb540(struct s_1428eb540_0 *a1, struct s_1428eb540_1 *a2, uint128_t a3)
{
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    sub_1428eb560(a2, a3); return;
}
