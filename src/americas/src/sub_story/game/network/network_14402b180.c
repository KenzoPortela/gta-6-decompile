#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b180.h"

void sub_14402b180(void *a1)
{
    sub_14402b190(a1); return;
}

void sub_14402b190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c722f0;
    return;
}

int8_t sub_14402b1a0(uint32_t a1)
{
    uint32_t local_14;

    sub_14402b190(&local_14);
    return local_14 == a1;
}
