#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f043e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"

int32_t class_1465b2120::vf10()
{
    uint32_t v1;
    void *v2;

    if (this->f0x30_64 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x38_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint8_t *)v2;
        }
    }
    return v1;
}
