#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623280.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"

void sub_143623280(struct s_143623280_0 *a1, struct s_143623280_1 *a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint8_t local_24[12];

    *(uint64_u *)local_24 = 0x3e000000;
    *(uint32_u *)&local_24[8] = 0;
    VCALL(a2, 8)(a2, 2, local_24);
    v1 = (int32_t)a2->f0x8_32;
    v2 = (void *)a1->f0x88_64;
    v3 = v1 * 3 + 5;
    v4 = (uint64_t)v2 + ((uint64_t)(v3 >> 4) << 1) + 202;
    *(uint16_u *)v4 = *(uint16_u *)v4 | (uint16_t)((uint32_t)1 << ((uint8_t)v3 & 0xf));
    *(uint32_u *)((void *)a1 + (v1 << 2) + 104) = 30;
    sub_140e47ad0(v2, v1, local_24, 2);
    return;
}
