#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a801e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40ea0.h"

int32_t sub_142a801e0(struct s_142a801e0_0 *a1)
{
    uint64_t v1, v4;
    struct s_142a801e0_32 *v2;
    struct class_146311690 *v3;

    v1 = sub_142a33830(a1);
    v2 = (struct s_142a801e0_32 *)sub_14230b250(a1->f0x70_64);
    if (v2 != NULL) {
        v3 = (struct class_146311690 *)sub_142a42080(v2->f0x70_64);
        if (v3 != NULL) {
            if ((uint8_t)sub_142a3c610(v3) != 0) {
                v4 = sub_1405918f0(v2->f0x16c_32, v2->f0x170_64, a1);
                return sub_142a80260(v3, (uint32_t)v4);
            }
        }
    }
    return v1;
}

int32_t sub_142a80260(struct class_146311690 *a1, uint32_t a2)
{
    return sub_142a3c540(a1, a2);
}
