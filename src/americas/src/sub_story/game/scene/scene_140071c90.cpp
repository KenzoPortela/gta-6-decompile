#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"

int8_t class_1461dcb20::sub_140071c90(uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = this->f0x1008_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else if (this->f0x8_64 == a2) {
        v2 = 1;
    } else {
        v3 = (int64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint64_u *)(((char *)((void *)this)) + (v4 << 3) + 16) == a2) break;
            v4 = v5;
        }
        v2 = v5 < (uint64_t)v1;
    }
    return v2;
}
