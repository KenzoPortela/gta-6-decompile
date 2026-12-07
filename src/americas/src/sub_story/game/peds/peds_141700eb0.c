#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141700eb0.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"

struct s_141700eb0_0 *sub_141700eb0(struct s_141700eb0_0 *a1)
{
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0x1ffff;
    sub_141700ee0(a1);
    return a1;
}
