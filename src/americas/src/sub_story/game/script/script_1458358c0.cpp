#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458358c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a70110.h"

int32_t class_1461dde60::vf1()
{
    this->f0x70_64 = 0x585e3ee8c2460f07;
    this->f0x78_8 = 0;
    this->f0x8_32 = 2;
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 124)), 0xefa6a51e, 8.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 140)), 0x31d0ab7a, -1.0f);
    this->f0x5c_32 = 2000;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0x384a7e04, this->f0x70_32);
}
