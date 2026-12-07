#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae0e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"

void sub_145ae0e30(struct s_145ae0e30_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x116_16;
    *(uint8_t *)(a1->f0xd8_64 + (a2 + ((uint32_t)v1 << 1) + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x114_16)) = a3;
    return;
}
