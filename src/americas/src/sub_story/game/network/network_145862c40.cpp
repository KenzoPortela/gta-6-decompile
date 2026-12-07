#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c820.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"

int32_t class_1463b57f0::vf131()
{
    if (__builtin_expect(!!((this->f0x2948_64 & 0x8c0000000) == 0x840000000), 1)) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf131((uint64_t)(0));
    }
    return 0;
}

int8_t class_1463b4f30::vf131(uint64_t x1)
{
    int64_t v1;
    struct s_14109c820_0 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(this->f0x2238_64 == 0), 0)) {
        return 0;
    }
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(!(((uint64_t)v1 >> 29) & 1)), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((v1 > -1) | ((uint8_t)sub_145862ce0(v1) ^ 1)) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        v2 = (struct s_14109c820_0 *)sub_14134d000(this);
    } else {
        v2 = (struct s_14109c820_0 *)this->f0x28_64;
    }
    v3 = sub_14109c820(v2, 0, 0, 0, 1);
    return (uint8_t)v3 ^ 1;
}

int8_t sub_145862ce0(uint64_t a1)
{
    return (a1 & 0xc000000000) != 0x4000000000;
}
