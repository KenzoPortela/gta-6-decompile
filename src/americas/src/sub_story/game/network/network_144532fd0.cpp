#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144532fd0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_146629a40::vf2()
{
    uint64_t v1;

    v1 = sub_144ddb170(this->f0xa0_16);
    if (__builtin_expect(!!((uint8_t)v1 != 0 || this->f0xd4_8 != 0), 1)) {
        return v1;
    }
    return ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
}
