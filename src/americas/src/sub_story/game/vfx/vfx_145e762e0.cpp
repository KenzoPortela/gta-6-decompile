#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e762e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140653700.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668aef0 *class_14668aef0::deleting_dtor(uint64_t a2)
{
    struct s_145e762e0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668aef0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_145e762e0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
