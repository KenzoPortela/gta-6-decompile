#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436043f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1436043e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

void *class_146478460::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436043f0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_1436043f0_32 *)sub_144e6ea20(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x30_8;
    if (v3 == 2) {
        v2 = 0x993e5297;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (v3 == 4) {
        v2 = 0xaea5f186;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (v3 == 3) {
        v4 = v1->f0x9c_32;
        if ((uint8_t)sub_145440dc0(v4) != 0) {
            v2 = 0x12ffcd0b;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if ((uint8_t)sub_144e238f0(v4) != 0) {
            v2 = 0x5c8c376a;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v2 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0 ? (uint32_t)0x4c2249b6 : 0xfb7b35c7;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = 0xe4df46d5;
    *(uint32_u *)a2 = v2;
    return a2;
}
