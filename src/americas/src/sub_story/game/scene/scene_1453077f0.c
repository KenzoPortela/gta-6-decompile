#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453077f0.h"

void sub_1453077f0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 + (uint32_t)(a3 * 3) - 1;
    v2 = (uint64_t)a1 + ((uint64_t)(v1 >> 5) << 2) + 40;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & ~((uint32_t)1 << (v1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & -(uint32_t)a4);
    return;
}
