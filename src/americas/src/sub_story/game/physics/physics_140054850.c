#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140054850(struct s_140054850_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        if (v2 != 1) {
            memcpy(v1, v3, (uint64_t)v2 << 2);
        } else {
            *(uint32_u *)v1 = *(uint32_u *)v3;
        }
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
