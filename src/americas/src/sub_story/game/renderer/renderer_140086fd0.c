#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_140086fd0(struct class_14651ca30 *a1, void *a2)
{
    struct s_140086fd0_32 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    struct s_140086fd0_34 *v4;

    v1 = *(ptr_u *)&g_1499f7248;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 56), v3, v2);
    v4 = *(ptr_u *)&g_1499f7248;
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a2 - v4->f0x0_64) / v5;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 64), v6, v5); return;
}
