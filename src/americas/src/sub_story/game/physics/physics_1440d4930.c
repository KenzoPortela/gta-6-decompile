#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440d4930.h"
#include "americas/src/sub_story/game/scene/scene_140087a90.h"
#include "americas/src/sub_story/game/audio/audio_1400f63f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_1440d4930(struct s_1440d4930_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1440d4930_32 *v3;
    struct s_1440d4930_35 *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0 || *(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = (struct s_1440d4930_32 *)sub_14501d0a0(*(uint32_u *)v2);
    if (v3 != NULL && v3->f0x6e0_8 == 14) {
        sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), a1);
    }
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 14) >= 254) {
        a1->f0xb2_8 = 1;
        a1->f0xbf_16 = 1;
        a1->f0xc1_8 = 0;
        a1->f0xd2_8 = a1->f0xd2_8 | 0x10;
        v4 = (struct s_1440d4930_35 *)sub_144e2a320(*(uint32_u *)v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_140087a90((uint8_t)v4->f0x14_32, v4->f0x18_8) != 0) {
                a1->f0xbe_8 = 0;
            }
        }
    }
    return;
}
