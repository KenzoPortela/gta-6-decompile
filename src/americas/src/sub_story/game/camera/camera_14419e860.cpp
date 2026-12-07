#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419e860.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t class_1465b0eb0::vf16()
{
    struct s_14419e860_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_14419e860_32 *)this->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v2 = 1;
    } else {
        v3 = v1->f0xa0_32;
        v4 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        v2 = (uint8_t)v4 ^ 1;
    }
    return v2;
}
