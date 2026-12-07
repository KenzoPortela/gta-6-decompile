#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beab50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebc30.h"

void *class_14633ec30::vf3(void *a2)
{
    uint32_t v1, v2, v3;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x1c_32;
        this->f0x1c_32 = v3 + 1;
        v2 = *(uint32_u *)(this->f0x28_64 + ((uint64_t)(v3 % v1) << 2));
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
