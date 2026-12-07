#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422491c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_1422491c0(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_147453e88));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_147453e68))); return;
    }
    return;
}

void sub_1422491e0(void)
{
    struct s_1422491e0_32 *v1, *v2;
    bool v3;
    struct s_1422491e0_33 *v4;
    struct s_1422491e0_36 *v5;
    struct s_1422491e0_37 *v6;
    struct s_1422491e0_34 *v7;

    v1 = ((struct s_1422491e0_32 *)(*(ptr_u *)&g_147453eb0));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1422491e0_32 *)atomic_cas64((uint64_t)&g_147453eb0, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_1422491e0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147453e90 && v4->f0x18_64 != (uint64_t)&g_147453e90) {
            v4->f0x8_64 = *(uint64_u *)&g_147453ea0;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1422491e0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147453e90), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147453ea0;
        *(uint64_u *)&g_147453ea0 = 0;
        v5 = (struct s_1422491e0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147453e90) {
        *(uint64_u *)&g_147453ea8 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147453ea8;
        v6 = (struct s_1422491e0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147453ea0));
        *(ptr_u *)(*(uint64_u *)&g_147453ea8 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147453ea8;
        *(uint128_u *)&g_147453ea0 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_1422492d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147455038))->dtor();
}
