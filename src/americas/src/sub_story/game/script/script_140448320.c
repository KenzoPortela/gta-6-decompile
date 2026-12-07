#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140448320.h"

void sub_140448320(uint64_t a1)
{
    uint64_t v1;

    v1 = atomic_or64((uint64_t)&g_149fe5f08, (uint64_t)1 << ((uint8_t)(((uint32_t)a1 + 0xb601a300) >> 5) & 0x3f));
    return;
}
