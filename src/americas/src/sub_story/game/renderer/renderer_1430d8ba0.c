#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8ba0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_1430d8ba0(struct s_1430d8ba0_0 *a1, struct s_1430d8ba0_1 *a2)
{
    struct s_1430d8ba0_32 *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (struct s_1430d8ba0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 == NULL) {
        v1 = (struct s_1430d8ba0_32 *)a1->f0x130_64;
        if (v1 == NULL) {
            return;
        }
        a1->f0x130_64 = 0;
        v2 = v1->f0x60_64;
    } else {
        v3 = a2->f0x0_64;
        if (!(v3 == 0)) {
            ((fn_t)a2->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v3);
            v1->f0x50_64 = a2->f0x8_64;
            v1->f0x58_64 = a2->f0x10_64;
            v2 = a2->f0x18_64;
            v1->f0x60_64 = v2;
        } else {
            v4 = a2->f0x8_64;
            if (v4 == 0) {
                *(uint128_u *)&v1->f0x50_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v4;
                v1->f0x50_64 = (uint64_t)sub_1430d8ca0;
                v1->f0x58_64 = (uint64_t)sub_145220e00;
            }
            v1->f0x60_64 = 0;
            v2 = 0;
        }
        v5 = (struct s_1430d8ba0_32 *)a1->f0x130_64;
        if (__builtin_expect(!!(v5 != v1), 0)) {
            a1->f0x130_64 = (uint64_t)v1;
            if (v5 == NULL) {
                return;
            }
            v2 = v5->f0x60_64;
            v1 = v5;
        }
    }
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104); return;
}
