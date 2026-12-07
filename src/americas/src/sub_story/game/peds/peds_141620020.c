#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141620020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_141620050.h"

void sub_141620020(struct s_141620020_0 *a1)
{
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x2c_64 = 0xa00fc1e4;
    sub_141620050((void *)a1 + 52); return;
}
