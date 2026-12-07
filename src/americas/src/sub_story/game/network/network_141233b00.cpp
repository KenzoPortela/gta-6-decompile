#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141233b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"

void class_1463b0720::vf4(struct s_141233b40_0 *a2)
{
    struct s_142fd1860_0 *v1;

    sub_141233b40(a2, this->f0x10_32);
    sub_141233b40(a2, this->f0x28_32);
    v1 = (struct s_142fd1860_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_142fd1860(v1, a2); return;
    }
    return;
}
