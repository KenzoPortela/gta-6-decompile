#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2d60.h"

int8_t sub_1429e2d60(struct s_1429e2d60_0 *a1, uint16_t a2)
{
    if (a1->f0x9a_16 <= a2) {
        return 0;
    }
    return (*(uint8_t *)(a1->f0x88_64 + ((uint32_t)a2 << 4)) & 0x40) >> 6;
}
