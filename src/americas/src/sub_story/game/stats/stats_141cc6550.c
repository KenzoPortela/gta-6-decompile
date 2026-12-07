#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc6550.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"

int8_t sub_141cc6550(struct s_141cc6550_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = a1->f0x78_8 & 0xfa;
    a1->f0x78_8 = (a2 << 2) | a4 | v1;
    a1->f0x5c_32 = a3;
    return v1;
}
