#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2e280.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465104b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465104b0_vtbl *)((void *)&g_1465104b0));
    sub_14076cdc0(((struct class_1463dc0e0 *)(this)));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1465104b0_vtbl *)((void *)&g_1465109e0));
    return;
}
