#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649340.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"

__regs_t class_146662050::vf3(int32_t a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (a2 < 0) {
        return __regs(  0,   xmm0);
    }
    if (__builtin_expect(!!(a2 != 1), 1)) {
        if (a2 != 0) {
            return __regs(  1,   xmm0);
        }
        v1 = 56;
    } else {
        v1 = 64;
    }
    if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
        v2 = (uint64_t)this->vt;
        __indirect_jump(*(uint64_u *)(v2 + v1),   v2,   this,   v1,   a3,   r9,   r10,   r11);
    }
    return __regs(  0,   xmm0);
}
