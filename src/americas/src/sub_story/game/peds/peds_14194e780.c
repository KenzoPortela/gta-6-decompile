#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e780.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"

uint64_t sub_14194e780(struct s_14194e780_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14194e7a0(a1->f0x30_64, a1->f0x38_16, a2);
}

uint64_t sub_14194e7a0(uint64_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = (void *)(a1 + ((uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3));
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return 0;
        }
    }
    return (uint64_t)v4;
}
