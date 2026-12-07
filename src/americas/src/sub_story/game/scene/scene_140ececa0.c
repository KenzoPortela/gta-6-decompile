#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ececa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"

int32_t sub_140ececa0(struct class_1465a8b10 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t local_18[24];

    *(uint16_u *)local_18 = a2;
    *(uint32_u *)&local_18[4] = 0;
    *(uint32_u *)&local_18[8] = a3;
    *(uint64_u *)&local_18[12] = 256;
    *(uint32_u *)&local_18[20] = 0x3fffff;
    return sub_140ecece0((void *)a1 + 5440, local_18);
}
