#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af8c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_143af8c40(struct s_143af8c40_0 *a1, void *a2)
{
    struct s_143af8c40_32 *v1;
    uint32_t v2;

    a1->f0x224_8 = a1->f0x224_8 | 8;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x28c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
    return;
}
