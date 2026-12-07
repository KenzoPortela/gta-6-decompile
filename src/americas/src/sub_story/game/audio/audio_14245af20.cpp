#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245af20.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"

uint64_t class_1461da120::vf13()
{
    uint64_t v1;

    v1 = sub_1453e9e90(this->f0x2c4_32, this->f0x2c8_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 708)));
        this->f0x35c_32 = 3;
    }
    return v1;
}
