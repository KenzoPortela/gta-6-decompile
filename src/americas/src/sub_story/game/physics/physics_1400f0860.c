#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f0860.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

void sub_1400f0860(struct s_1400f0860_0 *a1)
{
    uint64_t v1;
    double v2, v3, v4, v5, v6, v7;
    uint128_t v8, v9;

    v1 = sub_1400f0950((void *)a1 + 216, a1);
    a1->f0x88_64 = v1;
    if (v1 != 0) {
        if (a1->f0x8_32 == 0) {
            v2 = a1->f0x68_f64;
            v3 = a1->f0x58_f64;
            v4 = a1->f0x60_f64;
            v5 = a1->f0x70_f64;
            v6 = v2 - v3 + 0.01;
            v7 = v5 - v4 + 0.01;
            v8 = (uint128_t)as_u64(v3 - v6);
            v9 = (uint128_t)as_u64(v6 + v2);
            sub_144f7ea10(a1, v8, v9, v4 - v7);
            if (a1->f0x8_32 != 0) {
                return;
            }
            sub_144f7ea10(a1, v8, v9, v7 + v5); return;
        }
    }
    a1->f0x8_32 = 1;
    return;
}

uint64_t sub_1400f0950(struct s_1400f0950_0 *a1, void *a2)
{
    struct s_1400f0950_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = (struct s_1400f0950_32 *)((fn_t)a1->f0x0_64)(a1->f0x18_64, 48);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)v1;
        v1->f0x18_64 = (uint64_t)a2;
        v1->f0x28_64 = (uint64_t)sub_144f7d380;
        v3 = a1->f0x2c_32;
        if ((int32_t)v3 < 16) {
            v4 = 16;
            a1->f0x2c_32 = v4;
        } else if (v3 > 4096) {
            v4 = 4096;
            a1->f0x2c_32 = v4;
        } else {
            v4 = v3;
        }
        v5 = sub_144e76d70(a1, "Dict", 24, v4);
        v1->f0x20_64 = v5;
        v2 = v5 == 0 ? v5 : (uint64_t)v1;
    }
    return v2;
}
