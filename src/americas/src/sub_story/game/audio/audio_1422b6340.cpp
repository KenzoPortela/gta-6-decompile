#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b6340.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457176e0.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"

void class_1461a3e80::sub_1422b6340()
{
    uint8_t v1;
    uint8_t local_38[40];

    if (this->f0x434_32 != 0) {
        this->f0x434_32 = 0;
    }
    if (this->f0x438_32 != 0) {
        this->f0x438_32 = 0;
    }
    if (this->f0x440_32 != 0) {
        this->f0x440_32 = 0;
    }
    if (this->f0x43c_32 != 0) {
        this->f0x43c_32 = 0;
    }
    this->f0x22c_8 = 0;
    v1 = this->f0x204_8;
    this->f0x204_8 = v1 - 1;
    if (v1 == 1) {
        sub_1457176e0(this);
    }
    if (this->f0x22d_8 == 0 && this->f0x214_32 == 0) {
        this->sub_14597f1c0();
        sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 664)), this->f0x1a4_32);
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
    sub_140594980(((struct s_14052fd70_32 *)(this->f0x2a0_64)));
    return;
}
