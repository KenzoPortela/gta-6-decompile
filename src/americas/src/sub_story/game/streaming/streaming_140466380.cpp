#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140466380.h"
#include "americas/src/sub_story/game/streaming/streaming_140466360.h"

uint64_t class_146325830::vf2()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return VCALL(v1, 2)(v1);
}
