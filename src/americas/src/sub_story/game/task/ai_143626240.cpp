#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626240.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"

int8_t class_146661d20::vf4()
{
    float v1;

    v1 = this->f0x2c_f32;
    if (!(v1 > 0.0f)) {
        return *(uint8_t *)(((char *)((void *)this)) + (int32_t)this->f0x10_32 + 8);
    }
    return (float)(int64_t)(uint64_t)this->f0x34_32 / (float)(int32_t)this->f0x18_32 >= v1;
}
