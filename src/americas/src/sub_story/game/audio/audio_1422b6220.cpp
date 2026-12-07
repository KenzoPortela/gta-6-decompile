#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b6220.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457176e0.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"

void class_1461a3e80::sub_1422b6220()
{
    uint8_t v1;

    this->f0x418_32 = 0;
    v1 = this->f0x204_8;
    this->f0x204_8 = v1 - 1;
    if (v1 == 1) {
        sub_1457176e0(this);
    }
    this->sub_14597f1c0();
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x1a4_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 808)), this->f0x180_32);
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 904)), this->f0x1ac_32); return;
}
