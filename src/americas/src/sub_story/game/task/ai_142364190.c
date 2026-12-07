#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142364190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/physics/physics_140c0dc70.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/audio/audio_1413ac9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fc0.h"
#include "americas/src/sub_story/game/scene/scene_141b55c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde430.h"
#include "americas/src/sub_story/game/task/ai_141f6c3b0.h"
#include "americas/src/sub_story/game/task/ai_141f6c3c0.h"
#include "americas/src/sub_story/game/system/system_141f6c3e0.h"
#include "americas/src/sub_story/game/animation/animation_1420604f0.h"
#include "americas/src/sub_story/game/scene/scene_143d1c400.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/task/ai_145ca3750.h"

void sub_142364190(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142364190_32 *v2;
    void *v5, *v6, *v7;
    uint64_t local_10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            v6 = v5 + v3 * v2->f0x8_32;
            local_10 = (uint64_t)v6;
            if (v5 != NULL) {
                sub_141b55c90(v6);
                v7 = v6 + 156;
                sub_1415af3c0(*(uint32_u *)v7);
                sub_140d47e00(v6);
                sub_140b82d90(v6);
                sub_1415b6fc0(*(uint32_u *)v7);
                sub_141f6c3b0(v6);
                sub_142364280(*(uint32_u *)v7);
                sub_140c0dc70(*(uint32_u *)v7);
                sub_145ca3750(*(uint32_u *)v7);
                sub_141bde430(*(uint32_u *)v7);
                sub_1404322e0(v6);
                sub_141f6c3c0(*(uint32_u *)v7);
                sub_141f6c3e0(v6);
                sub_1413ac9e0(&local_10, 1);
            }
        }
    }
    return;
}

void sub_142364280(uint32_t a1)
{
    struct s_143d1c400_0 *v1;

    v1 = (struct s_143d1c400_0 *)sub_145406060(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143d1c400(v1); return;
}
