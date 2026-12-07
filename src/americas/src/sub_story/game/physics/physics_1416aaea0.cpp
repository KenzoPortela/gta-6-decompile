#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aaea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c810 *class_14632c810::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14632c810_vtbl *)((void *)&g_14632c810));
    if (__builtin_expect(!!(this->f0x52_16 != 0), 0)) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
