#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034150.h"

int8_t sub_144034150(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_144034180(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_144034180(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c6fbd0;
    return;
}

void *sub_144034190(uint64_t a1, void *a2)
{
    sub_144034180(a2);
    return a2;
}
