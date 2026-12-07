#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"

int16_t sub_14528fa10(struct s_14528fa10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x3950_16;
    v2 = a1->f0x3952_16;
    v3 = v1 > 460 ? 0 : (uint32_t)((a3 & 0xffffffffffff0000) | (uint16_t)(460 - v1));
    v4 = v2 > 100 ? 0 : (uint32_t)(((uint64_t)a1 & 0xffffffffffff0000) | (uint16_t)(100 - v2));
    return (uint16_t)v3 < (uint16_t)v4 ? v3 : v4;
}
