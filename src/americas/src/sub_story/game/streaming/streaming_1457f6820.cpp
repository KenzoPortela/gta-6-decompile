#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6820.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"

void class_146516450::vf2(uint64_t a2)
{
    int32_t v1;

    v1 = this->f0x298_32;
    if (v1 >= 1) {
        memset(((char *)((void *)this)) + 152, (a2 & 0xffffffffffffff00) | 255, (int64_t)v1 << 2);
    }
    this->f0x298_32 = 0;
    return;
}
