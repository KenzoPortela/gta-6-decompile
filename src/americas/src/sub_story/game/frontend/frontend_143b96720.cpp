#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b96720.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc790.h"
#include "americas/src/sub_story/game/audio/audio_141d0fe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652f1c0 *class_14652f1c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14652f1c0_vtbl *)((void *)&g_14652f1c0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 464;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 464;
            v3 = v3 - 464;
        } while (v3 != 0);
    }
    this->f0x30_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
