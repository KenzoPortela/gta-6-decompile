#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd13c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4c510.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4c550.h"

void class_1463ea1e0::sub_141bd13c0()
{
    struct class_1463e5590 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e5590 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e5590 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_1485683f0;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4c550()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return;
}
