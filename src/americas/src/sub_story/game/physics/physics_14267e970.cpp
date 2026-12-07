#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e970.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/scene/scene_1415844d0.h"

struct class_1462084f8 *class_1462084f8::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1462084f8_vtbl *)((void *)&g_1462084f8));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    this->sub_14267e9b0(a2);
    return this;
}

void class_1462084f8::sub_14267e9b0(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140f22c30(a2);
    if (v1 != 0) {
        this->f0x10_32 = a2;
        this->f0x14_8 = *(uint8_t *)v1;
        this->f0x18_32 = 0;
    }
    return;
}
