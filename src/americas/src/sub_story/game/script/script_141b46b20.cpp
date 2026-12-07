#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b46b20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"
#include "americas/src/sub_story/game/animation/animation_145d4d420.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4d470.h"

struct class_1463e4200 *class_1463e9780::sub_141b46b20()
{
    struct class_1463e4200 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e4200 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1463e4200 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_1485683b0;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4d470()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145d14050(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}
