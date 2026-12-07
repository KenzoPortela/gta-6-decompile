#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2aca0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#include "americas/src/sub_story/game/network/network_1429ea2d0.h"

int32_t sub_143c2aca0(struct s_143c2aca0_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_143c2aca0_32 *v4;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_143c2aca0_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_40)));
        if (v4 == NULL || v4->f0x20_64 == 0) {
            v3 = 0;
        } else {
            ((struct class_146309ca0 *)((struct class_146309ca0 *)local_40))->ctor_2(v4);
            v3 = sub_1419f4530(sub_140a54d90());
        }
    }
    return v3;
}
