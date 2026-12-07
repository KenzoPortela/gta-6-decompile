#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2610.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"

void sub_145db2610(void)
{
    uint64_t local_10;

    sub_140216f10(&local_10);
    *(uint64_u *)&g_146cb4868 = local_10;
    return;
}
