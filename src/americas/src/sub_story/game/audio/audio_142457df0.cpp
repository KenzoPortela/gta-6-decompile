#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457df0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"

struct class_1461da040 *class_1461da040::ctor()
{
    v256_t v1;

    ((struct class_1461d8840 *)((struct class_1461d8840 *)this))->ctor();
    this->vt = ((struct class_1461da040_vtbl *)((void *)&g_1461da040));
    memset(((char *)((void *)this)) + 176, 0, 264);
    v1 = *(v256_t *)&g_14615be80;
    this->f0x1b8_64 = 0x3f35c28f;
    *(v256_u *)(((char *)((void *)this)) + 448) = v1;
    this->f0x1e0_32 = 0;
    this->f0x1e4_8 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f4_16 = this->f0x1f4_16 | 0x7ff;
    this->f0x1f6_8 = (this->f0x1f6_8 & 0xe0) | 0xf;
    this->f0x1f8_64 = 0xffffffffffffffff;
    this->f0x90_32 = 4;
    return this;
}
