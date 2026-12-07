#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

int8_t class_14652b910::vf13()
{
    struct s_140071d70_32 *rax;
    uint32_t v1;

    if (this->f0x70_32 != 5) {
        return 1;
    }
    rax = (struct s_140071d70_32 *)sub_144f8c620();
    if (rax != NULL && (~rax->f0xa4_32 & 0x7ffe) != 0) {
        v1 = rax->f0xa0_32;
        rax = (struct s_140071d70_32 *)sub_144d9d7a0((uint16_t)v1, v1 >> 16);
        if ((uint8_t)(uint64_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}
