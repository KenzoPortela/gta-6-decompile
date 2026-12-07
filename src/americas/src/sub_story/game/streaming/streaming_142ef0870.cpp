#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0870.h"
#include "americas/src/sub_story/game/scene/scene_141fe72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae880 *class_1463ae880::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463ae880_vtbl *)((void *)&g_1463ae880));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
