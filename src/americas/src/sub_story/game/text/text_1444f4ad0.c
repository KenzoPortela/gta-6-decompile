#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4ad0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/peds/peds_1424b68f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b6e20.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_1444f4ad0(uint32_t a1, struct s_1444f4ad0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1444f4ad0_32 *v5;
    void *v6;
    uint8_t local_20[16];

    if (sub_140a54d90() == 0) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_1407ba630(local_20);
    }
    v4 = sub_1424b6c40(a1, v3);
    v5 = (struct s_1444f4ad0_32 *)sub_14548f2d0(sub_140a54d90(), 65, (uint32_t)v4);
    if (v5 != NULL && v5->f0x8_16 == 65) {
        v6 = (void *)sub_1424b6e20(v5->f0x10_32);
        if (v6 != NULL) {
            return sub_1424b6af0(v6);
        }
    }
    return 0;
}
