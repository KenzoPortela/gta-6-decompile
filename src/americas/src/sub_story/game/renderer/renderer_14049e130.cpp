#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e130.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"

uint64_t class_146645380::vf4()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)(((char *)(sub_14049e1a0())) + 1112);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = 0;
        return VCALL(v1, 3)(v1, v3);
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = 2;
    } else {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return 0;
        }
        v4 = VCALL(v1, 3)(v1, 1);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = 4;
    }
    return VCALL(v1, 3)(v1, v3);
}
