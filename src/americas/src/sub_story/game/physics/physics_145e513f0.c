#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e513f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e513f0(struct s_145e513f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(16, 0x3800);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        memcpy(v1, a1->f0x8_64, (uint64_t)a1->f0x4_32 * 112);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 128;
    return;
}
