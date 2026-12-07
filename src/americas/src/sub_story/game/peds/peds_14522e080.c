#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14522e080.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"

void *sub_14522e080(void)
{
    return (void *)g_1478a9890 + (((*(uint32_u *)&g_1478a9980 + 1) % 3) << 4);
}
