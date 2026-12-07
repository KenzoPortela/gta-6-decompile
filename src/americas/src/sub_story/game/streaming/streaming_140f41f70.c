#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

void sub_140f41f70(struct s_140f41f70_0 *a1, void *a2, uint8_t a3)
{
    struct s_140f41f70_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x40_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x1e2_8 = a3;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}
