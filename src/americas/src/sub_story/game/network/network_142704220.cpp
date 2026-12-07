#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142704220.h"
#include "americas/src/sub_story/game/audio/audio_14199ede0.h"

int32_t class_146245740::vf7(void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->f0xa8_64;
    this->f0xa0_64 = v1;
    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 8) {
        v2 = 2;
    } else {
        *(uint64_u *)a2 = v1;
        v2 = 0;
    }
    return v2;
}
