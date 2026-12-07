#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

void sub_141b7ea50(struct s_141b7ea50_0 *a1)
{
    struct s_141b7ea50_32 *v1;
    struct s_141b7ea50_33 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141b7ea50_32 *)sub_1412eaca0(a1->f0x10_64, a1->f0x5f0_32);
    if (v1 != NULL) {
        if (v1->f0x48_f32 >= 0.0f) {
            return;
        }
    }
    if (a1->f0x790_f32 >= 0.0f) {
        return;
    }
    v2 = (struct s_141b7ea50_33 *)a1->f0x6d0_64;
    if (v2 != NULL) {
        local_20 = 0xbf800000;
        sub_142f88210(a1->f0x158_64, a1->f0x3a4_32, &local_1c);
        if ((uint8_t)sub_1404c8fd0(v2->f0x50_64, local_1c, &local_20, 0) != 0) {
            return;
        }
    }
    return;
}
