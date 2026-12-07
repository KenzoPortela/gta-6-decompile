#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472dc0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472fb8 *class_146472fb8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146472fb8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146472fb8_vtbl *)((void *)&g_146472fb8));
    this->f0xf8_32 = 0x1ffff;
    ((struct class_146474e80 *)((struct class_146474e80 *)((uint64_t)this + 96)))->ctor();
    this->f0x18_64 = 16;
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
