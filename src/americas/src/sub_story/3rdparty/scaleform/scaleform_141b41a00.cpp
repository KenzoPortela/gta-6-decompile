#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_140951630.h"
#include "americas/src/sub_story/game/network/network_145857480.h"

int32_t class_14631ee50::vf2()
{
    uint64_t v1;

    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf2();
    this->f0xb78_64 = 0;
    v1 = this->f0xb80_64;
    if (v1 != 0) {
        sub_145857480(v1);
        this->f0xb80_64 = 0;
    }
    this->f0xb8c_32 = 0;
    this->f0xb90_8 = 0;
    this->f0xb94_32 = 0;
    return 0;
}
