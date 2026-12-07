#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f5d50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"

void sub_1458f5d50(struct s_1412c7770_0 *a1, void *a2, struct s_1458f5d50_2 *a3)
{
    struct s_1458f5d50_32 *v1;
    struct s_1458f5d50_33 *v2;
    uint32_t v3;
    uint8_t local_21;
    uint64_t local_20;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_1458f5d50_32 *)a3->f0x218_64;
    local_20 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(a1, &local_21, &local_20);
    if (local_21 != 1) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_1412c7770(a1, &local_20);
    }
    v2 = (struct s_1458f5d50_33 *)local_20;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}
