#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141af3b40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

int32_t class_14668a310::sub_141af3b40()
{
    int32_t v1, v4;
    uint64_t v2;
    struct s_141af3b40_32 *v3;
    void *v5;

    v1 = this->f0x28_32;
    if (v1 != 0) {
        this->f0x28_32 = v1 - 1;
        v2 = (uint32_t)*(int8_t *)(((char *)((void *)this)) + v1 + 43);
    } else {
        v3 = (struct s_141af3b40_32 *)this->f0x18_64;
        v4 = v3->f0x20_32;
        if (v4 >= (int32_t)v3->f0x24_32) {
            v2 = sub_1406ab7d0(v3);
        } else {
            v5 = (void *)v3->f0x10_64;
            v3->f0x20_32 = v4 + 1;
            v2 = *(uint8_t *)(((char *)(v5)) + v4);
        }
    }
    if ((uint32_t)v2 == 10) {
        this->f0x10_32 = this->f0x10_32 + 1;
    }
    return v2;
}
