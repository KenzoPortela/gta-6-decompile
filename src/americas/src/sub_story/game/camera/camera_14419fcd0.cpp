#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fcd0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

int8_t class_1465b1380::vf16()
{
    struct s_14419fcd0_32 *v1;
    struct s_14419fcd0_34 *v2;

    v1 = (struct s_14419fcd0_32 *)this->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 2 && *(uint32_u *)&g_14a958358 - this->f0x4c_32 > *(uint32_u *)(this->f0x58_64 + 72)) {
        v2 = (struct s_14419fcd0_34 *)v1->f0x20_64;
        if (v2 != NULL) {
            return *(uint32_u *)(v2->f0x3b8_64 + 68) != 0;
        }
    }
    return 0;
}
