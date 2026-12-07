#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3530.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145930530.h"
#include "americas/src/sub_story/game/audio/audio_1459d35f0.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"

uint64_t sub_1459d3530(struct s_1459d3560_0 *a1, struct s_1459d3560_1 *a2)
{
    sub_1459d3560(a1, a2);
    return sub_145402560((void *)a1 + 1440);
}

void sub_1459d3560(struct s_1459d3560_0 *a1, struct s_1459d3560_1 *a2)
{
    struct s_1459d3560_32 *v1;
    uint128_t v2;

    if ((a1->f0xb99_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_1459d3560_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1459d3620(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_141bbb550(v1) != 0) {
            if ((uint8_t)sub_141365d70(v1) != 0) {
                a1->f0xb99_8 = a1->f0xb99_8 | 1;
                return;
            }
        }
        if ((uint8_t)sub_144db7b40(v1->f0x9c_32) != 0) {
            a1->f0xb99_8 = a1->f0xb99_8 | 1;
            return;
        }
    }
    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2->f0x8_64, 0x900f3e38,   &v2);
    a1->f0x99c_32 = v2;
    sub_145930890(a1);
    a1->f0xb9c_8 = a1->f0xb9c_8 | 1;
    return;
}
