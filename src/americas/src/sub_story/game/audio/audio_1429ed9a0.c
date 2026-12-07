#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ed9a0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/audio/audio_1429edad0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

struct s_1429ed9a0_0 *sub_1429ed9a0(struct s_1429ed9a0_0 *a1, uint32_t a2, struct s_1429ed9a0_2 *a3, struct s_1429ed9a0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    a1->f0x0_32 = a2;
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0x30_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0) = v4;
            a1->f0x30_64 = (uint64_t)sub_1406127e0;
            a1->f0x38_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x40_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v3);
        a1->f0x30_64 = a3->f0x8_64;
        a1->f0x40_64 = a3->f0x18_64;
        a1->f0x38_64 = a3->f0x10_64;
    }
    v5 = a4->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a4->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            *(uint128_u *)&a1->f0x70_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 87) & 0xfffffffffffffff0) = v6;
            a1->f0x70_64 = (uint64_t)sub_1429edad0;
            a1->f0x78_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x80_64 = 0;
    } else {
        ((fn_t)a4->f0x10_64)(((uint64_t)a1 + 87) & 0xfffffffffffffff0, v5);
        a1->f0x70_64 = a4->f0x8_64;
        a1->f0x80_64 = a4->f0x18_64;
        a1->f0x78_64 = a4->f0x10_64;
    }
    a1->f0x88_32 = v1;
    a1->f0x8c_32 = v2;
    a1->f0x90_8 = 0;
    return a1;
}
