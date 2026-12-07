#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144515530.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_144515530(uint32_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_78;
    uint8_t local_68[72];

    v1 = a1;
    local_78 = *(uint128_t *)a2;
    sub_14060d1c0(local_68, &local_78);
    if ((uint8_t)sub_145311e80(local_68) == 0) {
        return 0;
    }
    if (a1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v3 = sub_1413e9150(local_68, a3, 1, a4);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v3 = sub_1413e9340(local_68, a3, 1, a4);
    }
    if ((uint8_t)v3 != 0) {
        return v2;
    }
    return 0;
}
