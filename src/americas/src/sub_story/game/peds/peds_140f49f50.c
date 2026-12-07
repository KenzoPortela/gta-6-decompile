#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f49f50.h"
#include "americas/src/sub_story/game/peds/peds_1451abf10.h"

struct s_140f49f50_0 *sub_140f49f50(struct s_140f49f50_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint16_t a7)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    a1->f0x0_32 = 0x80000000;
    sub_1451ac1f0(a1, a2, a3, a4, v1, v3, v2);
    return a1;
}
