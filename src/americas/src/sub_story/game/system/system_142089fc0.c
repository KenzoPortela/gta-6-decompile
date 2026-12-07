#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142089fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"

void sub_142089fc0(struct s_142089fc0_0 *a1, uint64_t a2)
{
    struct s_142089fc0_32 *v1;
    uint32_t v2;

    a1->f0x220_8 = a1->f0x220_8 | 4;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xb74_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_1400f6aa0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 96), a1); return;
}
