#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1412cb0f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14620dfe0 *class_14620dfe0::ctor(uint32_t a2, void *a3, uint32_t a4)
{
    void *v1;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0xe1baf876;
    this->vt = ((struct class_14620dfe0_vtbl *)((void *)&g_14620dfe0));
    this->f0x1dc_32 = 255;
    this->f0x1d8_32 = a2;
    memset(v1, 0, 432);
    memcpy(v1, a3, a4 < 432 ? a4 : 432);
    return this;
}
