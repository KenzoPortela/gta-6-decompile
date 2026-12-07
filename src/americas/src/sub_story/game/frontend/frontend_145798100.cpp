#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798100.h"
#include "americas/src/sub_story/game/script/script_1416a4bb0.h"
#include "americas/src/sub_story/game/camera/camera_143210f80.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/audio/audio_14321da00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463daca0 *class_1463daca0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463daca0_vtbl *)((void *)&g_1463daca0));
    this->f0x20_64 = (uint64_t)&g_1463dacb0;
    if (this->f0xb2_16 != 0) {
        v1 = this->f0xa8_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
        }
    }
    ((struct class_1463da678 *)((struct class_1463da678 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
