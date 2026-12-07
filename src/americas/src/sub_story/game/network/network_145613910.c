#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145613910(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v1;
    if (*(uint64_u *)a2 != 0) {
        sub_1455dda38();
    }
    return a1;
}
