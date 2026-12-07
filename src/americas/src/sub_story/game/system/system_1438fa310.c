#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa310.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9540.h"

void sub_1438fa310(struct s_1438fa310_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x1c4_32 == 0) {
        v1 = *(int16_u *)(a1->f0x1a8_64 + 52);
        sub_141ce9540((void *)a1 + 448, v1);
        a2 = (uint32_t)a2;
    }
    v2 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12 + 9;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    return;
}
