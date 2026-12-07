#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06860.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142d06860(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2 != 0 ? a2 : 0xea60;
    v2 = sub_144f3aef0(a1);
    if (v2 != 0) {
        v3 = sub_1450e52e0(v2 + 16, 31);
        if ((uint32_t)v3 != 0) {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 31);
            if ((uint32_t)v4 < v1) {
                return 1;
            }
        }
    }
    return 0;
}
