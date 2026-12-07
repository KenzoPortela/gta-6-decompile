#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19da0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int32_t sub_144a19da0(uint32_t a1, uint32_t a2)
{
    struct s_144a19da0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a19da0_32 *)sub_144fe39f0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1450c9980(v1->f0x90_64, 556);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (((a1 & 0x1f40000) == 0x140000) & (uint8_t)v2);
}
