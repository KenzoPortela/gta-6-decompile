#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b61c0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"

void class_1461a3e80::sub_1422b61c0()
{
    uint32_t v1, v2;
    struct s_1422b61c0_32 *v3;

    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x2e0_64)), this->f0x1cc_32);
    v1 = *(uint32_u *)&g_14a943768;
    v2 = v1 + (v1 == 0);
    this->f0x444_32 = v2;
    this->f0x44c_32 = v2;
    v3 = (struct s_1422b61c0_32 *)this->f0x158_64;
    if (v3 != NULL) {
        v3->f0x5d_8 = 1;
    }
    return;
}
