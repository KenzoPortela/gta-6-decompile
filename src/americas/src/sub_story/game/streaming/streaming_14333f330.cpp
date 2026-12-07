#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f330.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f1d0.h"

int8_t class_1463f9040::vf10(void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    bool v7;

    if (this->f0x8_32 != *(uint32_u *)(((char *)(a2)) + 8)) {
        return 0;
    }
    v1 = this->f0x38_32;
    if ((uint32_t)v1 != *(uint32_u *)(((char *)(a2)) + 56)) {
        return 0;
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = (uint64_t)(uint32_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = v3 << 2;
        v5 = *(uint32_u *)(((char *)((void *)this)) + v4 + 16);
        v6 = *(uint32_u *)(((char *)(a2)) + v4 + 16);
        v7 = v5 == v6;
        if (v5 != v6) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v7;
}
