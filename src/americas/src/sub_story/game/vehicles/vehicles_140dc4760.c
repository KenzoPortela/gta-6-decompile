#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"

struct s_140dc4760_16 *sub_140dc4760(uint8_t a1)
{
    struct s_140dc4760_16 *v1;

    v1 = *(ptr_u *)&g_147f0a490;
    v1->f0x5d70_8 = a1;
    return v1;
}
