#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2a920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2840.h"

void sub_145f2a920(struct s_145f2a920_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2;

    v1 = (void *)sub_1452d88f0((int64_t)a2 << 1);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0x8_64, (int64_t)v2 << 1);
    }
    sub_144f5d9a0(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
