#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141997e50.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"

int32_t class_1463a25f0::vf14(void *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = this->f0x30_32;
    v2 = (v1 != 0 ? v1 : 5) | *(uint32_u *)a2;
    *(uint32_u *)a2 = v2;
    if (this->f0x41_8 != 1 || this->f0x40_8 != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 4;
        *(uint32_u *)a2 = v4;
        v3 = v4;
    }
    if (__builtin_expect(!!((int32_t)this->f0x28_32 > -1), 0)) {
        v5 = v3 | 0x18;
        *(uint32_u *)a2 = v5;
        v3 = v5;
    }
    return v3;
}
