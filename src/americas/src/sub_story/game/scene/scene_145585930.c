#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145585930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

int32_t sub_145585930(struct s_145585930_0 *a1)
{
    uint64_t v1, v4;
    struct s_145585930_33 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_145585930_32 *v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = (struct s_145585930_33 *)((fn_t)v1)(a1, class_1462ea990__vf2);
    } else {
        v3 = a1->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return 0;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 0;
        }
        v2 = (struct s_145585930_33 *)((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v8 = v2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v8) == 0) {
        if ((uint8_t)sub_144f988f0(v8) == 0) {
            return 0;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
}
