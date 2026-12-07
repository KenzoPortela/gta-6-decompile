#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec260.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int32_t sub_1459ec260(struct s_1459ec260_0 *a1)
{
    return sub_1459ec270((uint8_t)a1->f0x10_32);
}

int32_t sub_1459ec270(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)((a1 & 3) != 0) << 2;
    v2 = (a1 & 0xc) == 0 ? (uint32_t)(v1 + 32) : (uint32_t)(v1 + 36);
    return (a1 & 0x30) == 0 ? v2 : v2 + 4;
}
