#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed10f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

uint64_t class_1463b4f30::vf130()
{
    int64_t v1;

    v1 = this->f0x18_64;
    if (v1 >= 0) {
        v1 = (uint64_t)v1 | 0x8000000000000000;
        this->f0x18_64 = v1;
    }
    return v1;
}
