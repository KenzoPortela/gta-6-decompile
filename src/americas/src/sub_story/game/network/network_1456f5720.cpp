#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5720.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"

struct class_1465a5700 *class_1465a5700::ctor(uint64_t a2)
{
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)this))->ctor_4(a2);
    this->vt = ((struct class_1465a5700_vtbl *)((void *)&g_1465a5700));
    return this;
}

struct class_1461d20b0 *class_1461d20b0::ctor_4(uint64_t a2)
{
    this->vt = ((struct class_1461d20b0_vtbl *)((void *)&g_1461d20b0));
    this->f0x8_64 = a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 63;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_8 = this->f0x38_8 & 0xfc;
    this->f0x3c_64 = 0;
    return this;
}
