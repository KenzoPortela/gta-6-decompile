#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdddc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d770.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_140fdddc0(struct s_140fdddc0_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1406261c0(v1, local_14) != 0) {
        sub_140fdde40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 232), a1);
        if ((uint8_t)sub_14141d770(*(uint32_u *)(v1 + 156)) != 0) {
            sub_140fdde40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 240), a1); return;
        }
    }
    return;
}

void sub_140fdde40(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140fdde40_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aade0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
