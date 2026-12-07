#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416acdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce60 *class_14671ce60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671ce60_vtbl *)((void *)&g_14671ce60));
    sub_1406ed890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 328)));
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->vt = ((struct class_14671ce60_vtbl *)((void *)&g_14671ce40));
    ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)this + 56)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
