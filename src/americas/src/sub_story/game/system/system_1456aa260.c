#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa260.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_1456aa260(struct s_1456aa260_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144dd5cf0(16, 16);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
    }
    a1->f0x0_64 = v1;
    v2 = sub_144dd5cf0(16, 16);
    if (v2 != 0) {
        *(uint128_u *)v2 = 0;
    }
    a1->f0x8_64 = v2;
    return;
}
