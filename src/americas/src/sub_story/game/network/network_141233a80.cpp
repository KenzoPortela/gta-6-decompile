#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141233a80.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"

void class_1463b45c0::vf6()
{
    void *v1, *v2;

    v1 = (void *)this->f0x2f0_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    v2 = (void *)this->f0x2f8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 4)(v2); return;
    }
    return;
}
