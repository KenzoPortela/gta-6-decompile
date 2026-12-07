#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142234800.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/network/network_145c8f8f0.h"

void sub_142234800(void *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1452dd6a0(*(uint32_u *)&g_14ab7b114) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_140329920() != 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_140388490() != 0) {
        if ((uint8_t)sub_14041e8c0(&g_1478ac9c8, *(uint32_u *)&g_147bd2318) != 0) {
            if (sub_145c8f8f0() != 0) {
                v1 = 0xf12ffbe6;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
