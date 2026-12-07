#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d03e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_140323470.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_1408d03e0(struct s_1408d03e0_0 *a1, struct s_1408d03e0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x600_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 1455) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&a1->f0x5f0_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 1455) & 0xfffffffffffffff0) = v3;
            a1->f0x5f0_64 = (uint64_t)sub_1406b9e30;
            a1->f0x5f8_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x600_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 1455) & 0xfffffffffffffff0, v2);
        a1->f0x5f0_64 = a2->f0x8_64;
        a1->f0x600_64 = a2->f0x18_64;
        a1->f0x5f8_64 = a2->f0x10_64;
    }
    if (a1->f0x620_8 != 1) {
        sub_1404b8080(a1); return;
    }
    sub_1402b5780(a1, a1->f0x618_32, 0); return;
}
