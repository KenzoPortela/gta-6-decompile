#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f5bd0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/audio/audio_1417a9a00.h"
#include "americas/src/sub_story/game/audio/audio_1417a9b20.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"

void sub_1440f5bd0(struct s_1417a9b20_0 *a1, struct s_140dd4530_3 *a2, struct s_1417a9b20_1 *a3)
{
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[125];

    *(uint8_t *)&local_98[28] = 0;
    *(uint8_t *)&local_98[60] = 0;
    *(uint8_t *)&local_98[92] = 0;
    *(uint8_t *)&local_98[124] = 0;
    local_a8 = *(uint128_t *)((void *)a3 + 16);
    local_b8 = *(uint128_t *)a3;
    if ((uint8_t)sub_140dd4530(a1, &local_b8, &local_a8, a2, a3, local_98) != 0) {
        sub_1417a9b20(a1, a3, local_98);
        sub_14185b280(a1, a3, 0);
    }
    return;
}
