#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119a00.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667d270 *class_14667d270::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14667d270_vtbl *)((void *)&g_14667d300));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
