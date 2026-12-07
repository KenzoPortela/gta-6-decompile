#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"

int8_t sub_14550c740(struct s_14550c740_0 *a1, struct s_14550c740_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint8_t v6;

    if ((int32_t)a2->f0x14_32 <= -1) {
        v1 = sub_145220c30(a1->f0x28_64, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        a2->f0x14_32 = 0;
    }
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = (uint64_t)v2 << 3;
        do {
            if ((int32_t)v3 < (int32_t)a2->f0x14_32) goto continue_b7;
            v5 = sub_145220bc0(*(uint64_u *)((void *)a1 + (v3 << 3) + 72), a2);
            if ((uint8_t)v5 != 0) {
                v6 = 1;
                a2->f0x14_32 = v3;
                return v6;
            }
        continue_b7:
            v3 = v3 + 1;
            v4 = v4 - 8;
        } while (v4 != 0);
        v3 = a1->f0x44_32;
    }
    v6 = 0;
    a2->f0x14_32 = v3;
    return v6;
}
