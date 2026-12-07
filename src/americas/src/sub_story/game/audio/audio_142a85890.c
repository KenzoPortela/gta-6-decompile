#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85890.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

struct s_14105b8c0_0 *sub_142a85890(struct s_142a85890_0 *a1)
{
    struct s_14105b8c0_0 *v1;
    uint8_t local_30[24];

    v1 = (struct s_14105b8c0_0 *)sub_1419d4990(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x38_64, 2))((void *)a1 + 56)   != 0) {
            *(uint32_u *)&local_30[8] = a1->f0x40_32;
            *(uint64_u *)&local_30[16] = sub_144fb5bf0(a1->f0x48_64, 0xffffffff);
            *(ptr_u *)local_30 = (void *)&g_146317120;
            sub_14105b8c0(v1, a1->f0x50_32, local_30);
            *(ptr_u *)local_30 = (void *)&g_146317150;
            sub_144fb0750(*(uint64_u *)&local_30[16]);
        }
        sub_14195c2c0(v1);
    }
    return v1;
}
