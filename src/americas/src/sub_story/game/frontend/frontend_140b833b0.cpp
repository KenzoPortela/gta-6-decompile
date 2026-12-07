#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b833b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"

int32_t class_146568df0::vf61()
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = this->f0x1228_32;
    if (v1 < 0) {
        v2 = v1;
    } else {
        *(uint64_u *)(this->f0x1210_64 + ((int64_t)v1 << 3)) = 0;
        v3 = v1 - 1;
        this->f0x1228_32 = v3;
        v2 = v3;
    }
    return v2;
}
