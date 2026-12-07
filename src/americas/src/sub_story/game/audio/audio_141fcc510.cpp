#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcc510.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1409770c0.h"
#include "americas/src/sub_story/game/peds/peds_140c18b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651fd50 *class_14651fd50::vf0(uint32_t a2)
{
    this->vt = ((struct class_14651fd50_vtbl *)((void *)&g_14651fd50));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
