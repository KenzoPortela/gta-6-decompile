#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_14557a650(struct s_14557a650_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_28;

    sub_144debac0(&local_28, *(uint64_u *)&g_149f361d0);
    v1 = (uint64_t)a2 << 7;
    *(uint64_u *)(a1->f0x10_64 + v1) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_149f361d0);
    *(uint64_u *)(a1->f0x10_64 + v1 + 8) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_149f361d0);
    *(uint64_u *)(a1->f0x10_64 + v1 + 16) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_149f361d0);
    *(uint64_u *)(a1->f0x10_64 + v1 + 24) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_1487703c0);
    *(uint64_u *)(a1->f0x10_64 + v1 + 32) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_149f361d0);
    *(uint64_u *)(a1->f0x10_64 + v1 + 40) = local_28;
    v2 = *(uint64_u *)&g_148f02a70;
    sub_144debac0(&local_28, v2);
    *(uint64_u *)(a1->f0x10_64 + v1 + 48) = local_28;
    sub_144debac0(&local_28, v2);
    *(uint64_u *)(a1->f0x10_64 + v1 + 56) = local_28;
    sub_144debac0(&local_28, v2);
    *(uint64_u *)(a1->f0x10_64 + v1 + 64) = local_28;
    sub_144debac0(&local_28, *(uint64_u *)&g_1487703c8);
    *(uint64_u *)(a1->f0x10_64 + v1 + 72) = local_28;
    return;
}
