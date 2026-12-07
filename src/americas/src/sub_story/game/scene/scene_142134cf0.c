#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_142134cf0(struct s_142134cf0_0 *a1, int32_t a2)
{
    uint64_t r15;
    uint32_t v1, v2, v3, v6;
    struct s_142134cf0_32 *v4, *v5;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if (a2 < 0) {
        return 0;
    }
    v1 = a1->f0x118_32;
    v2 = a2 - 1;
    v3 = (uint32_t)(uint16_t)((int16_t)v1 < 2 ? 1 : v1) - 1;
    for (;;) {
        v4 = (struct s_142134cf0_32 *)sub_144eb6c10(a1);
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if (v3 == (uint32_t)(uint64_t)v4) {
            v5 = v4;
            break;
        }
        v5 = (struct s_142134cf0_32 *)sub_144eb7050(a1, v3);
        if (v5 != NULL && v5->f0x2c_8 > 2) break;
        v6 = a1->f0x118_32;
        v5 = (struct s_142134cf0_32 *)(uint64_t)(v3 + 1);
        if ((int32_t)v3 >= (int32_t)((uint16_t)((int16_t)v6 < 2 ? 1 : v6) + v2)) {
            r15 = 0;
            break;
        }
        v3 = (uint32_t)(uint64_t)v5;
    }
    return (v3 != (uint32_t)(uint64_t)v4) & (uint8_t)r15;
}
