#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"

void sub_143aea430(struct s_143aea430_0 *a1)
{
    struct s_1454f4350_0 *v1;
    struct s_140047dc0_0 *v2;
    uint32_t v3;
    bool v4;
    uint32_t local_1c;

    v1 = (struct s_1454f4350_0 *)sub_145162130(a1->f0x9c_32);
    v2 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    local_1c = 0xffffffff;
    if ((uint8_t)sub_140047dc0(v2, 0x92359211, &local_1c) == 0) {
        sub_140047dc0(v2, 0x80cb83e7, &local_1c);
    }
    v3 = local_1c;
    if (v3 != -1) {
        v4 = as_f32((uint32_t)sub_144e26e60(a1, v3, 1)) > 0.1f;
        sub_1454f4350(v1, v4);
    }
    return;
}
