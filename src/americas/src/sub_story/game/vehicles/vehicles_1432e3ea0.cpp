#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3ea0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ca1800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1459d8dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3590.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"

int32_t class_1463df7a0::vf4()
{
    struct class_1463df760 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463df760 *)(v1))->ctor_2(this);
    }
    v3 = *(uint64_u *)&g_1485681a0;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145bd3590()));
    }
    v4 = v2 ? 0 : (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    local_14 = v4;
    ((void (*)(FD_ANYARGS))sub_145d14050)(v3 + 16, &local_14, (uint8_t)v4);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return 0;
}
