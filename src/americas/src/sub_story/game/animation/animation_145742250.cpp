#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

int32_t class_146415300::vf153()
{
    uint32_t v1, v2, v3, v4;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 != 0x1c0000), 1)) {
        v2 = v1;
    } else {
        v3 = this->f0x2d8_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            sub_140255b70();
            v4 = this->f0x2d8_32;
            this->f0x2dc_32 = v4;
            this->f0x2d8_32 = 0;
            v2 = v4;
        } else {
            v2 = v3;
        }
        this->f0x2b1_8 = this->f0x2b1_8 | 0x10;
    }
    return v2;
}
