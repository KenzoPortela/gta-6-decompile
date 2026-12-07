#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8ae0.h"

uint64_t class_14639d600::vf18()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1000000;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   | 0x1000000;
    }
    return v2;
}
