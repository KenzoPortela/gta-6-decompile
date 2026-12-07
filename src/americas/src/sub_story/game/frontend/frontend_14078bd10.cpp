#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463968e0::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1463968e0_vtbl *)((void *)&g_1463968e0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
