#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"

void sub_1447cd250(struct s_1447cd250_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_145034810_0 *v5;

    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        a1->f0x9c_8 = a1->f0x9c_8 & 0xef;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x70_64 + v4);
        if (v5 != NULL) {
            sub_1450349c0(a1, (uint16_t)v2, sub_145034810(v5), 1, 1);
            sub_14017dc60(*(uint64_u *)(a1->f0x70_64 + v4), 1);
            v3 = a1->f0x9a_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x9c_8 = a1->f0x9c_8 & 0xef;
    return;
}
