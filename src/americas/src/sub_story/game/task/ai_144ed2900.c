#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2900.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/task/ai_144ed29a0.h"

int32_t sub_144ed2900(struct s_144ed2900_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x10_16 != 0), 1)) {
        v1 = 28;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a1->f0x8_64 + v1;
            v5 = sub_144ed2960(*(uint64_u *)(v4 - 12), *(uint32_u *)v4);
            v2 = v2 + 1;
            v3 = v3 + (uint8_t)v5;
            if (v2 >= a1->f0x10_16) {
                return v3;
            }
            v1 = v1 + 64;
        }
    }
    return 0;
}

int8_t sub_144ed2960(struct s_144ed2960_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL || (uint32_t)a2 > 0xfffffffd), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465f4550__vf1), 0)) {
        v2 = ((fn_t)v1)(a1, a2, class_1465f4550__vf1);
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))class_1465f4550__vf1)((struct class_1465f4550 *)a1, (uint32_t)a2, 160);
    }
    if ((uint32_t)v2 == 1) {
        return 1;
    }
    return 0;
}
