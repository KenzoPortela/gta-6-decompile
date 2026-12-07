#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b6000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420018b0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_1453dea00.h"

void sub_1433b6000(uint32_t a1)
{
    struct s_144d9e2f0_0 *v1;
    uint32_t local_4;

    local_4 = 0;
    v1 = (struct s_144d9e2f0_0 *)sub_1453dea00(a1, &local_4);
    if (v1 == NULL) {
        return;
    }
    sub_1420018b0(v1, local_4); return;
}
