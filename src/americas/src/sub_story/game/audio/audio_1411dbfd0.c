#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dbfd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_141169360.h"
#include "americas/src/sub_story/game/audio/audio_1411dc040.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_1411dbfd0(struct s_141169360_0 *a1, struct s_1411dbfd0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1411dbfd0_32 *v2;
    uint128_t local_28;

    if ((uint8_t)sub_141169360(a1) == 0) {
        v1 = a2->f0x9c_32;
        local_28 = *(uint128_t *)((void *)a2 + 112);
        v2 = (struct s_1411dbfd0_32 *)sub_1411dc040(a1, &local_28, v1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != 0) {
        v2 = (struct s_1411dbfd0_32 *)sub_145238d70(a2->f0x9c_32);
        if ((v2->f0x74_8 & 0x70) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_140528a10(a2);
}
