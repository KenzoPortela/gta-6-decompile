#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c7550.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_1407c7550(struct s_1407c7550_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 0 || (a3 & 1) == 0) {
            return 0;
        }
    } else {
        v2 = sub_144f2da40(a2, (uint32_t)*(int16_u *)(a1->f0x48_64 + 240));
        sub_144d9d8a0(a1->f0x52_16, &local_14);
        v3 = local_14;
        if (__builtin_expect(!!(!(((uint32_t)v2 >> (v3 & 0x1f)) & 1)), 0)) {
            return 0;
        }
    }
    return 1;
}
