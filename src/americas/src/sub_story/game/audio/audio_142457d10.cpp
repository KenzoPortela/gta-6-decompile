#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457d10.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_14241fed0.h"

int8_t class_1461d87a0::vf7()
{
    int32_t v1;
    uint128_t local_18;

    v1 = this->f0x40_32;
    if (v1 >= 0) {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
        sub_142420090((uint32_t)v1, &local_18);
    }
    return 1;
}
