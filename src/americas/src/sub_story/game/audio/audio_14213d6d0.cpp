#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140040860.h"
#include "americas/src/sub_story/game/audio/audio_140059dd0.h"
#include "americas/src/sub_story/game/audio/audio_1456db100.h"

void class_1465f5140::vf2()
{
    uint32_t v1;

    if (this->f0x2b0_8 == 1) {
        sub_140059dd0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 32)));
        v1 = this->f0x2a8_32;
        if (v1 != -1) {
            sub_1456db100(v1);
            this->f0x2a8_32 = 0xffffffff;
        }
    }
    this->f0x2b0_8 = 0;
    return;
}
