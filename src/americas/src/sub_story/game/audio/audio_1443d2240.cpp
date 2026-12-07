#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d2240.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"

int32_t class_1465f8d40::vf6(void *a2)
{
    uint32_t v1, v2;

    v1 = this->f0x19c_32;
    v2 = this->f0x1a0_32;
    if (a2 != NULL) {
        *(uint8_t *)a2 = v2 == -1;
    }
    return v2 != -1 ? v1 * v2 : 0;
}
