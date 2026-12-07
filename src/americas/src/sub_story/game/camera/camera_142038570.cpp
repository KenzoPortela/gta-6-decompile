#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_1464769b0::vf6()
{
    struct s_142038570_32 *v1;

    v1 = (struct s_142038570_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_142038570_32 *)sub_1450bd950(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 7552) = 255;
            *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffdf87f) | 0x20000;
        }
    }
    return (uint64_t)v1;
}
