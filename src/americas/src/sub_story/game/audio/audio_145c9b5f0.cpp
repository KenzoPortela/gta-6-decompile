#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b5f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b6400.h"
#include "americas/src/sub_story/game/audio/audio_1422b7370.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"

void class_1461a3e80::sub_145c9b5f0()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x214_32;
    if (v1 == 2) {
        this->sub_1422b6a40();
        this->sub_1422b6590();
    } else if (v1 == 1) {
        this->sub_1422b7370();
        this->sub_1422b64d0(__noarg);
    }
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x340_64)), this->f0x1e0_f32 + -3.0f);
    if (this->f0x22d_8 == 0) {
        this->sub_14597f1c0();
    }
    v2 = *(uint32_u *)&g_14a943768;
    v3 = v2 + (v2 == 0);
    this->f0x424_32 = v3;
    this->f0x430_32 = v3;
    this->f0x22b_8 = 1;
    return;
}
