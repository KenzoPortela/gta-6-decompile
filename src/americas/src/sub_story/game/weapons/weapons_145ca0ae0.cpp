#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ca0ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6af30.h"

int32_t class_1461b0eb0::vf5()
{
    uint64_t v1, v2;

    v1 = ((struct class_1461adc00 *)((struct class_1461adc00 *)this))->vf5();
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)this->f0x8_64;
    }
    this->f0x18_64 = v2;
    return v1;
}
