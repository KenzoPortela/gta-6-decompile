#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"

int8_t sub_144f9f5e0(struct s_144f9f610_0 *a1, uint16_t a2)
{
    return sub_144f9f5f0(a1, a2);
}

int8_t sub_144f9f5f0(struct s_144f9f610_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_144f9f610(a1, a2) != 2;
    return v1;
}

int8_t sub_144f9f610(struct s_144f9f610_0 *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = a1->f0x116_16;
    return *(uint8_t *)(a1->f0xd8_64 + (a2 + v1 + (v1 << 4) - a1->f0x114_16));
}
