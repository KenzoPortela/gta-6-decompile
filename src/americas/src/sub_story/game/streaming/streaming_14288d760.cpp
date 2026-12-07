#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d760.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbd80 *class_1462fbd80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fbd80_vtbl *)((void *)&g_1462fbd80));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
