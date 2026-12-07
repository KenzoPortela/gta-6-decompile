#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213e8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"

int32_t class_1466d3ea0::vf28()
{
    uint32_t v1;
    struct s_14213e8e0_33 *v2;
    struct s_14213e8e0_34 *v3;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_145464d60(v1) != 0) {
        return 1;
    }
    v2 = (struct s_14213e8e0_33 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_14213e8e0_34 *)v2->f0x10a8_64;
        if (v3 != NULL) {
            if (v3->f0xcb2_8 > 63) {
                return 1;
            }
            sub_140dd3000(v1, 19);
        }
    }
    return 0;
}
