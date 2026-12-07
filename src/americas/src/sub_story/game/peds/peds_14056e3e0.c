#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056e3e0.h"

int8_t sub_14056e3e0(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 16) >> (a2 & 0x1f)) & 1;
}
