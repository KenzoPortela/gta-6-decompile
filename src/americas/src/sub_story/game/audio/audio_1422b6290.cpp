#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b6290.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"

void class_1461a3e80::sub_1422b6290()
{
    uint32_t v1;

    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v1 = *(uint32_u *)&g_14a943768;
    this->f0x418_32 = v1 + (v1 == 0);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x18c_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), this->f0x188_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), this->f0x18c_32); return;
}
