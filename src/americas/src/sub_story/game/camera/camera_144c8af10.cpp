#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8af10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/audio/audio_14161bef0.h"

uint64_t class_1466ffbe0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c8af10_32 *v1;
    uint64_t local_8;

    v1 = (struct s_144c8af10_32 *)this->f0x98_64;
    if (v1 != NULL && a3 == 3 && v1->f0x10_16 == 3) {
        local_8 = *(uint64_u *)(this->f0x8_64 + 56);
        v1 = (struct s_144c8af10_32 *)sub_1411e2db0(((struct s_140740e60_36 *)(&local_8)));
    }
    return (uint64_t)v1;
}
