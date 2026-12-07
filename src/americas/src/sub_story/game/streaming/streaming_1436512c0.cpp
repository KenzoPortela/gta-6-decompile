#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436512c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143651260.h"

int8_t class_14647b9d0::vf4(uint64_t a2)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_14, a2);
        v3 = local_14;
        v2 = v3 == this->f0x18_32;
    }
    return v2;
}
