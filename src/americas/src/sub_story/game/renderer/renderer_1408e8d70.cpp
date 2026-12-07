#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"

uint64_t class_14639afb0::vf50()
{
    uint64_t rax;
    void *v1;

    if (__builtin_expect(!!(this->f0x1e_8 != 3), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x1f_8 != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        return VCALL(v1, 50)(v1);
    }
    return 0;
}
