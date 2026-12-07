#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9310.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/peds/peds_142e61d20.h"
#include "americas/src/sub_story/game/scene/scene_142e62200.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_144aa9310(uint64_t a1)
{
    struct s_144aa9310_32 *v1;
    struct s_14548f2d0_0 *v2;
    uint32_t v3;
    struct s_144aa9310_33 *v4;
    struct s_142e61f60_0 *v5;
    uint64_t v6;
    uint32_t local_4;

    if (a1 == 0) {
        return 0;
    }
    local_4 = 0x3fffff;
    v1 = (struct s_144aa9310_32 *)sub_1400bf810(a1, &local_4, 0);
    if (v1 == NULL || (uint8_t)((v1->f0x99_8 & 7) - 5) > 1) {
        return 0;
    }
    if (sub_140a54d90() == 0) {
        return 0;
    }
    v2 = (struct s_14548f2d0_0 *)sub_140a54d90();
    v3 = local_4 & 0x3fffff;
    v4 = (struct s_144aa9310_33 *)sub_14548f2d0(v2, 29, v3 != 0x3fffff ? v3 : 0xffffffff);
    if (v4 != NULL && v4->f0x8_16 == 29) {
        v5 = (struct s_142e61f60_0 *)sub_142e62200(v4->f0x10_32);
        if (v5 != NULL) {
            v6 = sub_142e61f60(v5);
            return v6;
        }
    }
    return 0;
}
