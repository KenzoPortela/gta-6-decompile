#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfab0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"

void *sub_1455cfab0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e47720;
    return (void *)((uint64_t)((a1 - (uint32_t)v1) / 0x5000) * 0x5000 + v1);
}
