#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5dd20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce49d0.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"
#include "americas/src/sub_story/game/scene/scene_145d14d50.h"
#include "americas/src/sub_story/game/scene/scene_145d14d90.h"

int32_t class_14638ad30::vf4()
{
    struct class_146387540 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct class_146387540 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_146387540 *)(v1))->ctor(this);
    }
    v3 = *(uint64_u *)&g_148ef9958;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d14d90()));
    }
    v4 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    local_14 = v4;
    ((void (*)(FD_ANYARGS))sub_145cf78c0)(v3 + 16, &local_14, (uint8_t)v4);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
