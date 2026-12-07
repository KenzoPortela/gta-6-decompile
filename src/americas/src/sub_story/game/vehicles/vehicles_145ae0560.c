#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae0560.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"

void sub_145ae0560(struct s_145ae0560_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0xd8_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0x116_16 << 1)) - a1->f0x114_16)) = a3;
    return;
}
