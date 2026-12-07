#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1411536a0(struct s_1411536a0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0xb8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v2 = (void *)a1->f0xc8_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
        a1->f0xc8_64 = 0;
        if (__builtin_expect(!!(a1->f0xc2_16 != 0), 0)) {
            v3 = a1->f0xb8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    a1->f0x40_64 = (uint64_t)&g_146472588;
    sub_141153750((void *)a1 + 80);
    a1->f0x40_64 = (uint64_t)&g_146302d80;
    if (__builtin_expect(!!(a1->f0x4d_8 != 1), 0)) {
        return (uint64_t)&g_146302d80;
    }
    return sub_140cf2580((void *)a1 + 64);
}
