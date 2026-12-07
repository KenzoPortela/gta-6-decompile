#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f9f60.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

void class_1464015b0::vf1(uint32_t a2, void *a3)
{
    if (a2 != 5) {
        return;
    }
    if (*(uint8_t *)a3 == 0 && (this->f0x11_8 & 8) != 0 && this->f0x230_8 == 0) {
        this->f0x18c_32 = 0;
        this->f0x198_32 = 0;
        this->f0x1c4_32 = 0;
        this->f0x1d0_32 = 0;
        this->f0x1fc_32 = 0;
        this->f0x208_32 = 0;
    }
    return;
}
