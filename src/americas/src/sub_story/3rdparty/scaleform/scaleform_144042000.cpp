#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042000.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658fcd0 *class_14658fcd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14658fcd0_vtbl *)((void *)&g_14658fcd0));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
