#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416aba60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465596e0 *class_1465596e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1465596e0_vtbl *)((void *)&g_1465596e0));
    if (__builtin_expect(!!(this->f0x112_16 != 0), 0)) {
        v1 = this->f0x108_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x102_16 != 0), 0)) {
        v2 = this->f0xf8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0xf2_16 != 0), 0)) {
        v3 = this->f0xe8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0xe2_16 != 0), 0)) {
        v4 = this->f0xd8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->f0x7c_32 = 0;
    v5 = this->f0x80_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
