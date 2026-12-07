#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4700.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1459d8dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d4cd90.h"

void class_1463e4750::sub_141bf4700()
{
    struct class_1463df760 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor_2(((struct class_1463df7a0 *)(this)));
    }
    v2 = *(uint64_u *)&g_14999f120;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4cd90()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return;
}
