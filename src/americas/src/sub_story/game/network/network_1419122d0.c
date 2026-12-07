#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419122d0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

struct s_141912320_0 *sub_1419122d0(struct s_141912320_0 *a1)
{
    sub_141912320(a1, 7);
    sub_141912320((void *)a1 + 24, 7);
    ((struct s_14540ab70_0 * (*)(FD_ANYARGS))sub_14540ab70)((void *)a1 + 48, 7);
    ((struct s_14540ab70_0 * (*)(FD_ANYARGS))sub_14540ab70)((void *)a1 + 52, 7);
    *(uint128_u *)((void *)a1 + 56) = 0;
    return a1;
}
