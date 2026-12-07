#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141290eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_141290e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461af2c0 *class_1461af2c0::vf4(uint64_t a2)
{
    struct s_141290eb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141290eb0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 2)(v1, a2);
            a2 = (uint32_t)a2;
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
