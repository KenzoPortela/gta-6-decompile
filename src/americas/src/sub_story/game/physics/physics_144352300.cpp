#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352300.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144352300(uint64_t a1, struct s_144352300_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)((uint64_t)a2 + 32)))->dtor();
    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 48;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x4_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 6;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
        v4 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
