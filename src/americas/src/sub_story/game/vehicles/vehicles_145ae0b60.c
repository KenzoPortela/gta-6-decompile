#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"

void sub_145ae0b60(struct s_145ae0b60_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0xd8_64 + (a2 + ((uint32_t)((uint64_t)a1->f0x116_16 * 3) << 4) - a1->f0x114_16)) = a3;
    return;
}
