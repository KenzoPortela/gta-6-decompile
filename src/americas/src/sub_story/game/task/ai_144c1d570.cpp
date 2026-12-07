#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242810.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_145aad650.h"

void sub_144c1d570(uint32_t a1)
{
    struct s_1450caf90_0 *v1;
    uint8_t local_28[17];

    v1 = (struct s_1450caf90_0 *)sub_1415a98f0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            if (*(uint64_u *)&g_14aae3818 != 0) {
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_28))->ctor();
                *(ptr_u *)local_28 = (void *)&g_1463dbfa8;
                *(uint8_t *)&local_28[16] = 1;
                ((struct class_1463dbfa8 *)(local_28))->sub_143243190(v1);
                sub_143242b20(((struct class_1466fdec8 *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x28108)), ((struct class_1466fdec8 *)(local_28)));
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_28))->dtor();
            }
        }
    }
    return;
}
