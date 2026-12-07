#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14415bf40.h"
#include "americas/src/sub_story/game/vfx/vfx_141981ad0.h"
#include "americas/src/sub_story/game/physics/physics_1420b51f0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

struct s_14415bf40_0 *sub_14415bf40(struct s_14415bf40_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 8);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 24);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 40);
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1420b51f0(v2, a2);
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 56);
    return a1;
}
