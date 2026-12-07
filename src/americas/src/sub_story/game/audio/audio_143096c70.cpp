#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143096c70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

uint64_t class_1463c1270::vf159(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 159)(v1, v2);
    }
    return 0;
}
