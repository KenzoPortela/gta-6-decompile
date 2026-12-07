#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "__w/1/s/Source/Shared/xsapi_json_utils.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"

struct class_1462fe9e8 *class_1462fe9e8::ctor(uint32_t a2, uint64_t a3)
{
    this->vt = ((struct class_1462fe9e8_vtbl *)((void *)&g_1462fe9e8));
    this->f0x8_32 = 1;
    this->f0xc_32 = a2;
    this->f0x10_32 = 0;
    this->f0x20_64 = a3;
    this->f0x28_64 = 0;
    this->f0x30_16 = 1;
    sub_141fb2800(((char *)((void *)this)) + 20);
    return this;
}
