#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fd80.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1466c7160::sub_14580fd80()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x2a8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x2a8_16 = 0;
        return;
    }
    v2 = (void *)this->f0x2a0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    this->f0x2a8_16 = 0;
    return;
}
