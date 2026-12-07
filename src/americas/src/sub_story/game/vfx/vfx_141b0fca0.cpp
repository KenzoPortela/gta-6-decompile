#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fca0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4d530.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4d580.h"

struct class_1463e41c0 *class_1463e96d0::sub_141b0fca0()
{
    struct class_1463e41c0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e41c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463e41c0 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_1485683a8;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4d580()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145d14050(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}
