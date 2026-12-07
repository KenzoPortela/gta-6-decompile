#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92440.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"

int8_t sub_143a92440(uint32_t a1)
{
    struct class_1461fd2b0 *v1;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = *(ptr_u *)&g_14a9e8898;
    *(uint32_u *)local_18 = 3;
    *(uint64_u *)&local_18[8] = a1;
    v1->vt->vf2__purecall(v1, &local_1c, local_18);
    return (~local_1c & 0x3fffff) != 0;
}
