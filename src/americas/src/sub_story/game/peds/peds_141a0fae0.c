#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0fae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fab0.h"
#include "americas/src/sub_story/game/camera/camera_142facec0.h"
#include "americas/src/sub_story/game/camera/camera_142facf00.h"

void sub_141a0fae0(struct s_141a0fae0_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint8_t local_48[12];
    uint8_t local_38[24];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414727a0(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    if (v1 == 4) {
        ((void (*)(FD_ANYARGS))sub_141a0fab0)(a1->f0x9c_32,   &v2);
        if (!f32_lessgreater(as_f32((uint32_t)v2), a2) && !f32_unordered(as_f32((uint32_t)v2), a2)) {
            return;
        }
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_38 = local_48;
        *(float_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_142facf00;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_38;
    } else {
        if (v1 != 3) {
            return;
        }
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_38 = local_48;
        *(float_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_142facec0;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_38;
    }
    *(uint64_u *)(v4 + 24) = v3;
    sub_1402e5b80(4, v4);
    return;
}
