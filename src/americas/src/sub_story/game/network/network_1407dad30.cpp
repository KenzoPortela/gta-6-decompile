#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dad30.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c3890 *class_1465c3890::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c3890_vtbl *)((void *)&g_1465c3750));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
