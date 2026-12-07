#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2a7c0.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"

uint64_t class_1466266f0::vf3()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (void *)this->f0x4c0_64;
    if (v3 != NULL) {
        return VCALL(v3, 3)(v3);
    }
    return 0;
}
