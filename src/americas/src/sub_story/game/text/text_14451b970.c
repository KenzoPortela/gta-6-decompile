#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14451b970(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a9b3e18 + ((uint64_t)(a1 >> 5) << 2) + 6876;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a1 & 0x1f);
    return;
}
