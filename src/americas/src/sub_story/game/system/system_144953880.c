#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144953880.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"

uint64_t class_146696ce0__vf4(uint64_t a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a2;
    *(ptr_u *)local_18 = (void *)&g_1462feb60;
    *(uint8_t *)&local_18[16] = a4;
    return VCALL(a3, 1)(a3, local_18);
}
