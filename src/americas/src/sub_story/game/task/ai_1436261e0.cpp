#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436261e0.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"

int8_t class_146661d20::vf6(uint8_t a2)
{
    int32_t v1, v4, v6;
    uint32_t v2, v3, v5;

    v1 = this->f0x18_32;
    if (v1 != 5) {
        if (v1 > 4) {
            this->f0x34_32 = this->f0x34_32 + a2;
            return a2;
        }
        v2 = v1;
    } else {
        v3 = this->f0x14_32;
        v4 = v3 != 4 ? v3 + 1 : 0;
        this->f0x14_32 = v4;
        this->f0x34_32 = this->f0x34_32 - ((uint32_t)*(uint8_t *)(((char *)((void *)this)) + v4 + 8) & 1);
        v2 = 4;
    }
    v5 = this->f0x10_32;
    v6 = v5 != 4 ? v5 + 1 : 0;
    *(uint8_t *)(((char *)((void *)this)) + v6 + 8) = a2;
    this->f0x10_32 = v6;
    this->f0x18_32 = v2 + 1;
    this->f0x34_32 = this->f0x34_32 + a2;
    return a2;
}
