#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed3d80.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"

int8_t class_1461dcb20::sub_144ed3d80(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x1014_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x1018_32 == a2), 0)) {
        return 1;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint32_u *)(((char *)((void *)this)) + (v3 << 3) + 4128) == a2) break;
        v3 = v4;
    }
    return v4 < v1;
}
