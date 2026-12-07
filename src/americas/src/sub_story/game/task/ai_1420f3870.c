#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f3870.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"

void sub_1420f3870(struct class_146308290 *a1)
{
    uint32_t v1;
    int32_t v2, v3;
    struct s_1420f3870_32 *v4;
    uint32_t local_24;

    v1 = (uint32_t)sub_14112e870();
    if ((int32_t)(v1 - 1) < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = (struct s_1420f3870_32 *)sub_14112e860((uint32_t)v3);
        VCALL(v4, 1)(v4, &local_24);
        if (local_24 != 0x23b7c2b4) goto continue_b4;
        if (v4->f0x2c_32 == a1->f0x348_32) {
            sub_14112ea40((uint32_t)v3);
            VCALL(v4, 0)(v4, 1);
        }
    continue_b4:
        v2 = v3;
    } while (v2 > 0);
    return;
}
