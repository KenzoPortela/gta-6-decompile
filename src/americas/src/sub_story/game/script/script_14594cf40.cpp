#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594cf40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668a8a0 *class_14668a8a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_14668a5a0::dtor_3()
{
    struct s_14594cf70_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668a5a0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_14594cf70_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104); return;
}
