#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"

int8_t sub_140180b50(struct s_140180b80_0 *a1, uint16_t a2)
{
    return sub_140180b60(a1, a2);
}

int8_t sub_140180b60(struct s_140180b80_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140180b80(a1, a2) != 2;
    return v1;
}

int8_t sub_140180b80(struct s_140180b80_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0xd8_64 + (a2 + (uint32_t)a1->f0x116_16 * 44 - a1->f0x114_16));
}
