#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_141833c10.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"

uint64_t sub_1419984e0(struct s_140593f40_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[16];

    sub_141998570(local_40);
    v1 = ((uint64_t)(sub_140593f40(a1, local_40)));
    if (v1 != 0) {
        v2 = *(uint32_u *)(sub_141833c10(((void *)(v1))) + 8);
        v1 = sub_140006170(v2);
        if ((uint8_t)v1 != 0) {
            ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_20))->ctor(1);
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_1422e44a0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            local_48 = (uint64_t)local_20;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v1 = sub_14195c340(a1, ((uint64_t)(local_40)));
        }
    }
    return v1;
}
