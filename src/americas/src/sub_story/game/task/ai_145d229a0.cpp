#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d229a0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd66a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/system/system_145c8f3c0.h"

struct class_1463a6980 *class_1463a6980::ctor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0xd72d7ff2;
    this->vt = ((struct class_1463a6980_vtbl *)((void *)&g_1463a6980));
    this->f0x28_32 = 1;
    this->f0x2c_32 = a2;
    this->f0x30_32 = 0;
    ((void * (*)(FD_ANYARGS))sub_1457d8d30)(((char *)((void *)this)) + 52, 128);
    return this;
}

struct s_145d22a00_16 *sub_145d22a00(void *a1)
{
    struct s_145d22a00_16 *v1;
    void *v2;

    v1 = (struct s_145d22a00_16 *)sub_141ba9d40();
    if (v1 != NULL) {
        v2 = ((char *)(a1)) + 40;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x0_64 = (uint64_t)&g_1463a69f0;
        memcpy(((char *)((void *)v1)) + 40, v2, 140);
        v1->f0x10_32 = 0xd72d7ff2;
        v1->f0x0_64 = (uint64_t)&g_1463a6980;
    }
    return v1;
}
