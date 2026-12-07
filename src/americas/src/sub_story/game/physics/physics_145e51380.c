#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e51380(struct s_145e51380_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v3 = a1->f0x4_32;
        memcpy(v2, a1->f0x8_64, (v3 << 4) + (v3 << 6));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
