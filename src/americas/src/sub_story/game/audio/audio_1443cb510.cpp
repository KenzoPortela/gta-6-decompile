#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb510.h"
#include "americas/src/sub_story/game/audio/audio_1409b2f10.h"

void class_1465f73a0::vf6(uint32_t a2, uint32_t a3)
{
    bool v1;

    if (a2 == 1200) {
        v1 = a3 != 0;
        this->f0x12_8 = v1;
        if (v1) {
            this->vf3(); return;
        }
    }
    return;
}
