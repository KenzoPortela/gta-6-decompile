#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c40.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"

void class_1463b6648::sub_145ed0c40()
{
    int8_t v1;
    int32_t v2;
    uint8_t v3;

    v1 = this->f0xf0_8;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        v2 = this->f0x64_32;
        if (v2 >= 1) {
            v3 = *(uint8_t *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(v2 - 1) * 24 + 120);
            if (v3 != (uint8_t)v1) {
                this->f0xf0_8 = v3;
            }
        }
    }
    return;
}
