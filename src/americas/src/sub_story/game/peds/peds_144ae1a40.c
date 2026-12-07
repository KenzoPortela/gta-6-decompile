#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae1a40.h"
#include "americas/src/sub_story/game/task/ai_142d317d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_144ae1a40(struct s_144ae1a40_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;
    bool v7;

    if (sub_1450718b0(*(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0, 1) == 0) {
        return 0;
    }
    v1 = a1->f0xf8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0xf0_64;
    v4 = (uint64_t)((uint32_t)((uint64_t)v1 * 5) << 4) - 80;
    v5 = 0;
    v6 = v1;
    for (;;) {
        v7 = *(uint32_u *)(v3 + v5) == v2;
        v6 = v7;
        if (__builtin_expect(!!(v7), 1)) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 80;
        } else {
            break;
        }
    }
    return v6;
}
