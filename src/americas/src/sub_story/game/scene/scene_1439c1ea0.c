#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"

void sub_1439c1ea0(struct s_1439c1ea0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1439c1ea0_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        a1->f0x4_32 = 0x1ffff;
        return;
    }
    v2 = *(ptr_u *)&g_14ab5cff8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)), 0)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 9;
            if (*(uint8_t *)v7 == 1) {
                *(uint8_t *)v7 = 0;
            }
        }
    }
    a1->f0x4_32 = 0x1ffff;
    return;
}
