#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141974fa0.h"
#include "americas/src/sub_story/game/network/network_14135bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fee10 *class_1463fee10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463fee10::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463fee10_vtbl *)((void *)&g_1463fee10));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
