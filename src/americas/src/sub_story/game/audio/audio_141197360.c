#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141197360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_1414d5670.h"
#include "americas/src/sub_story/game/audio/audio_14205b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14498e720.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_141197360(struct s_141197360_0 *a1, struct s_141197360_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    struct s_14205b690_3 *v3;
    struct s_14205b690_0 *v5;
    struct s_140070790_0 *v6;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a1->f0x74_32;
    if (((v1 == a3) | (v1 == 0)) == 0) {
        a1->f0x78_32 = v1;
    }
    a1->f0x74_32 = a3;
    v2 = a2->f0x9c_32;
    v3 = (struct s_14205b690_3 *)sub_144e58940(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1414d5670(a1, v3, a3);
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_14205b690_0 *)sub_1454dcdb0(v4);
    if (v5 != NULL) {
        sub_14205b690(v5, a3, a2, v3);
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_140070790_0 *)sub_14074f4f0(v4);
    if (v6 != NULL) {
        sub_140070790(v6, 9);
    }
    if (a1->f0x74_32 != 0) {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_14498e720;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        local_50 = (uint64_t)a2;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_48);
    }
    return;
}
