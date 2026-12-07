#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419ebc0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

void class_1465b0f60::vf11()
{
    void *v1, *v2;

    if (this->f0x28_64 == 0) {
        return;
    }
    if (this->f0x30_64 != 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xdeb1ccc5)   != 0) {
                v2 = (void *)this->f0x20_64;
                VCALL(v2, 10)(v2, this->f0x28_64);
                VCALL(v2, 11)(v2, this->f0x30_64);
                VCALL(v2, 35)(v2, this->f0x44_32); return;
            }
        }
    }
    return;
}
