#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146559660 *class_146559660::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_146559660_vtbl *)((void *)&g_146559660));
    if (__builtin_expect(!!(this->f0x5a_16 != 0), 0)) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
