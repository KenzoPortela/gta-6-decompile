#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10d40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b221c0.h"

struct s_144c10d40_0 *sub_144c10d40(struct s_144c10d40_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a3;
    a1->f0x18_8 = a4;
    a1->f0x20_64 = 0;
    return a1;
}
