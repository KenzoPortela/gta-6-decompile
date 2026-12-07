#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141923a00.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146192730 *class_146192760__vf9(void)
{
    struct class_146192730 *v1;

    v1 = (struct class_146192730 *)sub_144f97130(168);
    if (v1 != NULL) {
        ((struct class_146192730 *)(v1))->ctor();
    }
    return v1;
}

struct class_146192730 *class_146192730::ctor()
{
    ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->ctor();
    this->vt = ((struct class_146192730_vtbl *)((void *)&g_146192730));
    this->f0x90_32 = 0xfffffff;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    return this;
}

struct class_1461886f0 *class_1461886f0::ctor()
{
    this->vt = ((struct class_1461886f0_vtbl *)((void *)&g_1461886f0));
    this->f0xc_32 = 0;
    this->f0x8_8 = 0;
    this->f0x80_64 = sub_1419ecd00();
    this->f0x9_8 = 0;
    this->f0x88_64 = 0;
    return this;
}
