#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e478f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142e478f0(struct s_141524fd0_0 *a1)
{
    struct s_142e478f0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9;
    struct s_142e478f0_33 *v6;
    uint64_t v7;
    void *v10, *v11, *v12;

    sub_140004b40(&g_147c747e8);
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_14a4a2a04;
    if (v3 == 0) {
        sub_144d9dab0(&g_147c747e8); return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = *(ptr_u *)&g_14a4a2a08;
    v7 = 0;
    while (v6->f0x0_32 != v5) {
        v7 = v7 + 1;
        if (v3 == v7) {
            sub_144d9dab0(&g_147c747e8); return;
        }
        v6 = (void *)v6 + 24;
    }
    if (v6->f0x13_8 != 1) {
        v8 = v3;
    } else {
        sub_141524fd0(a1, 1);
        v8 = *(uint32_u *)&g_14a4a2a04;
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v7) {
        v10 = *(ptr_u *)&g_14a4a2a08;
        v11 = v10 + (uint64_t)v9 * 24;
        v12 = v10 + v7 * 24;
        *(uint64_u *)(v12 + 16) = *(uint64_u *)(v11 + 16);
        *(uint128_u *)v12 = *(uint128_u *)v11;
        v7 = *(uint32_u *)&g_14a4a2a04 - 1;
    }
    *(uint32_u *)&g_14a4a2a04 = v7;
    sub_144d9dab0(&g_147c747e8); return;
}
