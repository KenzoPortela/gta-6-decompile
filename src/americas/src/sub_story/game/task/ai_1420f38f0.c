#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f38f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void sub_1420f38f0(void *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 & 0x7fff;
    *(uint16_u *)a1 = ((uint32_t)(uint16_t)sub_144ed9290((uint8_t)((uint32_t)(uint16_t)a2 >> 15)) << 15) | v1;
    return;
}
