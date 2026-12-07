#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9db70.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466598c0 *class_1466598c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
