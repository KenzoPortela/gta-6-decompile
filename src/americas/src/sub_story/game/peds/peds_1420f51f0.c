#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f51f0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"

int8_t sub_1420f51f0(struct s_1420f51f0_0 *a1)
{
    struct s_1420f51f0_33 *v1;
    struct s_1420f51f0_34 *v2;
    struct s_1420f51f0_35 *v3;
    uint8_t v4, v5, v6, v7;

    v1 = (struct s_1420f51f0_33 *)sub_144fd45a0(*(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 3984));
    v2 = *(ptr_u *)&g_14ab5cdf8;
    v3 = (struct s_1420f51f0_35 *)sub_144fd45b0(v2->f0xfa0_32, v2->f0xfa8_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v4 = v1->f0x3d7_8 ^ 1;
    } else {
        v4 = 1;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v3->f0x3d7_8;
    }
    v6 = a1->f0x1_32;
    if ((~v4 & ((v6 & 3) != 0)) != 0) {
        v7 = 1;
    } else {
        v7 = v5 & ((v6 & 0xc) != 0);
    }
    return v7;
}
