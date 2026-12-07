#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"

int8_t sub_140456e60(struct s_140456e90_0 *a1, uint16_t a2)
{
    return sub_140456e70(a1, a2);
}

int8_t sub_140456e70(struct s_140456e90_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140456e90(a1, a2) != 2;
    return v1;
}

int8_t sub_140456e90(struct s_140456e90_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x3e_16;
    return *(uint8_t *)(a1->f0x0_64 + (a2 + ((uint32_t)((uint64_t)v1 << 3) - v1) - a1->f0x3c_16));
}
