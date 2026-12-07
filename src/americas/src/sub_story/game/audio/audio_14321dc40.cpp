#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321dc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"

uint64_t class_1463da560::sub_14321dc40()
{
    uint64_t v1;

    if (this->f0x60_32 == 0) {
        this->vt->vf5(this);
        v1 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
    } else {
        v1 = 0;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(this, v1)));
}
