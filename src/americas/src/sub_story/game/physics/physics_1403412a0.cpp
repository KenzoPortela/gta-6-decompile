#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/system/system_1451f7910.h"

void class_14659e8d0::vf1(uint32_t a2)
{
    sub_1403412b0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2); return;
}

void sub_1403412b0(struct s_1451f7910_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    int64_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (int64_t)(int32_t)(a2 > 16 ? a2 : 16) * 100 + 86;
    if (v1 < 1479) {
        v2 = 1;
    } else {
        v3 = v1 / 87 - 1;
        v4 = (v3 >> 1) | v3;
        v5 = (v4 >> 2) | v4;
        v6 = (v5 >> 4) | v5;
        v7 = (v6 >> 8) | v6;
        v8 = (v7 >> 16) | v7;
        v2 = (((v8 >> 32) | v8) + 1) >> 4;
    }
    sub_1451f7910(a1, v2); return;
}
