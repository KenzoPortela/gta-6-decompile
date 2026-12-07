#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1850.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466cc990 *class_1466cc990::deleting_dtor(uint64_t a2)
{
    struct s_141ff1850_32 *v1;
    struct s_141ff1850_33 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_1466cc990_vtbl *)((void *)&g_1466cc990));
    this->f0x30_64 = (uint64_t)&g_1466cc998;
    v1 = (struct s_141ff1850_32 *)this->f0xa8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141ff1850_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1, &g_1466cc998);
            a2 = (uint32_t)a2;
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
