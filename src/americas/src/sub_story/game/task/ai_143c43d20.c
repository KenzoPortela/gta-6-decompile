#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43d20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/task/ai_143c43cb0.h"

int8_t sub_143c43d20(uint32_t a1, struct s_143c43d20_1 *a2, uint32_t a3, struct class_1466854c0 *a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_143c43d20_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 1512;
    while (a2->f0x0_32 != a3) {
        if (v1 == 1512) {
            return 0;
        }
        a2 = (void *)a2 + 1512;
        v1 = v1 - 1512;
    }
    v2 = a2->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (struct s_143c43d20_32 *)a2->f0x10_64;
    v4 = (uint64_t)v2 * 744;
    while (v3->f0x0_64 != (uint64_t)a4) {
        if (v4 == 744) {
            return 0;
        }
        v3 = (void *)v3 + 744;
        v4 = v4 - 744;
    }
    return v3->f0x2e5_8;
}
