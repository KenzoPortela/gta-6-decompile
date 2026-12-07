#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6360.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_1434e6360(struct class_146412c90 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0xd4_f32;
    if (v1 > a1->f0x760_f32) {
        v2 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == 0) {
            if (!(v1 > 1.0f)) {
                return;
            }
            sub_1405bfb60(a1); return;
        }
        if ((uint8_t)sub_145126de0(v2 + 8144) != 0) {
            sub_1405bfb60(a1); return;
        }
    }
    if (v1 > 1.0f) {
        sub_1405bfb60(a1); return;
    }
    return;
}
