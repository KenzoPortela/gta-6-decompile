#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7ac0.h"

int32_t sub_141ca7ac0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    *(uint32_u *)a1 = (*(uint32_u *)a1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}
