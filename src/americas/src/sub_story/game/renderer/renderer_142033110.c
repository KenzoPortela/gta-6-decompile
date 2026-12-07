#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142033110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142033110(uint64_t a1, void *a2)
{
    int32_t v1;
    struct s_142033110_34 *v2;
    struct s_142033110_35 *v3;
    struct s_142033110_36 *v4;
    struct s_142033110_37 *v5;
    uint8_t local_18[6];

    if (*(uint8_t *)a2 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 == 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1497df834;
    }
    v2 = *(ptr_u *)(g_149588ae0 + ((int64_t)(int32_t)a1 << 4) + ((int64_t)v1 << 3) + 1192);
    if (v2 != NULL) {
        v3 = (struct s_142033110_35 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint16_u *)&local_18[4] = v2->f0x1c_16;
            v5 = (struct s_142033110_37 *)v4->f0x12a8_64;
            *(uint32_u *)local_18 = v2->f0x18_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 0, v3, local_18, 261);
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
