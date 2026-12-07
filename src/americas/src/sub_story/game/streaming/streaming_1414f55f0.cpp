#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"

uint64_t class_1461a3160::vf16(void *a2)
{
    uint64_t v1;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = VCALL(a2, 1)(a2, &local_20);
    if (local_20 != 0) {
        sub_1414f5650(local_1c);
        v1 = VCALL(a2, 0)(a2, local_1c);
        if ((uint8_t)v1 != 0) {
            this->f0x1c4_8 = (int32_t)this->f0x16c_32 > 1;
        }
    }
    return v1;
}
