#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459cb470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/physics/physics_143d630b0.h"
#include "americas/src/sub_story/game/physics/physics_143d63240.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"

void sub_1459cb470(struct s_1459cb470_0 *a1)
{
    uint32_t v1;
    struct s_143d630b0_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1404660c0(v1) == 2) {
        sub_1459cb4d0(v1); return;
    }
    sub_143d63240(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_143d630b0_0 *)sub_144dd0a10(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143d630b0(v2); return;
}

uint64_t sub_1459cb4d0(uint32_t a1)
{
    return sub_1459cb4e0(a1);
}

uint64_t sub_1459cb4e0(uint32_t a1)
{
    uint16_t v1;
    struct s_1459cb4e0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 42) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe000;
        v3 = v2->f0x2a0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 336);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x2a8_64);
        }
    }
    return v1;
}
