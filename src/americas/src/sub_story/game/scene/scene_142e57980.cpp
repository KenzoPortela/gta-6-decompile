#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e57980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/scene/scene_142e57950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145d13f50.h"
#include "americas/src/sub_story/game/scene/scene_145d13f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"

int32_t class_14638b620::vf4()
{
    struct class_146387740 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct class_146387740 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_146387740 *)(v1))->ctor(this);
    }
    v3 = *(uint64_u *)&g_147c82090;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d13f90()));
    }
    v4 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    local_14 = v4;
    ((void (*)(FD_ANYARGS))sub_145d14050)(v3 + 16, &local_14, (uint8_t)v4);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
