#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143305fa0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/peds/peds_143304bd0.h"
#include "americas/src/sub_story/game/network/network_143305f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f51d0 *class_1463f51d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463f51d0_vtbl *)((void *)&g_1463f51d0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_1463f51d0_vtbl *)((void *)&g_1463f31c0));
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
