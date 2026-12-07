#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a70110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

int32_t class_1461dde10::sub_141a70110(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    this->f0x10_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 24)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 40)), 0);
    this->f0x64_16 = 0;
    v1 = sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 48)), a2);
    this->f0x60_32 = a3;
    this->f0x48_32 = 0xe38fcf16;
    this->f0x20_64 = 0;
    this->f0x50_32 = 0;
    this->f0x67_8 = 0;
    return v1;
}
