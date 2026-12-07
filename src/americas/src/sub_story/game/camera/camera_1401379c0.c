#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401379c0.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1401379c0(struct s_144edefa0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144edefa0(a1, a2);
    if (v1 == 0) {
        return sub_144f97130(a2);
    }
    return v1;
}
