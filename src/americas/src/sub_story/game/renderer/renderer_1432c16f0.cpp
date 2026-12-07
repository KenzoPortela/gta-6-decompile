#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c16f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14200fe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1463e5d10 *class_1463e5d10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1463e5d10__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbfcf66bc) | (a2 == 0xd6abc939);
}

void *class_1463e5d10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd6abc939;
    return a2;
}

void class_1463e5d10::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463e5d10_vtbl *)((void *)&g_1463e5d10));
    sub_1432c1790(this);
    if (this->f0x11a_16 != 0) {
        v1 = this->f0x110_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_1432c1790(struct class_1463e5d10 *a1)
{
    struct s_14017dc60_0 *v1;

    v1 = (struct s_14017dc60_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14017dc60(v1, 1);
        a1->f0x30_64 = 0;
    }
    return;
}
