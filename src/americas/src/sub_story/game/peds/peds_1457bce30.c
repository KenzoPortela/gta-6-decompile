#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bce30.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"

int8_t sub_1457bce30(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (uint32_t)sub_142eff6a0(a1, a2, a3);
        if (v1 != -1) {
            v2 = v1 & 0xf;
            return *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 144 + (v2 << 3) + 20);
        }
    }
    return 0;
}
