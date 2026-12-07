#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77c90.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_146526770::vf1(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x28_32 == a2) {
        v1 = 32;
    } else {
        if (this->f0x4528_32 != a2) {
            return 2;
        }
        v1 = 0x4520;
    }
    return (uint32_t)(*(uint8_t *)(((char *)((void *)this)) + v1 + 205) == 5);
}
