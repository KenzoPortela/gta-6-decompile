#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14053c990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void sub_14053ca60(struct s_14053ca60_0 *a1)
{
    struct s_14053ca60_32 *v1;
    struct s_14053ca60_33 *v2;
    uint32_t v3, v4, v5;
    struct s_14053ca60_35 *v6;
    struct s_14053ca60_34 *v7;

    v1 = (struct s_14053ca60_32 *)sub_144f3a220(a1->f0xf4_32);
    v2 = (struct s_14053ca60_33 *)sub_144dd0bd0(a1->f0xf0_32);
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            v4 = 1;
            a1->f0xc8_32 = v4;
            return;
        }
    }
    if (v1 == NULL) {
        v4 = 0;
        a1->f0xc8_32 = v4;
        return;
    }
    v5 = v1->f0x9c_32;
    if ((int8_t)a1->f0xc0_8 < 0) {
        v6 = (struct s_14053ca60_35 *)sub_144d9f7c0(v5);
        if (v6 != NULL) {
            if ((uint8_t)sub_144eada70(v6->f0x14_32, v6->f0x40_8, 4) != 0) {
                v4 = 1;
                a1->f0xc8_32 = v4;
                return;
            }
        }
    }
    v7 = (struct s_14053ca60_34 *)sub_144e63d10(v5);
    if (v7 == NULL) {
        v4 = 1;
        a1->f0xc8_32 = v4;
        return;
    }
    if ((v7->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v7->f0x688_64) != 0) {
            v4 = 1;
            a1->f0xc8_32 = v4;
            return;
        }
    }
    if ((uint8_t)sub_144dd7700(v5) != 0) {
        v4 = 1;
        a1->f0xc8_32 = v4;
        return;
    }
    v4 = 0;
    a1->f0xc8_32 = v4;
    return;
}
