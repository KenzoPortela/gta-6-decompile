#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51620.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e51620(struct s_145e51620_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144d9c140(8, 0x3000);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v2 = a1->f0x4_32;
        memcpy(v1, a1->f0x8_64, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 256;
    return;
}
