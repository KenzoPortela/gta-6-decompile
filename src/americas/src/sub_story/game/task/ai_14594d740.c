#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594d740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a910.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_1440f8250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_14594d740(struct s_14594d740_0 *a1, uint32_t a2)
{
    struct s_14594d740_32 *v1;
    struct s_14594d740_33 *v2;
    struct s_14594d740_35 *v3;
    struct s_14012afe0_0 *v4;
    uint8_t local_1c[4];

    if (a2 > 9) {
        return;
    }
    if (a1->f0x1280_8 == 0) {
        return;
    }
    v1 = (struct s_14594d740_32 *)a1->f0x8_64;
    sub_144fdb460((void *)a1 + (uint64_t)a2 * 288 + 1856);
    a1->f0x1281_8 = 0;
    v2 = (struct s_14594d740_33 *)sub_14012b420(a1, local_1c);
    if (v2 == NULL) {
        a1->f0x1280_8 = 0;
    } else if ((uint8_t)sub_14501bbd0(v2->f0x60_32, v2->f0xb0_8) == 0) {
        a1->f0x1280_8 = 0;
    } else if ((uint8_t)sub_1440f8250(a1->f0x8_64, v2) == 0) {
        sub_14352b920(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4296), v2, 0, 0, 0);
    }
    if (a1->f0x1280_8 != 0) {
        return;
    }
    v3 = (struct s_14594d740_35 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14012afe0_0 *)v3->f0x10c8_64;
    }
    sub_14012afe0(v4, sub_144f3e760(v1, 0));
    sub_1407c89b0(v4, 1);
    return;
}
