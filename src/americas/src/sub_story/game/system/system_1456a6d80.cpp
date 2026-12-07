#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a6d80.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

struct class_146197d60 *class_146197d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146197d60::dtor()
{
    struct class_146197d60 *v1;
    uint64_t v2;

    this->vt = ((struct class_146197d60_vtbl *)((void *)&g_146197d60));
    v1 = (struct class_146197d60 *)this->f0x8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_14529c130(v1) != 0) {
            __trap("bp");
        }
    }
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_140093420(sub_144fc99c0(0, 2), v2); return;
    }
    return;
}
