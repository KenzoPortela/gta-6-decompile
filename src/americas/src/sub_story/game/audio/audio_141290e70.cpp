#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141290e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"

uint64_t class_1461af2c0::vf6()
{
    struct s_141290e70_32 *v1;
    uint32_t v2;

    v1 = (struct s_141290e70_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            v1 = (struct s_141290e70_32 *)VCALL(v1, 2)(v1);
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return (uint64_t)v1;
}
