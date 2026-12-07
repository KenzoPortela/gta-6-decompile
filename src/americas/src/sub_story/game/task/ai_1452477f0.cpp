#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452477f0.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"

int8_t class_146516450::vf1()
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint16_t v5;

    v1 = this->f0x298_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 - 1;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 2) + 152);
            v4 = v5 != 0xffff;
            if (v5 == 0xffff) {
                return v4;
            }
            if (v2 == v3) {
                return v4;
            }
            v3 = v3 + 1;
        }
    }
    return 1;
}
