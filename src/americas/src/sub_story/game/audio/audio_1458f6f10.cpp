#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6f10.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"

void sub_1458f6f10(uint64_t a1, struct class_146399dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146399dd0 *)(a2))->ctor(); return;
}

struct class_146399dd0 *class_146399dd0::ctor()
{
    this->vt = ((struct class_146399dd0_vtbl *)((void *)&g_146399dd0));
    this->f0x8_64 = 0x41f0000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
