#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba9640.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"
#include "americas/src/sub_story/game/stats/stats_145d4bf70.h"
#include "americas/src/sub_story/game/stats/stats_145d4bfb0.h"

void sub_141ba9640(struct s_145d4bf70_1 *a1)
{
    struct class_1463e5af0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e5af0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e5af0 *)(v1))->ctor(a1);
    }
    v2 = *(uint64_u *)&g_148568410;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4bfb0()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145d14050(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return;
}
