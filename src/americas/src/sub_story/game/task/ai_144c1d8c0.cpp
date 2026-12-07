#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242810.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_145aad650.h"
#include "americas/src/sub_story/game/task/ai_145aad680.h"

void sub_144c1d8c0(uint32_t a1, uint8_t a2, float a3, uint8_t a4, uint32_t a5)
{
    struct s_1450caf90_0 *v1;
    uint8_t v2;
    uint8_t local_58[28];

    v1 = (struct s_1450caf90_0 *)sub_1415a98f0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            if (*(uint64_u *)&g_14aae3818 != 0) {
                v2 = a5;
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_58))->ctor();
                *(ptr_u *)local_58 = (void *)&g_1466fdec8;
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_58))->vf1();
                *(uint8_t *)&local_58[16] = a2;
                *(float_u *)&local_58[24] = a3;
                *(uint8_t *)&local_58[18] = a4;
                *(uint8_t *)&local_58[19] = v2;
                *(uint8_t *)&local_58[17] = 0;
                ((struct class_1463dbfa8 *)(local_58))->sub_143243190(v1);
                sub_143243d40(((struct s_143243d40_0 *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27940)), ((struct class_1466fdec8 *)(local_58)));
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_58))->dtor();
            }
        }
    }
    return;
}
