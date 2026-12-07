#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053e950.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_14053e950(struct class_14651ca30 *a1, void *a2)
{
    struct s_14053e950_32 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    struct s_14053e950_34 *v4;

    v1 = *(ptr_u *)&g_1499aad70;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 72), v3, v2);
    v4 = *(ptr_u *)&g_1499aad70;
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a2 - v4->f0x0_64) / v5;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 80), v6, v5); return;
}
