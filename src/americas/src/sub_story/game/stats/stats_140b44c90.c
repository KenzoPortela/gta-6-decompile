#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b44c90.h"

int32_t sub_140b44c90(void *a1, void *a2)
{
    return sub_140b44cb0(*(uint64_u *)(*(uint64_u *)a1 + 48), *(uint64_u *)(*(uint64_u *)a2 + 48));
}

int32_t sub_140b44cb0(uint64_t a1, uint64_t a2)
{
    return ((uint32_t)(a2 < a1) - 1) | 1;
}
