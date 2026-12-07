#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_143b63360.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

struct s_1413c9ad0_0 *sub_1413c9aa0(struct s_1413c9aa0_0 *a1)
{
    struct s_1413c9ad0_0 *v1;

    v1 = (struct s_1413c9ad0_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 119);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1413c9ad0(v1);
}

uint64_t sub_1413c9ad0(struct s_1413c9ad0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143b63360(a1->f0x8_32);
    a1->f0x10_64 = v1;
    if (v1 != 0) {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v1 = sub_143b63360(v2);
        }
        a1->f0x18_64 = v1;
    }
    return v1;
}
