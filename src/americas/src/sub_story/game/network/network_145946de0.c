#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/task/ai_141042c10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_145946de0(void)
{
    sub_145946df0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)); return;
}

void sub_145946df0(struct s_145946df0_0 *a1)
{
    struct s_144fdb1c0_0 *v1;
    uint64_t v2;

    if (a1->f0x8_32 != 0) {
        v1 = (void *)a1 + 16;
        v2 = 0;
        for (;;) {
            sub_144fdb1c0(v1, 0);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
            if (v2 >= a1->f0x8_32) break;
        }
    }
    a1->f0x8_32 = 0;
    sub_145946e50(a1);
    sub_145946e80();
    *(uint32_u *)&g_149276c7c = 0;
    return;
}

void sub_145946e50(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_1406bc850(v1);
        sub_1406bce60(*(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_145946e80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e39e20;
    *(uint8_t *)&g_149e39e50 = 0;
    *(uint32_u *)&g_149e39e18 = 0;
    *(uint32_u *)&g_149e39e1c = 0;
    if (v1 != 0) {
        sub_1406bc850(v1);
        sub_1406bce60(*(uint64_u *)&g_149e39e20);
        *(uint64_u *)&g_149e39e20 = 0;
    }
    return;
}
