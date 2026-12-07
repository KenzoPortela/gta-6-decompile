#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221ade0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/network/network_141f678e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"

struct class_146188120 *class_146188120::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_146188120__vf9(uint64_t a1, void *a2)
{
    return *(uint32_u *)(((char *)(a2)) - 8);
}

int32_t class_146188120::vf14()
{
    return this->f0x28_32 - this->f0x2c_32;
}

int8_t class_146188120::vf24(uint64_t a2)
{
    uint64_t v1;

    v1 = this->f0x20_64;
    return (this->f0x28_32 + v1 > a2) & (v1 <= a2);
}

int8_t class_146188120__vf25(struct class_146188120 *self, uint64_t a2)
{
    uint64_t v1;

    v1 = self->f0x20_64;
    return (self->f0x2c_32 + v1 > a2) & (v1 <= a2);
}

int32_t class_146188120::vf27(void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)(a2)) - 8);
    return (uint32_t)v1 + (uint32_t)(uint64_t)a2 - ((uint32_t)(v1 >> 32) + this->f0x20_32);
}

void class_146188120::dtor()
{
    this->vt = ((struct class_146188120_vtbl *)((void *)&g_146188120));
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor(); return;
}
