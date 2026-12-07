#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"

int32_t sub_140088240(void)
{
    return sub_140088260(*(uint32_u *)&g_146c24348, 0x40000, &g_14929c604);
}

int32_t sub_140088260(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = v1 + 1;
    *(uint32_u *)a3 = a1 + (uint64_t)v2 < a2 ? v2 : 0;
    return v1 + a1;
}
