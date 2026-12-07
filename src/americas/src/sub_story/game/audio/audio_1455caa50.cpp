#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455caa50.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"

int8_t class_1465b86b0::vf5()
{
    void *v1;
    uint8_t v2;

    if ((this->f0x52_8 & 4) != 0) {
        return 0;
    }
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(this->f0x30_64 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = v1 != NULL;
    }
    if (v2 == 0) {
        return 1;
    }
    return *(uint8_t *)v1;
}
